#include <raylib.h>
#include <deque>
#include<raymath.h>

Color green={173,204,96,255};
Color darkGreen={43,51,24,255};

int cellSize=30;
int cellCount=25;
double lastUpdateTime=0;
bool running=false;
int offset=75;
int score = 0;

bool eventTriggered(double interval){
    double currentTime=GetTime();
    if(currentTime-lastUpdateTime>=interval){
        lastUpdateTime=currentTime;
        return true;
    }
    return false;
}

bool EqualInDeq(Vector2 pos,std::deque<Vector2> body){
    for(unsigned int i=0;i<body.size();i++){
        if(Vector2Equals(body[i],pos)){
            return true;
        }
    }
    return false;
}


class Snake{
public:
    std::deque<Vector2> body={Vector2{6,9},Vector2{5,9},Vector2{4,9}};
    Vector2 direction={1,0};
    void Draw(){
        for(unsigned int i=0;i<body.size();i++){
            Rectangle segment=Rectangle{offset+body[i].x*cellSize,offset+body[i].y*cellSize,(float)cellSize,(float)cellSize};
            DrawRectangleRounded(segment,0.5,6,darkGreen);
        }
    }

    void checkEvents(){
        if(IsKeyPressed(KEY_DOWN) && direction.y!=-1){
            direction={0,1};
        }
        if(IsKeyPressed(KEY_UP) && direction.y!=1){
            direction={0,-1};
        }
        if(IsKeyPressed(KEY_RIGHT) && direction.x!=-1){
            direction={1,0};
        }
        if(IsKeyPressed(KEY_LEFT) && direction.x!=1){
            direction={-1,0};
        }
        
    }
    void update(){      
        body.pop_back();
        Vector2 head;
        head.x=body[0].x+direction.x;
        head.y=body[0].y+direction.y;
        body.push_front(head);
    }
    void Reset(){
        body={Vector2{6,9},Vector2{5,9},Vector2{4,9}};
        direction=Vector2{1,0};
    }
};

class Food{
public:
    Vector2 position;
    Texture2D texture;
    Food(std::deque<Vector2> snakeBody){
        Image image = LoadImage("./Assets/food.png");
        texture=LoadTextureFromImage(image);
        UnloadImage(image);
        position=GenerateRandomPos(snakeBody);
    }
    ~Food(){
        UnloadTexture(texture);
    }
    void Draw(){
        DrawTexture(texture,offset+position.x*cellSize,offset+position.y*cellSize,WHITE);
    }
    Vector2 GenerateRandomCell(){
        float x=GetRandomValue(0,cellCount-1);
        float y=GetRandomValue(0,cellCount-1);
        return Vector2{x,y};
    }
    Vector2 GenerateRandomPos(std::deque<Vector2> snakeBody){
        Vector2 position=GenerateRandomCell();
        while(EqualInDeq(position,snakeBody)){
            position=GenerateRandomCell();
        }
        return position;
    }
};

class Game{
public:
    Snake snake;
    Food food=Food(snake.body);
    Sound eatSound;
    Sound wallSound;

    Game()
    {
        InitAudioDevice();
        eatSound=LoadSound("./Assets/eat.mp3");
        wallSound=LoadSound("./Assets/wall.mp3");
    }
    ~Game(){
        UnloadSound(eatSound);
        UnloadSound(wallSound);
        CloseAudioDevice();
    }


    void Draw(){
        snake.Draw();
        food.Draw();

        if(!running){
            const char* message = "PRESS S TO PLAY";
            int fontSize = 40;

            int textWidth = MeasureText(message, fontSize);

            int x = (GetScreenWidth() - textWidth) / 2;
            int y = (GetScreenHeight() - fontSize) / 2;

            DrawText(message, x, y, fontSize, DARKGRAY);
        }
    }
    

    void update(){
        GameStart();
        if(running){
            snake.checkEvents();        
            if(eventTriggered(0.2)){
                snake.update();
                CheckCollisionWithFood();
                CheckCollisionWithEdges();
                CheckCollisionWithTail();
            }  
        }
    }
    void CheckCollisionWithFood(){
        if(Vector2Equals(snake.body[0],food.position)){
            food.position=food.GenerateRandomPos(snake.body);
            snake.body.push_back(Vector2Add(snake.body.back(),snake.direction));
            score++;
            PlaySound(eatSound);
        }
    }
    void CheckCollisionWithEdges(){
        if(snake.body[0].x>=cellCount || snake.body[0].x==-1){
            GameOver();
        }
        if(snake.body[0].y>=cellCount || snake.body[0].y==-1){
            GameOver();
        }
    }
    void CheckCollisionWithTail(){
        std::deque<Vector2> headLess=snake.body;
        headLess.pop_front();
        if(EqualInDeq(snake.body[0],headLess)){
            GameOver();
        }
    }
    void GameStart(){
        if(IsKeyPressed(KEY_S) && !running){
            running=true;
        }
    }
    void GameOver(){
        snake.Reset();
        food.position=food.GenerateRandomCell();
        running=false;
        score=0;
        PlaySound(wallSound);
    }
};
int main(void){
    InitWindow(2*offset+cellSize*cellCount,2*offset+cellSize*cellCount,"Retro Snake");
    SetTargetFPS(60);
    Game game;
    while(!WindowShouldClose()){
        BeginDrawing();
        game.update();
        ClearBackground(green);
        DrawRectangleLinesEx({offset-5,offset-5,cellSize*cellCount+10,cellSize*cellCount+10},5,darkGreen);
        DrawText("Retro Snake",offset-5,20,40,darkGreen);
        DrawText(TextFormat("%i",score),offset-5,offset+10+cellSize*cellCount,40,darkGreen);
        game.Draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
