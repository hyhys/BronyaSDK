#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PROPSETUPUITRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA471D0)
#define RPG_GAMECORE_PROPSETUPUITRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA47150)
#define RPG_GAMECORE_PROPSETUPUITRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA47230)

namespace RPG::GameCore {
namespace offsets {
struct PropSetupUITrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21365u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColliderRelativePath = 0x18u;
    static constexpr ::std::size_t kField_DestroyAfterTriggered = 0x20u;
    static constexpr ::std::size_t kField_DisableAfterTriggered = 0x21u;
    static constexpr ::std::size_t kField_DisableWhenTriggered = 0x22u;
    static constexpr ::std::size_t kField_ButtonIcon = 0x28u;
    static constexpr ::std::size_t kField_IconType = 0x30u;
    static constexpr ::std::size_t kField_ButtonText = 0x38u;
    static constexpr ::std::size_t kField_ButtonTextCustom = 0x48u;
    static constexpr ::std::size_t kField_ButtonCallback = 0x50u;
    static constexpr ::std::size_t kField_ForceInteractInDanger = 0x58u;
    static constexpr ::std::size_t kField_ConsiderAngleLimit = 0x59u;
    static constexpr ::std::size_t kField_InteractAngleRange = 0x5Cu;
    static constexpr ::std::size_t kField_OverrideTargetTypes = 0x60u;
    static constexpr ::std::size_t kField_TriggerByFakeAvatar = 0x68u;
    static constexpr ::std::size_t kField_SkipFakeAvatar = 0x69u;
    static constexpr ::std::size_t kField_OnEnterFilter = 0x70u;
    static constexpr ::std::size_t kField_TargetType = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA471D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA47150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA47230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetupUITrigger_TypeDefinitionIndex = 21365u;
#pragma pack(push, 1)
class PropSetupUITrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ColliderRelativePath; // 0x18
    ::System::Boolean DestroyAfterTriggered; // 0x20
    ::System::Boolean DisableAfterTriggered; // 0x21
    ::System::Boolean DisableWhenTriggered; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::System::String* ButtonIcon; // 0x28
    ::RPG::GameCore::JsonEnum* IconType; // 0x30
    ::RPG::Client::TextID ButtonText; // 0x38
    ::RPG::GameCore::DynamicString* ButtonTextCustom; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ButtonCallback; // 0x50
    ::System::Boolean ForceInteractInDanger; // 0x58
    ::System::Boolean ConsiderAngleLimit; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::System::Single InteractAngleRange; // 0x5C
    ::Il2CppArray<::RPG::GameCore::EntityType>* OverrideTargetTypes; // 0x60
    ::System::Boolean TriggerByFakeAvatar; // 0x68
    ::System::Boolean SkipFakeAvatar; // 0x69
    ::std::uint8_t _pad_0x6A[0x6];
    ::RPG::GameCore::PredicateConfig* OnEnterFilter; // 0x70
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA471D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPUITRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPUITRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupUITrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA47150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupUITrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPUITRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupUITrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPUITRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupUITrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA47230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupUITrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPUITRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupUITrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPUITRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetupUITrigger) == 0x80, "PropSetupUITrigger size mismatch");
static_assert(offsetof(PropSetupUITrigger, ColliderRelativePath) == 0x18, "PropSetupUITrigger.ColliderRelativePath offset mismatch");
static_assert(offsetof(PropSetupUITrigger, DestroyAfterTriggered) == 0x20, "PropSetupUITrigger.DestroyAfterTriggered offset mismatch");
static_assert(offsetof(PropSetupUITrigger, DisableAfterTriggered) == 0x21, "PropSetupUITrigger.DisableAfterTriggered offset mismatch");
static_assert(offsetof(PropSetupUITrigger, DisableWhenTriggered) == 0x22, "PropSetupUITrigger.DisableWhenTriggered offset mismatch");
static_assert(offsetof(PropSetupUITrigger, ButtonIcon) == 0x28, "PropSetupUITrigger.ButtonIcon offset mismatch");
static_assert(offsetof(PropSetupUITrigger, IconType) == 0x30, "PropSetupUITrigger.IconType offset mismatch");
static_assert(offsetof(PropSetupUITrigger, ButtonText) == 0x38, "PropSetupUITrigger.ButtonText offset mismatch");
static_assert(offsetof(PropSetupUITrigger, ButtonTextCustom) == 0x48, "PropSetupUITrigger.ButtonTextCustom offset mismatch");
static_assert(offsetof(PropSetupUITrigger, ButtonCallback) == 0x50, "PropSetupUITrigger.ButtonCallback offset mismatch");
static_assert(offsetof(PropSetupUITrigger, ForceInteractInDanger) == 0x58, "PropSetupUITrigger.ForceInteractInDanger offset mismatch");
static_assert(offsetof(PropSetupUITrigger, ConsiderAngleLimit) == 0x59, "PropSetupUITrigger.ConsiderAngleLimit offset mismatch");
static_assert(offsetof(PropSetupUITrigger, InteractAngleRange) == 0x5C, "PropSetupUITrigger.InteractAngleRange offset mismatch");
static_assert(offsetof(PropSetupUITrigger, OverrideTargetTypes) == 0x60, "PropSetupUITrigger.OverrideTargetTypes offset mismatch");
static_assert(offsetof(PropSetupUITrigger, TriggerByFakeAvatar) == 0x68, "PropSetupUITrigger.TriggerByFakeAvatar offset mismatch");
static_assert(offsetof(PropSetupUITrigger, SkipFakeAvatar) == 0x69, "PropSetupUITrigger.SkipFakeAvatar offset mismatch");
static_assert(offsetof(PropSetupUITrigger, OnEnterFilter) == 0x70, "PropSetupUITrigger.OnEnterFilter offset mismatch");
static_assert(offsetof(PropSetupUITrigger, TargetType) == 0x78, "PropSetupUITrigger.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
