#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAZEMONSTERALERTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92C9A0)
#define RPG_GAMECORE_MAZEMONSTERALERTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F92C670)

namespace RPG::GameCore {
namespace offsets {
struct MazeMonsterAlertConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16994u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazeAlertRTPCRangeMin = 0x10u;
    static constexpr ::std::size_t kField_MazeAlertRTPCRangeMax = 0x14u;
    static constexpr ::std::size_t kField_MazeAlertRTPCSmoothSpeed = 0x18u;
    static constexpr ::std::size_t kField_NPCMonsterHintDefaultEvent = 0x20u;
    static constexpr ::std::size_t kField_NPCMonsterHintDefaultRange = 0x28u;
    static constexpr ::std::size_t kField_MazeStateGroupName = 0x30u;
    static constexpr ::std::size_t kField_MazeStateBusy = 0x38u;
    static constexpr ::std::size_t kField_MonsterAlertLevelSwitchGroup = 0x40u;
    static constexpr ::std::size_t kField_MonsterAlertLevelAlertSwitch = 0x48u;
    static constexpr ::std::size_t kField_MonsterAlertLevelDisarmSwitch = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92C9A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F92C670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeMonsterAlertConfig_TypeDefinitionIndex = 16994u;
#pragma pack(push, 1)
class MazeMonsterAlertConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single MazeAlertRTPCRangeMin; // 0x10
    ::System::Single MazeAlertRTPCRangeMax; // 0x14
    ::System::Single MazeAlertRTPCSmoothSpeed; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* NPCMonsterHintDefaultEvent; // 0x20
    ::System::Single NPCMonsterHintDefaultRange; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* MazeStateGroupName; // 0x30
    ::System::String* MazeStateBusy; // 0x38
    ::System::String* MonsterAlertLevelSwitchGroup; // 0x40
    ::System::String* MonsterAlertLevelAlertSwitch; // 0x48
    ::System::String* MonsterAlertLevelDisarmSwitch; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEMONSTERALERTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEMONSTERALERTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeMonsterAlertConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F92C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeMonsterAlertConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEMONSTERALERTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeMonsterAlertConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEMONSTERALERTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeMonsterAlertConfig) == 0x58, "MazeMonsterAlertConfig size mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, MazeAlertRTPCRangeMin) == 0x10, "MazeMonsterAlertConfig.MazeAlertRTPCRangeMin offset mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, MazeAlertRTPCRangeMax) == 0x14, "MazeMonsterAlertConfig.MazeAlertRTPCRangeMax offset mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, MazeAlertRTPCSmoothSpeed) == 0x18, "MazeMonsterAlertConfig.MazeAlertRTPCSmoothSpeed offset mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, NPCMonsterHintDefaultEvent) == 0x20, "MazeMonsterAlertConfig.NPCMonsterHintDefaultEvent offset mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, NPCMonsterHintDefaultRange) == 0x28, "MazeMonsterAlertConfig.NPCMonsterHintDefaultRange offset mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, MazeStateGroupName) == 0x30, "MazeMonsterAlertConfig.MazeStateGroupName offset mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, MazeStateBusy) == 0x38, "MazeMonsterAlertConfig.MazeStateBusy offset mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, MonsterAlertLevelSwitchGroup) == 0x40, "MazeMonsterAlertConfig.MonsterAlertLevelSwitchGroup offset mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, MonsterAlertLevelAlertSwitch) == 0x48, "MazeMonsterAlertConfig.MonsterAlertLevelAlertSwitch offset mismatch");
static_assert(offsetof(MazeMonsterAlertConfig, MonsterAlertLevelDisarmSwitch) == 0x50, "MazeMonsterAlertConfig.MonsterAlertLevelDisarmSwitch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
