#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PROPSETUPTWOSTATEUITRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA469D0)
#define RPG_GAMECORE_PROPSETUPTWOSTATEUITRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA46940)
#define RPG_GAMECORE_PROPSETUPTWOSTATEUITRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA46A40)

namespace RPG::GameCore {
namespace offsets {
struct PropSetupTwoStateUITrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23270u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColliderRelativePath = 0x18u;
    static constexpr ::std::size_t kField_IconType1 = 0x20u;
    static constexpr ::std::size_t kField_ButtonText1 = 0x28u;
    static constexpr ::std::size_t kField_ButtonTextCustom1 = 0x38u;
    static constexpr ::std::size_t kField_ButtonCallback1 = 0x40u;
    static constexpr ::std::size_t kField_IconType2 = 0x48u;
    static constexpr ::std::size_t kField_ButtonText2 = 0x50u;
    static constexpr ::std::size_t kField_ButtonTextCustom2 = 0x60u;
    static constexpr ::std::size_t kField_ButtonCallback2 = 0x68u;
    static constexpr ::std::size_t kField_UIProtectTime = 0x70u;
    static constexpr ::std::size_t kField_ForceInteractInDanger = 0x74u;
    static constexpr ::std::size_t kField_ConsiderAngleLimit = 0x75u;
    static constexpr ::std::size_t kField_InteractAngleRange = 0x78u;
    static constexpr ::std::size_t kField_OverrideTargetTypes = 0x80u;
    static constexpr ::std::size_t kField_TriggerByFakeAvatar = 0x88u;
    static constexpr ::std::size_t kField_SkipFakeAvatar = 0x89u;
    static constexpr ::std::size_t kField_OnEnterFilter = 0x90u;
    static constexpr ::std::size_t kField_TargetType = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA469D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA46940u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA46A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetupTwoStateUITrigger_TypeDefinitionIndex = 23270u;
#pragma pack(push, 1)
class PropSetupTwoStateUITrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ColliderRelativePath; // 0x18
    ::RPG::GameCore::JsonEnum* IconType1; // 0x20
    ::RPG::Client::TextID ButtonText1; // 0x28
    ::RPG::GameCore::DynamicString* ButtonTextCustom1; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ButtonCallback1; // 0x40
    ::RPG::GameCore::JsonEnum* IconType2; // 0x48
    ::RPG::Client::TextID ButtonText2; // 0x50
    ::RPG::GameCore::DynamicString* ButtonTextCustom2; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ButtonCallback2; // 0x68
    ::System::Single UIProtectTime; // 0x70
    ::System::Boolean ForceInteractInDanger; // 0x74
    ::System::Boolean ConsiderAngleLimit; // 0x75
    ::std::uint8_t _pad_0x76[0x2];
    ::System::Single InteractAngleRange; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppArray<::RPG::GameCore::EntityType>* OverrideTargetTypes; // 0x80
    ::System::Boolean TriggerByFakeAvatar; // 0x88
    ::System::Boolean SkipFakeAvatar; // 0x89
    ::std::uint8_t _pad_0x8A[0x6];
    ::RPG::GameCore::PredicateConfig* OnEnterFilter; // 0x90
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA469D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPTWOSTATEUITRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPTWOSTATEUITRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupTwoStateUITrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA46940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupTwoStateUITrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPTWOSTATEUITRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupTwoStateUITrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPTWOSTATEUITRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupTwoStateUITrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA46A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetupTwoStateUITrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETUPTWOSTATEUITRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetupTwoStateUITrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETUPTWOSTATEUITRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetupTwoStateUITrigger) == 0xA0, "PropSetupTwoStateUITrigger size mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, ColliderRelativePath) == 0x18, "PropSetupTwoStateUITrigger.ColliderRelativePath offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, IconType1) == 0x20, "PropSetupTwoStateUITrigger.IconType1 offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, ButtonText1) == 0x28, "PropSetupTwoStateUITrigger.ButtonText1 offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, ButtonTextCustom1) == 0x38, "PropSetupTwoStateUITrigger.ButtonTextCustom1 offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, ButtonCallback1) == 0x40, "PropSetupTwoStateUITrigger.ButtonCallback1 offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, IconType2) == 0x48, "PropSetupTwoStateUITrigger.IconType2 offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, ButtonText2) == 0x50, "PropSetupTwoStateUITrigger.ButtonText2 offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, ButtonTextCustom2) == 0x60, "PropSetupTwoStateUITrigger.ButtonTextCustom2 offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, ButtonCallback2) == 0x68, "PropSetupTwoStateUITrigger.ButtonCallback2 offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, UIProtectTime) == 0x70, "PropSetupTwoStateUITrigger.UIProtectTime offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, ForceInteractInDanger) == 0x74, "PropSetupTwoStateUITrigger.ForceInteractInDanger offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, ConsiderAngleLimit) == 0x75, "PropSetupTwoStateUITrigger.ConsiderAngleLimit offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, InteractAngleRange) == 0x78, "PropSetupTwoStateUITrigger.InteractAngleRange offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, OverrideTargetTypes) == 0x80, "PropSetupTwoStateUITrigger.OverrideTargetTypes offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, TriggerByFakeAvatar) == 0x88, "PropSetupTwoStateUITrigger.TriggerByFakeAvatar offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, SkipFakeAvatar) == 0x89, "PropSetupTwoStateUITrigger.SkipFakeAvatar offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, OnEnterFilter) == 0x90, "PropSetupTwoStateUITrigger.OnEnterFilter offset mismatch");
static_assert(offsetof(PropSetupTwoStateUITrigger, TargetType) == 0x98, "PropSetupTwoStateUITrigger.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
