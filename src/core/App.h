class App {
    public:
        App();
        void begin();
        void update(); 

    private:
        Button left, middle, right;
        Dial dial;
        Buzzer buzzer;

        ScreenManager screens;
        Power power;

        void handleInput();
};