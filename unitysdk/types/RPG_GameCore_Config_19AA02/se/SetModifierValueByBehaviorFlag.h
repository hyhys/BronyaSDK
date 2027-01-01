#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMODIFIERVALUEBYBEHAVIORFLAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB74770)
#define RPG_GAMECORE_SETMODIFIERVALUEBYBEHAVIORFLAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB746E0)
#define RPG_GAMECORE_SETMODIFIERVALUEBYBEHAVIORFLAG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB747E0)

namespace RPG::GameCore {
namespace offsets {
struct SetModifierValueByBehaviorFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24156u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ModifierBehaviorFlags = 0x20u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x28u;
    static constexpr ::std::size_t kField_ValueType = 0x2Cu;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB74770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB746E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB747E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetModifierValueByBehaviorFlag_TypeDefinitionIndex = 24156u;
#pragma pack(push, 1)
class SetModifierValueByBehaviorFlag : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* ModifierBehaviorFlags; // 0x20
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x28
    ::RPG::GameCore::ModifierValueType ValueType; // 0x2C
    ::RPG::GameCore::DynamicFloat* Value; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB74770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMODIFIERVALUEBYBEHAVIORFLAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMODIFIERVALUEBYBEHAVIORFLAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierValueByBehaviorFlag**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB746E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetModifierValueByBehaviorFlag** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMODIFIERVALUEBYBEHAVIORFLAG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierValueByBehaviorFlag**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMODIFIERVALUEBYBEHAVIORFLAG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierValueByBehaviorFlag*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB747E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetModifierValueByBehaviorFlag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMODIFIERVALUEBYBEHAVIORFLAG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierValueByBehaviorFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMODIFIERVALUEBYBEHAVIORFLAG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetModifierValueByBehaviorFlag) == 0x38, "SetModifierValueByBehaviorFlag size mismatch");
static_assert(offsetof(SetModifierValueByBehaviorFlag, TargetType) == 0x18, "SetModifierValueByBehaviorFlag.TargetType offset mismatch");
static_assert(offsetof(SetModifierValueByBehaviorFlag, ModifierBehaviorFlags) == 0x20, "SetModifierValueByBehaviorFlag.ModifierBehaviorFlags offset mismatch");
static_assert(offsetof(SetModifierValueByBehaviorFlag, ModifyFunction) == 0x28, "SetModifierValueByBehaviorFlag.ModifyFunction offset mismatch");
static_assert(offsetof(SetModifierValueByBehaviorFlag, ValueType) == 0x2C, "SetModifierValueByBehaviorFlag.ValueType offset mismatch");
static_assert(offsetof(SetModifierValueByBehaviorFlag, Value) == 0x30, "SetModifierValueByBehaviorFlag.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
