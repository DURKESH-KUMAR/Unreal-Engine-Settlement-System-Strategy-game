# Settlement Strategy Game (Unreal Engine)

> An early prototype of a settlement strategy game in Unreal Engine 5.5.

The project sets up the world for a settlement game: a hand-painted environment, a third-person character and a day counter exposed from C++. The resource and building rules were prototyped separately in [Settlement-System-CPP](https://github.com/DURKESH-KUMAR/Settlement-System-CPP).

## Files

- `NYTWOLF_GAME.uproject` - Unreal project
- `Source/NYTWOLF_GAME/DayNightCycle.cpp` - day counter actor
- `Source/NYTWOLF_GAME/NYTWOLF_GAMECharacter.cpp` - third-person template character
- `Content/Blueprint/` - project Blueprints
- `Content/HandPaintedEnvironment/` - environment assets
- `Content/enemy/` - enemy assets

## Getting started

```bash
git clone --depth 1 https://github.com/DURKESH-KUMAR/Unreal-Engine-Settlement-System-Strategy-game.git
cd Unreal-Engine-Settlement-System-Strategy-game
```

The repository is large (about 1.4 GB), so `--depth 1` skips the older history.

1. Install Unreal Engine **5.5** and Visual Studio 2022 with the **Game development with C++** workload.
2. Right-click `NYTWOLF_GAME.uproject` and choose **Generate Visual Studio project files**.
3. Open `NYTWOLF_GAME.uproject`, let Unreal build the `NYTWOLF_GAME` module when asked, then press **Play**.

## License

Released under the MIT License.

## Author

**Durkesh Kumar S** - [GitHub](https://github.com/DURKESH-KUMAR) | [LinkedIn](https://www.linkedin.com/in/durkeshkumar)
