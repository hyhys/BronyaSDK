#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETANIMATORPARAMETERWITHTRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4DA80)
#define RPG_GAMECORE_SETANIMATORPARAMETERWITHTRANSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB4D9D0)
#define RPG_GAMECORE_SETANIMATORPARAMETERWITHTRANSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB4DB10)

namespace RPG::GameCore {
namespace offsets {
struct SetAnimatorParameterWithTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23954u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ParameterName = 0x20u;
    static constexpr ::std::size_t kField_Value = 0x28u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x30u;
    static constexpr ::std::size_t kField_TransitionCurve = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB4DA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB4D9D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB4DB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetAnimatorParameterWithTransition_TypeDefinitionIndex = 23954u;
#pragma pack(push, 1)
class SetAnimatorParameterWithTransition : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* ParameterName; // 0x20
    ::RPG::GameCore::DynamicFloat* Value; // 0x28
    ::RPG::GameCore::DynamicFloat* TransitionDuration; // 0x30
    ::RPG::GameCore::FloatCurve* TransitionCurve; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB4DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETANIMATORPARAMETERWITHTRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETANIMATORPARAMETERWITHTRANSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAnimatorParameterWithTransition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB4D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAnimatorParameterWithTransition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETANIMATORPARAMETERWITHTRANSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAnimatorParameterWithTransition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETANIMATORPARAMETERWITHTRANSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAnimatorParameterWithTransition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB4DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAnimatorParameterWithTransition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETANIMATORPARAMETERWITHTRANSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAnimatorParameterWithTransition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETANIMATORPARAMETERWITHTRANSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetAnimatorParameterWithTransition) == 0x40, "SetAnimatorParameterWithTransition size mismatch");
static_assert(offsetof(SetAnimatorParameterWithTransition, TargetType) == 0x18, "SetAnimatorParameterWithTransition.TargetType offset mismatch");
static_assert(offsetof(SetAnimatorParameterWithTransition, ParameterName) == 0x20, "SetAnimatorParameterWithTransition.ParameterName offset mismatch");
static_assert(offsetof(SetAnimatorParameterWithTransition, Value) == 0x28, "SetAnimatorParameterWithTransition.Value offset mismatch");
static_assert(offsetof(SetAnimatorParameterWithTransition, TransitionDuration) == 0x30, "SetAnimatorParameterWithTransition.TransitionDuration offset mismatch");
static_assert(offsetof(SetAnimatorParameterWithTransition, TransitionCurve) == 0x38, "SetAnimatorParameterWithTransition.TransitionCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
