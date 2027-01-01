#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETUPBUTTONLISTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46CC40)
#define RPG_GAMECORE_ADVSETUPBUTTONLISTTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46CC00)
#define RPG_GAMECORE_ADVSETUPBUTTONLISTTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46CC60)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetupButtonListTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23227u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TriggerName = 0x20u;
    static constexpr ::std::size_t kField_ButtonsByName = 0x28u;
    static constexpr ::std::size_t kField_ButtonConfigs = 0x30u;
    static constexpr ::std::size_t kField_OnEnterFilter = 0x38u;
    static constexpr ::std::size_t kField_DisableAfterTriggered = 0x40u;
    static constexpr ::std::size_t kField_ConsiderAngleLimit = 0x41u;
    static constexpr ::std::size_t kField_InteractAngleRange = 0x44u;
    static constexpr ::std::size_t kField_ConsiderOwnerForwardAngleLimit = 0x48u;
    static constexpr ::std::size_t kField_OwnerForwardAngleRange = 0x4Cu;
    static constexpr ::std::size_t kField_IsOverrideValidGuestConfig = 0x50u;
    static constexpr ::std::size_t kField_OverridedValidGuestConfig = 0x58u;
    static constexpr ::std::size_t kField_MustNotInDanger = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46CC40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46CC00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46CC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetupButtonListTrigger_TypeDefinitionIndex = 23227u;
#pragma pack(push, 1)
class AdvSetupButtonListTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* TriggerName; // 0x20
    ::Il2CppArray<::System::String*>* ButtonsByName; // 0x28
    ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>* ButtonConfigs; // 0x30
    ::RPG::GameCore::PredicateConfig* OnEnterFilter; // 0x38
    ::System::Boolean DisableAfterTriggered; // 0x40
    ::System::Boolean ConsiderAngleLimit; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single InteractAngleRange; // 0x44
    ::System::Boolean ConsiderOwnerForwardAngleLimit; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single OwnerForwardAngleRange; // 0x4C
    ::System::Boolean IsOverrideValidGuestConfig; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::TriggerValidGuestConfig* OverridedValidGuestConfig; // 0x58
    ::System::Boolean MustNotInDanger; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETUPBUTTONLISTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETUPBUTTONLISTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupButtonListTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetupButtonListTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETUPBUTTONLISTTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupButtonListTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETUPBUTTONLISTTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupButtonListTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetupButtonListTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETUPBUTTONLISTTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupButtonListTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETUPBUTTONLISTTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetupButtonListTrigger) == 0x68, "AdvSetupButtonListTrigger size mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, TargetType) == 0x18, "AdvSetupButtonListTrigger.TargetType offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, TriggerName) == 0x20, "AdvSetupButtonListTrigger.TriggerName offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, ButtonsByName) == 0x28, "AdvSetupButtonListTrigger.ButtonsByName offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, ButtonConfigs) == 0x30, "AdvSetupButtonListTrigger.ButtonConfigs offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, OnEnterFilter) == 0x38, "AdvSetupButtonListTrigger.OnEnterFilter offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, DisableAfterTriggered) == 0x40, "AdvSetupButtonListTrigger.DisableAfterTriggered offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, ConsiderAngleLimit) == 0x41, "AdvSetupButtonListTrigger.ConsiderAngleLimit offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, InteractAngleRange) == 0x44, "AdvSetupButtonListTrigger.InteractAngleRange offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, ConsiderOwnerForwardAngleLimit) == 0x48, "AdvSetupButtonListTrigger.ConsiderOwnerForwardAngleLimit offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, OwnerForwardAngleRange) == 0x4C, "AdvSetupButtonListTrigger.OwnerForwardAngleRange offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, IsOverrideValidGuestConfig) == 0x50, "AdvSetupButtonListTrigger.IsOverrideValidGuestConfig offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, OverridedValidGuestConfig) == 0x58, "AdvSetupButtonListTrigger.OverridedValidGuestConfig offset mismatch");
static_assert(offsetof(AdvSetupButtonListTrigger, MustNotInDanger) == 0x60, "AdvSetupButtonListTrigger.MustNotInDanger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
