#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"

#define RPG_GAMECORE_TURNBASEDMODIFIERDEPENDENCYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD20640)
#define RPG_GAMECORE_TURNBASEDMODIFIERDEPENDENCYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1ECF0)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierDependencyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19015u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DependentModifier = 0x10u;
    static constexpr ::std::size_t kField_DependentBehaviorFlag = 0x18u;
    static constexpr ::std::size_t kField_CasterFilter = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD20640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1ECF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedModifierDependencyConfig_TypeDefinitionIndex = 19015u;
#pragma pack(push, 1)
class TurnBasedModifierDependencyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* DependentModifier; // 0x10
    ::RPG::GameCore::ModifierBehaviorFlag DependentBehaviorFlag; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* CasterFilter; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD20640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERDEPENDENCYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERDEPENDENCYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierDependencyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnBasedModifierDependencyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERDEPENDENCYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierDependencyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERDEPENDENCYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedModifierDependencyConfig) == 0x28, "TurnBasedModifierDependencyConfig size mismatch");
static_assert(offsetof(TurnBasedModifierDependencyConfig, DependentModifier) == 0x10, "TurnBasedModifierDependencyConfig.DependentModifier offset mismatch");
static_assert(offsetof(TurnBasedModifierDependencyConfig, DependentBehaviorFlag) == 0x18, "TurnBasedModifierDependencyConfig.DependentBehaviorFlag offset mismatch");
static_assert(offsetof(TurnBasedModifierDependencyConfig, CasterFilter) == 0x20, "TurnBasedModifierDependencyConfig.CasterFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
