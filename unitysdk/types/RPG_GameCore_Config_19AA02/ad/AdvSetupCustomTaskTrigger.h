#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETUPCUSTOMTASKTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46D170)
#define RPG_GAMECORE_ADVSETUPCUSTOMTASKTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46D140)
#define RPG_GAMECORE_ADVSETUPCUSTOMTASKTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46D180)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetupCustomTaskTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21517u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TriggerName = 0x20u;
    static constexpr ::std::size_t kField_OnEnter = 0x28u;
    static constexpr ::std::size_t kField_OnExit = 0x30u;
    static constexpr ::std::size_t kField_OnEnterFilter = 0x38u;
    static constexpr ::std::size_t kField_DisableAfterTriggered = 0x40u;
    static constexpr ::std::size_t kField_IsOverrideValidGuestConfig = 0x41u;
    static constexpr ::std::size_t kField_OverridedValidGuestConfig = 0x48u;
    static constexpr ::std::size_t kField_AllowSeachEntityInParent = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46D170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46D140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46D180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetupCustomTaskTrigger_TypeDefinitionIndex = 21517u;
#pragma pack(push, 1)
class AdvSetupCustomTaskTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* TriggerName; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnter; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExit; // 0x30
    ::RPG::GameCore::PredicateConfig* OnEnterFilter; // 0x38
    ::System::Boolean DisableAfterTriggered; // 0x40
    ::System::Boolean IsOverrideValidGuestConfig; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::RPG::GameCore::TriggerValidGuestConfig* OverridedValidGuestConfig; // 0x48
    ::System::Boolean AllowSeachEntityInParent; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETUPCUSTOMTASKTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETUPCUSTOMTASKTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupCustomTaskTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetupCustomTaskTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETUPCUSTOMTASKTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupCustomTaskTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETUPCUSTOMTASKTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupCustomTaskTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetupCustomTaskTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETUPCUSTOMTASKTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetupCustomTaskTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETUPCUSTOMTASKTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetupCustomTaskTrigger) == 0x58, "AdvSetupCustomTaskTrigger size mismatch");
static_assert(offsetof(AdvSetupCustomTaskTrigger, TargetType) == 0x18, "AdvSetupCustomTaskTrigger.TargetType offset mismatch");
static_assert(offsetof(AdvSetupCustomTaskTrigger, TriggerName) == 0x20, "AdvSetupCustomTaskTrigger.TriggerName offset mismatch");
static_assert(offsetof(AdvSetupCustomTaskTrigger, OnEnter) == 0x28, "AdvSetupCustomTaskTrigger.OnEnter offset mismatch");
static_assert(offsetof(AdvSetupCustomTaskTrigger, OnExit) == 0x30, "AdvSetupCustomTaskTrigger.OnExit offset mismatch");
static_assert(offsetof(AdvSetupCustomTaskTrigger, OnEnterFilter) == 0x38, "AdvSetupCustomTaskTrigger.OnEnterFilter offset mismatch");
static_assert(offsetof(AdvSetupCustomTaskTrigger, DisableAfterTriggered) == 0x40, "AdvSetupCustomTaskTrigger.DisableAfterTriggered offset mismatch");
static_assert(offsetof(AdvSetupCustomTaskTrigger, IsOverrideValidGuestConfig) == 0x41, "AdvSetupCustomTaskTrigger.IsOverrideValidGuestConfig offset mismatch");
static_assert(offsetof(AdvSetupCustomTaskTrigger, OverridedValidGuestConfig) == 0x48, "AdvSetupCustomTaskTrigger.OverridedValidGuestConfig offset mismatch");
static_assert(offsetof(AdvSetupCustomTaskTrigger, AllowSeachEntityInParent) == 0x50, "AdvSetupCustomTaskTrigger.AllowSeachEntityInParent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
