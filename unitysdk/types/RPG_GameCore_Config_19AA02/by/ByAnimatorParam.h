#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAnimatorComparableParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/ParamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYANIMATORPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F542570)
#define RPG_GAMECORE_BYANIMATORPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F542540)
#define RPG_GAMECORE_BYANIMATORPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F542580)
#define RPG_GAMECORE_BYANIMATORPARAM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5428D0)
#define RPG_GAMECORE_BYANIMATORPARAM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F542900)

namespace RPG::GameCore {
namespace offsets {
struct ByAnimatorParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21788u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ParamType = 0x28u;
    static constexpr ::std::size_t kField_ParamName = 0x30u;
    static constexpr ::std::size_t kField_ParamCompareType = 0x38u;
    static constexpr ::std::size_t kField_FloatValue = 0x3Cu;
    static constexpr ::std::size_t kField_IntegerValue = 0x40u;
    static constexpr ::std::size_t kField_BooleanValue = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F542570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F542540u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F542580u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5428D0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F542900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByAnimatorParam_TypeDefinitionIndex = 21788u;
#pragma pack(push, 1)
class ByAnimatorParam : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::EAnimatorComparableParameterType ParamType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* ParamName; // 0x30
    ::RPG::GameCore::ParamType ParamCompareType; // 0x38
    ::System::Single FloatValue; // 0x3C
    ::System::Int32 IntegerValue; // 0x40
    ::System::Boolean BooleanValue; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F542570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANIMATORPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANIMATORPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAnimatorParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F542540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByAnimatorParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANIMATORPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAnimatorParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANIMATORPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAnimatorParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F542580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByAnimatorParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANIMATORPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAnimatorParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANIMATORPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAnimatorParam**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5428D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByAnimatorParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANIMATORPARAM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAnimatorParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANIMATORPARAM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAnimatorParam*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F542900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByAnimatorParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYANIMATORPARAM_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAnimatorParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYANIMATORPARAM_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByAnimatorParam) == 0x48, "ByAnimatorParam size mismatch");
static_assert(offsetof(ByAnimatorParam, TargetType) == 0x20, "ByAnimatorParam.TargetType offset mismatch");
static_assert(offsetof(ByAnimatorParam, ParamType) == 0x28, "ByAnimatorParam.ParamType offset mismatch");
static_assert(offsetof(ByAnimatorParam, ParamName) == 0x30, "ByAnimatorParam.ParamName offset mismatch");
static_assert(offsetof(ByAnimatorParam, ParamCompareType) == 0x38, "ByAnimatorParam.ParamCompareType offset mismatch");
static_assert(offsetof(ByAnimatorParam, FloatValue) == 0x3C, "ByAnimatorParam.FloatValue offset mismatch");
static_assert(offsetof(ByAnimatorParam, IntegerValue) == 0x40, "ByAnimatorParam.IntegerValue offset mismatch");
static_assert(offsetof(ByAnimatorParam, BooleanValue) == 0x44, "ByAnimatorParam.BooleanValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
