#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraAbilityProgressBase.h"

#define RPG_GAMECORE_CHIMERASETANIMATORPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66D180)
#define RPG_GAMECORE_CHIMERASETANIMATORPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66D130)
#define RPG_GAMECORE_CHIMERASETANIMATORPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66D190)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraSetAnimatorParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16399u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_AnimatorAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_ParameterName = 0x28u;
    static constexpr ::std::size_t kField_ParameterType = 0x30u;
    static constexpr ::std::size_t kField_Value = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66D180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66D130u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66D190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraSetAnimatorParam_TypeDefinitionIndex = 16399u;
#pragma pack(push, 1)
class ChimeraSetAnimatorParam : public ::RPG::GameCore::ChimeraAbilityProgressBase {
public:
    ::RPG::GameCore::ChimeraBattleBaseEvaluator* Target; // 0x18
    ::System::String* AnimatorAttachPoint; // 0x20
    ::System::String* ParameterName; // 0x28
    ::RPG::GameCore::AnimatorParameterType ParameterType; // 0x30
    ::System::Single Value; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERASETANIMATORPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERASETANIMATORPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraSetAnimatorParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraSetAnimatorParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERASETANIMATORPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraSetAnimatorParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERASETANIMATORPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraSetAnimatorParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraSetAnimatorParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERASETANIMATORPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraSetAnimatorParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERASETANIMATORPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraSetAnimatorParam) == 0x38, "ChimeraSetAnimatorParam size mismatch");
static_assert(offsetof(ChimeraSetAnimatorParam, Target) == 0x18, "ChimeraSetAnimatorParam.Target offset mismatch");
static_assert(offsetof(ChimeraSetAnimatorParam, AnimatorAttachPoint) == 0x20, "ChimeraSetAnimatorParam.AnimatorAttachPoint offset mismatch");
static_assert(offsetof(ChimeraSetAnimatorParam, ParameterName) == 0x28, "ChimeraSetAnimatorParam.ParameterName offset mismatch");
static_assert(offsetof(ChimeraSetAnimatorParam, ParameterType) == 0x30, "ChimeraSetAnimatorParam.ParameterType offset mismatch");
static_assert(offsetof(ChimeraSetAnimatorParam, Value) == 0x34, "ChimeraSetAnimatorParam.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
