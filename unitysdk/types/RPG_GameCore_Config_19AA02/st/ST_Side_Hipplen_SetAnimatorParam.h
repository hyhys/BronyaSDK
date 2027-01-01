#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_HIPPLEN_SETANIMATORPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3E060)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_SETANIMATORPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3E030)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_SETANIMATORPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3E070)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_Hipplen_SetAnimatorParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22304u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParameterName = 0x18u;
    static constexpr ::std::size_t kField_ParameterType = 0x20u;
    static constexpr ::std::size_t kField_BoolValue = 0x24u;
    static constexpr ::std::size_t kField_FloatValue = 0x28u;
    static constexpr ::std::size_t kField_IntValue = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3E060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3E030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3E070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_Hipplen_SetAnimatorParam_TypeDefinitionIndex = 22304u;
#pragma pack(push, 1)
class ST_Side_Hipplen_SetAnimatorParam : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* ParameterName; // 0x18
    ::RPG::GameCore::AnimatorParameterType ParameterType; // 0x20
    ::System::Boolean BoolValue; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single FloatValue; // 0x28
    ::System::Int32 IntValue; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_SETANIMATORPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_SETANIMATORPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_SetAnimatorParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_SetAnimatorParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_SETANIMATORPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_SetAnimatorParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_SETANIMATORPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_SetAnimatorParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_SetAnimatorParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_SETANIMATORPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_SetAnimatorParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_SETANIMATORPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_Hipplen_SetAnimatorParam) == 0x30, "ST_Side_Hipplen_SetAnimatorParam size mismatch");
static_assert(offsetof(ST_Side_Hipplen_SetAnimatorParam, ParameterName) == 0x18, "ST_Side_Hipplen_SetAnimatorParam.ParameterName offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_SetAnimatorParam, ParameterType) == 0x20, "ST_Side_Hipplen_SetAnimatorParam.ParameterType offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_SetAnimatorParam, BoolValue) == 0x24, "ST_Side_Hipplen_SetAnimatorParam.BoolValue offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_SetAnimatorParam, FloatValue) == 0x28, "ST_Side_Hipplen_SetAnimatorParam.FloatValue offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_SetAnimatorParam, IntValue) == 0x2C, "ST_Side_Hipplen_SetAnimatorParam.IntValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
