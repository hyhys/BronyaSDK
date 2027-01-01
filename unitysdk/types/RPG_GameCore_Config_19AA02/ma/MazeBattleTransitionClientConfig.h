#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAZEBATTLETRANSITIONCLIENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F924620)
#define RPG_GAMECORE_MAZEBATTLETRANSITIONCLIENTCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9243B0)

namespace RPG::GameCore {
namespace offsets {
struct MazeBattleTransitionClientConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18410u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazeToBattleTransitFadeInDuration = 0x10u;
    static constexpr ::std::size_t kField_MazeToBattleTransitFadeInDurationStoryMode = 0x14u;
    static constexpr ::std::size_t kField_MazeToBattleTransitFadeInDurationCocoonMode = 0x18u;
    static constexpr ::std::size_t kField_MazeToBattleTransitFadeOutDuration = 0x1Cu;
    static constexpr ::std::size_t kField_BattleToMazeTransitFadeInDuration = 0x20u;
    static constexpr ::std::size_t kField_BattleToMazeTransitFadeOutDuration = 0x24u;
    static constexpr ::std::size_t kField_BattleEncounterHintDelayCloseTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F924620u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9243B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeBattleTransitionClientConfig_TypeDefinitionIndex = 18410u;
#pragma pack(push, 1)
class MazeBattleTransitionClientConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MazeToBattleTransitFadeInDuration; // 0x10
    ::System::Single MazeToBattleTransitFadeInDurationStoryMode; // 0x14
    ::System::Single MazeToBattleTransitFadeInDurationCocoonMode; // 0x18
    ::System::Single MazeToBattleTransitFadeOutDuration; // 0x1C
    ::System::Single BattleToMazeTransitFadeInDuration; // 0x20
    ::System::Single BattleToMazeTransitFadeOutDuration; // 0x24
    ::System::Single BattleEncounterHintDelayCloseTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F924620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBATTLETRANSITIONCLIENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBATTLETRANSITIONCLIENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBattleTransitionClientConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9243B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeBattleTransitionClientConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBATTLETRANSITIONCLIENTCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBattleTransitionClientConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBATTLETRANSITIONCLIENTCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeBattleTransitionClientConfig) == 0x30, "MazeBattleTransitionClientConfig size mismatch");
static_assert(offsetof(MazeBattleTransitionClientConfig, MazeToBattleTransitFadeInDuration) == 0x10, "MazeBattleTransitionClientConfig.MazeToBattleTransitFadeInDuration offset mismatch");
static_assert(offsetof(MazeBattleTransitionClientConfig, MazeToBattleTransitFadeInDurationStoryMode) == 0x14, "MazeBattleTransitionClientConfig.MazeToBattleTransitFadeInDurationStoryMode offset mismatch");
static_assert(offsetof(MazeBattleTransitionClientConfig, MazeToBattleTransitFadeInDurationCocoonMode) == 0x18, "MazeBattleTransitionClientConfig.MazeToBattleTransitFadeInDurationCocoonMode offset mismatch");
static_assert(offsetof(MazeBattleTransitionClientConfig, MazeToBattleTransitFadeOutDuration) == 0x1C, "MazeBattleTransitionClientConfig.MazeToBattleTransitFadeOutDuration offset mismatch");
static_assert(offsetof(MazeBattleTransitionClientConfig, BattleToMazeTransitFadeInDuration) == 0x20, "MazeBattleTransitionClientConfig.BattleToMazeTransitFadeInDuration offset mismatch");
static_assert(offsetof(MazeBattleTransitionClientConfig, BattleToMazeTransitFadeOutDuration) == 0x24, "MazeBattleTransitionClientConfig.BattleToMazeTransitFadeOutDuration offset mismatch");
static_assert(offsetof(MazeBattleTransitionClientConfig, BattleEncounterHintDelayCloseTime) == 0x28, "MazeBattleTransitionClientConfig.BattleEncounterHintDelayCloseTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
