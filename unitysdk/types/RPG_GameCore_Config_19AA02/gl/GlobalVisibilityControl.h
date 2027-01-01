#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GLOBALVISIBILITYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BA4F0)
#define RPG_GAMECORE_GLOBALVISIBILITYCONTROL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7BA4B0)
#define RPG_GAMECORE_GLOBALVISIBILITYCONTROL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7BA510)

namespace RPG::GameCore {
namespace offsets {
struct GlobalVisibilityControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21256u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageVisible = 0x18u;
    static constexpr ::std::size_t kField_AtmosphereVisible = 0x19u;
    static constexpr ::std::size_t kField_VisibleEntityMask = 0x20u;
    static constexpr ::std::size_t kField_InvisibleEntityMask = 0x28u;
    static constexpr ::std::size_t kField_VisibleTargets = 0x30u;
    static constexpr ::std::size_t kField_InvisibleTargets = 0x38u;
    static constexpr ::std::size_t kField_VisibleEffectsFilter = 0x40u;
    static constexpr ::std::size_t kField_VisibleEffects = 0x48u;
    static constexpr ::std::size_t kField_InvisibleEffects = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BA4F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7BA4B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7BA510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalVisibilityControl_TypeDefinitionIndex = 21256u;
#pragma pack(push, 1)
class GlobalVisibilityControl : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean StageVisible; // 0x18
    ::System::Boolean AtmosphereVisible; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::RPG::GameCore::EntityTypeMask VisibleEntityMask; // 0x20
    ::RPG::GameCore::EntityTypeMask InvisibleEntityMask; // 0x28
    ::RPG::GameCore::TargetEvaluator* VisibleTargets; // 0x30
    ::RPG::GameCore::TargetEvaluator* InvisibleTargets; // 0x38
    ::RPG::GameCore::PredicateConfig* VisibleEffectsFilter; // 0x40
    ::Il2CppArray<::System::String*>* VisibleEffects; // 0x48
    ::Il2CppArray<::System::String*>* InvisibleEffects; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALVISIBILITYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALVISIBILITYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalVisibilityControl**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7BA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GlobalVisibilityControl** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALVISIBILITYCONTROL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalVisibilityControl**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALVISIBILITYCONTROL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalVisibilityControl*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7BA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GlobalVisibilityControl* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GLOBALVISIBILITYCONTROL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GlobalVisibilityControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GLOBALVISIBILITYCONTROL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalVisibilityControl) == 0x58, "GlobalVisibilityControl size mismatch");
static_assert(offsetof(GlobalVisibilityControl, StageVisible) == 0x18, "GlobalVisibilityControl.StageVisible offset mismatch");
static_assert(offsetof(GlobalVisibilityControl, AtmosphereVisible) == 0x19, "GlobalVisibilityControl.AtmosphereVisible offset mismatch");
static_assert(offsetof(GlobalVisibilityControl, VisibleEntityMask) == 0x20, "GlobalVisibilityControl.VisibleEntityMask offset mismatch");
static_assert(offsetof(GlobalVisibilityControl, InvisibleEntityMask) == 0x28, "GlobalVisibilityControl.InvisibleEntityMask offset mismatch");
static_assert(offsetof(GlobalVisibilityControl, VisibleTargets) == 0x30, "GlobalVisibilityControl.VisibleTargets offset mismatch");
static_assert(offsetof(GlobalVisibilityControl, InvisibleTargets) == 0x38, "GlobalVisibilityControl.InvisibleTargets offset mismatch");
static_assert(offsetof(GlobalVisibilityControl, VisibleEffectsFilter) == 0x40, "GlobalVisibilityControl.VisibleEffectsFilter offset mismatch");
static_assert(offsetof(GlobalVisibilityControl, VisibleEffects) == 0x48, "GlobalVisibilityControl.VisibleEffects offset mismatch");
static_assert(offsetof(GlobalVisibilityControl, InvisibleEffects) == 0x50, "GlobalVisibilityControl.InvisibleEffects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
