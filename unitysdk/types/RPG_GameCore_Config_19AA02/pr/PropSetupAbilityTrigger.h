#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPSETUPABILITYTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA450D0)
#define RPG_GAMECORE_PROPSETUPABILITYTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA45050)
#define RPG_GAMECORE_PROPSETUPABILITYTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA45130)

namespace RPG::GameCore {
namespace offsets {
struct PropSetupAbilityTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21336u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x28u;
    static constexpr ::std::size_t kField_CustomTriggerName = 0x30u;
    static constexpr ::std::size_t kField_Enable = 0x38u;
    static constexpr ::std::size_t kField_Duration = 0x40u;
    static constexpr ::std::size_t kField_TriggerTargetTypes = 0x48u;
    static constexpr ::std::size_t kField_OnTriggerCreate = 0x50u;
    static constexpr ::std::size_t kField_OnTriggerDestroy = 0x58u;
    static constexpr ::std::size_t kField_OnTriggerEnable = 0x60u;
    static constexpr ::std::size_t kField_OnTriggerDisable = 0x68u;
    static constexpr ::std::size_t kField_OnTriggerEnter = 0x70u;
    static constexpr ::std::size_t kField_OnTriggerExit = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA450D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA45050u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA45130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetupAbilityTrigger_TypeDefinitionIndex = 21336u;
#pragma pack(push, 1)
class PropSetupAbilityTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x18
    ::RPG::GameCore::DynamicFloat* ID; // 0x20
    ::System::Boolean TargetIsOwner; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* CustomTriggerName; // 0x30
    ::System::Boolean Enable; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::DynamicFloat* Duration; // 0x40
    ::Il2CppArray<::RPG::GameCore::EntityType>* TriggerTargetTypes; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerCreate; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerDestroy; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerEnable; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerDisable; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerEnter; // 0x70
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTriggerExit; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA450D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPABILITYTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPABILITYTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupAbilityTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA45050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupAbilityTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPABILITYTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupAbilityTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPABILITYTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupAbilityTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA45130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupAbilityTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPABILITYTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupAbilityTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPABILITYTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetupAbilityTrigger) == 0x80, "PropSetupAbilityTrigger size mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, GroupID) == 0x18, "PropSetupAbilityTrigger.GroupID offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, ID) == 0x20, "PropSetupAbilityTrigger.ID offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, TargetIsOwner) == 0x28, "PropSetupAbilityTrigger.TargetIsOwner offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, CustomTriggerName) == 0x30, "PropSetupAbilityTrigger.CustomTriggerName offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, Enable) == 0x38, "PropSetupAbilityTrigger.Enable offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, Duration) == 0x40, "PropSetupAbilityTrigger.Duration offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, TriggerTargetTypes) == 0x48, "PropSetupAbilityTrigger.TriggerTargetTypes offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, OnTriggerCreate) == 0x50, "PropSetupAbilityTrigger.OnTriggerCreate offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, OnTriggerDestroy) == 0x58, "PropSetupAbilityTrigger.OnTriggerDestroy offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, OnTriggerEnable) == 0x60, "PropSetupAbilityTrigger.OnTriggerEnable offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, OnTriggerDisable) == 0x68, "PropSetupAbilityTrigger.OnTriggerDisable offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, OnTriggerEnter) == 0x70, "PropSetupAbilityTrigger.OnTriggerEnter offset mismatch");
static_assert(offsetof(PropSetupAbilityTrigger, OnTriggerExit) == 0x78, "PropSetupAbilityTrigger.OnTriggerExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
