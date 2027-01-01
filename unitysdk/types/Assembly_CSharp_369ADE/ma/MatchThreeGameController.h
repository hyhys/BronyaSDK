#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE89F040)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xE89EB40)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_TRYSTARTGAME_OFFSET UNITYSDK_OFFSET(0xE89ECF0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_DESTROYGAME_OFFSET UNITYSDK_OFFSET(0xE89EF20)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xE89EFE0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MatchThreeGameController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80136u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChessBoardView = 0x18u;
    static constexpr ::std::size_t kField_BirdAdaptivePositions = 0x20u;
    static constexpr ::std::size_t kField_m_EcsInstance = 0x28u;
    static constexpr ::std::size_t kField_m_BattleField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89F040u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE89EB40u;
    static constexpr ::std::uintptr_t kRva_TryStartGame = 0xE89ECF0u;
    static constexpr ::std::uintptr_t kRva_DestroyGame = 0xE89EF20u;
    static constexpr ::std::uintptr_t kRva_m_OnScreenSizeChanged = 0xE89EFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeGameController_TypeDefinitionIndex = 80136u;
#pragma pack(push, 1)
class MatchThreeGameController : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MatchThreeBoard* ChessBoardView; // 0x18
    ::Il2CppArray<::UnityEngine::RectTransform*>* BirdAdaptivePositions; // 0x20
    ::HJDNCNIPOKM* m_EcsInstance; // 0x28
    ::RPG::Client::LittleGame::MatchThreeTimelineBattleField* m_BattleField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::LittleGame::MatchThreeTimelineBattleField*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE89EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::LittleGame::MatchThreeTimelineBattleField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::MatchThreeTimelineBattleField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryStartGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryStartGame { static constexpr ::std::uintptr_t rva = 0xE89ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartGame"; using Fn = Fn_TryStartGame; };
    ::System::Void TryStartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_TRYSTARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_TRYSTARTGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyGame { static constexpr ::std::uintptr_t rva = 0xE89EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGame"; using Fn = Fn_DestroyGame; };
    ::System::Void DestroyGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_DESTROYGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_DESTROYGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScreenSizeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xE89EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScreenSizeChanged"; using Fn = Fn_m_OnScreenSizeChanged; };
    ::System::Void m_OnScreenSizeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_ONSCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEGAMECONTROLLER_ONSCREENSIZECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeGameController) == 0x38, "MatchThreeGameController size mismatch");
static_assert(offsetof(MatchThreeGameController, ChessBoardView) == 0x18, "MatchThreeGameController.ChessBoardView offset mismatch");
static_assert(offsetof(MatchThreeGameController, BirdAdaptivePositions) == 0x20, "MatchThreeGameController.BirdAdaptivePositions offset mismatch");
static_assert(offsetof(MatchThreeGameController, m_EcsInstance) == 0x28, "MatchThreeGameController.m_EcsInstance offset mismatch");
static_assert(offsetof(MatchThreeGameController, m_BattleField) == 0x30, "MatchThreeGameController.m_BattleField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
