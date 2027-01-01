#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierDispelFilterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierInfectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INFECTMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F873530)
#define RPG_GAMECORE_INFECTMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8734B0)
#define RPG_GAMECORE_INFECTMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F873590)

namespace RPG::GameCore {
namespace offsets {
struct InfectModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24145u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_BehaviorFlagFilter = 0x28u;
    static constexpr ::std::size_t kField_StatusTypeListFilter = 0x30u;
    static constexpr ::std::size_t kField_StatusDispelFilter = 0x38u;
    static constexpr ::std::size_t kField_ModifierCasterFilter = 0x40u;
    static constexpr ::std::size_t kField_OnlyGlobalModifier = 0x48u;
    static constexpr ::std::size_t kField_InfectChance = 0x50u;
    static constexpr ::std::size_t kField_InfectType = 0x58u;
    static constexpr ::std::size_t kField_DisableFloatingMessage = 0x5Cu;
    static constexpr ::std::size_t kField_Silence = 0x5Du;
    static constexpr ::std::size_t kField_UseParamModifierToInfect = 0x5Eu;
    static constexpr ::std::size_t kField_AutoRemoveFromSource = 0x5Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F873530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8734B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F873590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfectModifier_TypeDefinitionIndex = 24145u;
#pragma pack(push, 1)
class InfectModifier : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* BehaviorFlagFilter; // 0x28
    ::Il2CppArray<::RPG::GameCore::EnumStatusType>* StatusTypeListFilter; // 0x30
    ::RPG::GameCore::ModifierDispelFilterType StatusDispelFilter; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::TargetEvaluator* ModifierCasterFilter; // 0x40
    ::System::Boolean OnlyGlobalModifier; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::GameCore::DynamicFloat* InfectChance; // 0x50
    ::RPG::GameCore::ModifierInfectType InfectType; // 0x58
    ::System::Boolean DisableFloatingMessage; // 0x5C
    ::System::Boolean Silence; // 0x5D
    ::System::Boolean UseParamModifierToInfect; // 0x5E
    ::System::Boolean AutoRemoveFromSource; // 0x5F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F873530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFECTMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFECTMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InfectModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8734B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InfectModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFECTMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InfectModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFECTMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InfectModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F873590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InfectModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFECTMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InfectModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFECTMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfectModifier) == 0x60, "InfectModifier size mismatch");
static_assert(offsetof(InfectModifier, SourceType) == 0x18, "InfectModifier.SourceType offset mismatch");
static_assert(offsetof(InfectModifier, TargetType) == 0x20, "InfectModifier.TargetType offset mismatch");
static_assert(offsetof(InfectModifier, BehaviorFlagFilter) == 0x28, "InfectModifier.BehaviorFlagFilter offset mismatch");
static_assert(offsetof(InfectModifier, StatusTypeListFilter) == 0x30, "InfectModifier.StatusTypeListFilter offset mismatch");
static_assert(offsetof(InfectModifier, StatusDispelFilter) == 0x38, "InfectModifier.StatusDispelFilter offset mismatch");
static_assert(offsetof(InfectModifier, ModifierCasterFilter) == 0x40, "InfectModifier.ModifierCasterFilter offset mismatch");
static_assert(offsetof(InfectModifier, OnlyGlobalModifier) == 0x48, "InfectModifier.OnlyGlobalModifier offset mismatch");
static_assert(offsetof(InfectModifier, InfectChance) == 0x50, "InfectModifier.InfectChance offset mismatch");
static_assert(offsetof(InfectModifier, InfectType) == 0x58, "InfectModifier.InfectType offset mismatch");
static_assert(offsetof(InfectModifier, DisableFloatingMessage) == 0x5C, "InfectModifier.DisableFloatingMessage offset mismatch");
static_assert(offsetof(InfectModifier, Silence) == 0x5D, "InfectModifier.Silence offset mismatch");
static_assert(offsetof(InfectModifier, UseParamModifierToInfect) == 0x5E, "InfectModifier.UseParamModifierToInfect offset mismatch");
static_assert(offsetof(InfectModifier, AutoRemoveFromSource) == 0x5F, "InfectModifier.AutoRemoveFromSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
