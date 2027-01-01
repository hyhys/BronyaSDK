#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureBehaviorClampAlertLevel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureCharacterUnitState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTUREBEHAVIORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4727F0)
#define RPG_GAMECORE_ADVENTUREBEHAVIORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F472450)

namespace RPG::GameCore {
namespace offsets {
struct AdventureBehaviorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18419u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Priority = 0x10u;
    static constexpr ::std::size_t kField_ForceControl = 0x14u;
    static constexpr ::std::size_t kField_AIAbnormalState = 0x18u;
    static constexpr ::std::size_t kField_AlertLevelClamp = 0x1Cu;
    static constexpr ::std::size_t kField_PersistantEffectList = 0x20u;
    static constexpr ::std::size_t kField_EffectsPath = 0x28u;
    static constexpr ::std::size_t kField_MuteAlertLevelDecline = 0x30u;
    static constexpr ::std::size_t kField_MaxAlertLevelOnAdd = 0x31u;
    static constexpr ::std::size_t kField_AffectAlertValue = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4727F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F472450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureBehaviorConfig_TypeDefinitionIndex = 18419u;
#pragma pack(push, 1)
class AdventureBehaviorConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Priority; // 0x10
    ::System::Boolean ForceControl; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::AdventureCharacterUnitState AIAbnormalState; // 0x18
    ::RPG::GameCore::AdventureBehaviorClampAlertLevel AlertLevelClamp; // 0x1C
    ::Il2CppArray<::System::String*>* PersistantEffectList; // 0x20
    ::Il2CppArray<::System::String*>* EffectsPath; // 0x28
    ::System::Boolean MuteAlertLevelDecline; // 0x30
    ::System::Boolean MaxAlertLevelOnAdd; // 0x31
    ::System::Boolean AffectAlertValue; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4727F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBEHAVIORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBEHAVIORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureBehaviorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F472450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureBehaviorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBEHAVIORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureBehaviorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBEHAVIORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureBehaviorConfig) == 0x38, "AdventureBehaviorConfig size mismatch");
static_assert(offsetof(AdventureBehaviorConfig, Priority) == 0x10, "AdventureBehaviorConfig.Priority offset mismatch");
static_assert(offsetof(AdventureBehaviorConfig, ForceControl) == 0x14, "AdventureBehaviorConfig.ForceControl offset mismatch");
static_assert(offsetof(AdventureBehaviorConfig, AIAbnormalState) == 0x18, "AdventureBehaviorConfig.AIAbnormalState offset mismatch");
static_assert(offsetof(AdventureBehaviorConfig, AlertLevelClamp) == 0x1C, "AdventureBehaviorConfig.AlertLevelClamp offset mismatch");
static_assert(offsetof(AdventureBehaviorConfig, PersistantEffectList) == 0x20, "AdventureBehaviorConfig.PersistantEffectList offset mismatch");
static_assert(offsetof(AdventureBehaviorConfig, EffectsPath) == 0x28, "AdventureBehaviorConfig.EffectsPath offset mismatch");
static_assert(offsetof(AdventureBehaviorConfig, MuteAlertLevelDecline) == 0x30, "AdventureBehaviorConfig.MuteAlertLevelDecline offset mismatch");
static_assert(offsetof(AdventureBehaviorConfig, MaxAlertLevelOnAdd) == 0x31, "AdventureBehaviorConfig.MaxAlertLevelOnAdd offset mismatch");
static_assert(offsetof(AdventureBehaviorConfig, AffectAlertValue) == 0x32, "AdventureBehaviorConfig.AffectAlertValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
