#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MovieGameMode.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MovieLevelState.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEMODECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA26900)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameModeComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43999u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayMile = 0x10u;
    static constexpr ::std::size_t kField_LevelState = 0x14u;
    static constexpr ::std::size_t kField_SP = 0x18u;
    static constexpr ::std::size_t kField_LifeLeft = 0x1Cu;
    static constexpr ::std::size_t kField_Level = 0x20u;
    static constexpr ::std::size_t kField_ContinuousNicePass = 0x24u;
    static constexpr ::std::size_t kField_GameMode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA26900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameModeComponent_TypeDefinitionIndex = 43999u;
#pragma pack(push, 1)
class MovieGameModeComponent : public ::Il2CppObject {
public:
    ::System::Single PlayMile; // 0x10
    ::RPG::Client::LittleGame::MovieLevelState LevelState; // 0x14
    ::System::Single SP; // 0x18
    ::System::Int32 LifeLeft; // 0x1C
    ::System::Int32 Level; // 0x20
    ::System::Int32 ContinuousNicePass; // 0x24
    ::RPG::Client::LittleGame::MovieGameMode GameMode; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA26900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEMODECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEMODECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameModeComponent) == 0x30, "MovieGameModeComponent size mismatch");
static_assert(offsetof(MovieGameModeComponent, PlayMile) == 0x10, "MovieGameModeComponent.PlayMile offset mismatch");
static_assert(offsetof(MovieGameModeComponent, LevelState) == 0x14, "MovieGameModeComponent.LevelState offset mismatch");
static_assert(offsetof(MovieGameModeComponent, SP) == 0x18, "MovieGameModeComponent.SP offset mismatch");
static_assert(offsetof(MovieGameModeComponent, LifeLeft) == 0x1C, "MovieGameModeComponent.LifeLeft offset mismatch");
static_assert(offsetof(MovieGameModeComponent, Level) == 0x20, "MovieGameModeComponent.Level offset mismatch");
static_assert(offsetof(MovieGameModeComponent, ContinuousNicePass) == 0x24, "MovieGameModeComponent.ContinuousNicePass offset mismatch");
static_assert(offsetof(MovieGameModeComponent, GameMode) == 0x28, "MovieGameModeComponent.GameMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
