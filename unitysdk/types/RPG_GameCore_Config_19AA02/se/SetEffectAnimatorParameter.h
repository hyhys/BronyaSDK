#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormatString.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETEFFECTANIMATORPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB67F10)
#define RPG_GAMECORE_SETEFFECTANIMATORPARAMETER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB67E40)
#define RPG_GAMECORE_SETEFFECTANIMATORPARAMETER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB67FC0)

namespace RPG::GameCore {
namespace offsets {
struct SetEffectAnimatorParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24853u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ParameterName = 0x28u;
    static constexpr ::std::size_t kField_IterateAnimatorsUntilMatched = 0x30u;
    static constexpr ::std::size_t kField_ParameterType = 0x34u;
    static constexpr ::std::size_t kField_BoolValue = 0x38u;
    static constexpr ::std::size_t kField_FloatValue = 0x40u;
    static constexpr ::std::size_t kField_IntValue = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB67F10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB67E40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB67FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEffectAnimatorParameter_TypeDefinitionIndex = 24853u;
#pragma pack(push, 1)
class SetEffectAnimatorParameter : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FormatString UniqueEffectName; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::String* ParameterName; // 0x28
    ::System::Boolean IterateAnimatorsUntilMatched; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::AnimatorParameterType ParameterType; // 0x34
    ::System::Boolean BoolValue; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::GameCore::DynamicFloat* FloatValue; // 0x40
    ::RPG::GameCore::DynamicFloat* IntValue; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB67F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTANIMATORPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTANIMATORPARAMETER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorParameter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB67E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEffectAnimatorParameter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTANIMATORPARAMETER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorParameter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTANIMATORPARAMETER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorParameter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB67FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEffectAnimatorParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETEFFECTANIMATORPARAMETER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEffectAnimatorParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETEFFECTANIMATORPARAMETER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEffectAnimatorParameter) == 0x50, "SetEffectAnimatorParameter size mismatch");
static_assert(offsetof(SetEffectAnimatorParameter, UniqueEffectName) == 0x18, "SetEffectAnimatorParameter.UniqueEffectName offset mismatch");
static_assert(offsetof(SetEffectAnimatorParameter, TargetType) == 0x20, "SetEffectAnimatorParameter.TargetType offset mismatch");
static_assert(offsetof(SetEffectAnimatorParameter, ParameterName) == 0x28, "SetEffectAnimatorParameter.ParameterName offset mismatch");
static_assert(offsetof(SetEffectAnimatorParameter, IterateAnimatorsUntilMatched) == 0x30, "SetEffectAnimatorParameter.IterateAnimatorsUntilMatched offset mismatch");
static_assert(offsetof(SetEffectAnimatorParameter, ParameterType) == 0x34, "SetEffectAnimatorParameter.ParameterType offset mismatch");
static_assert(offsetof(SetEffectAnimatorParameter, BoolValue) == 0x38, "SetEffectAnimatorParameter.BoolValue offset mismatch");
static_assert(offsetof(SetEffectAnimatorParameter, FloatValue) == 0x40, "SetEffectAnimatorParameter.FloatValue offset mismatch");
static_assert(offsetof(SetEffectAnimatorParameter, IntValue) == 0x48, "SetEffectAnimatorParameter.IntValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
