#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVNPCMONSTERSETUPTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F462FA0)
#define RPG_GAMECORE_ADVNPCMONSTERSETUPTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F462F60)
#define RPG_GAMECORE_ADVNPCMONSTERSETUPTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F462FB0)

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcMonsterSetupTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23269u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TriggerRadius = 0x20u;
    static constexpr ::std::size_t kField_TriggerOffset = 0x24u;
    static constexpr ::std::size_t kField_ButtonsByName = 0x30u;
    static constexpr ::std::size_t kField_ButtonConfigs = 0x38u;
    static constexpr ::std::size_t kField_Enable = 0x40u;
    static constexpr ::std::size_t kField_ForceInteractInDanger = 0x41u;
    static constexpr ::std::size_t kField_ConsiderAngleLimit = 0x42u;
    static constexpr ::std::size_t kField_InteractAngleRange = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F462FA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F462F60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F462FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNpcMonsterSetupTrigger_TypeDefinitionIndex = 23269u;
#pragma pack(push, 1)
class AdvNpcMonsterSetupTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single TriggerRadius; // 0x20
    ::RPG::MVector3 TriggerOffset; // 0x24
    ::Il2CppArray<::System::String*>* ButtonsByName; // 0x30
    ::Il2CppArray<::RPG::GameCore::PropButtonConfig*>* ButtonConfigs; // 0x38
    ::System::Boolean Enable; // 0x40
    ::System::Boolean ForceInteractInDanger; // 0x41
    ::System::Boolean ConsiderAngleLimit; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::Single InteractAngleRange; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F462FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCMONSTERSETUPTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCMONSTERSETUPTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcMonsterSetupTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F462F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcMonsterSetupTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCMONSTERSETUPTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcMonsterSetupTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCMONSTERSETUPTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcMonsterSetupTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F462FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcMonsterSetupTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCMONSTERSETUPTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcMonsterSetupTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCMONSTERSETUPTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNpcMonsterSetupTrigger) == 0x48, "AdvNpcMonsterSetupTrigger size mismatch");
static_assert(offsetof(AdvNpcMonsterSetupTrigger, TargetType) == 0x18, "AdvNpcMonsterSetupTrigger.TargetType offset mismatch");
static_assert(offsetof(AdvNpcMonsterSetupTrigger, TriggerRadius) == 0x20, "AdvNpcMonsterSetupTrigger.TriggerRadius offset mismatch");
static_assert(offsetof(AdvNpcMonsterSetupTrigger, TriggerOffset) == 0x24, "AdvNpcMonsterSetupTrigger.TriggerOffset offset mismatch");
static_assert(offsetof(AdvNpcMonsterSetupTrigger, ButtonsByName) == 0x30, "AdvNpcMonsterSetupTrigger.ButtonsByName offset mismatch");
static_assert(offsetof(AdvNpcMonsterSetupTrigger, ButtonConfigs) == 0x38, "AdvNpcMonsterSetupTrigger.ButtonConfigs offset mismatch");
static_assert(offsetof(AdvNpcMonsterSetupTrigger, Enable) == 0x40, "AdvNpcMonsterSetupTrigger.Enable offset mismatch");
static_assert(offsetof(AdvNpcMonsterSetupTrigger, ForceInteractInDanger) == 0x41, "AdvNpcMonsterSetupTrigger.ForceInteractInDanger offset mismatch");
static_assert(offsetof(AdvNpcMonsterSetupTrigger, ConsiderAngleLimit) == 0x42, "AdvNpcMonsterSetupTrigger.ConsiderAngleLimit offset mismatch");
static_assert(offsetof(AdvNpcMonsterSetupTrigger, InteractAngleRange) == 0x44, "AdvNpcMonsterSetupTrigger.InteractAngleRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
