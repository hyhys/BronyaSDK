#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_TargetPointType.h"

#define RPG_GAMECORE_ST_BYDISTANCETOTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB2E9F0)
#define RPG_GAMECORE_ST_BYDISTANCETOTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2E9C0)
#define RPG_GAMECORE_ST_BYDISTANCETOTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB2EA00)
#define RPG_GAMECORE_ST_BYDISTANCETOTARGET_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB2ECB0)
#define RPG_GAMECORE_ST_BYDISTANCETOTARGET_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB2ECE0)

namespace RPG::GameCore {
namespace offsets {
struct ST_ByDistanceToTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21060u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_CompareType = 0x24u;
    static constexpr ::std::size_t kField_UseVariable = 0x28u;
    static constexpr ::std::size_t kField_VariableName = 0x30u;
    static constexpr ::std::size_t kField_CompareValue = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB2E9F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2E9C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB2EA00u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB2ECB0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB2ECE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_ByDistanceToTarget_TypeDefinitionIndex = 21060u;
#pragma pack(push, 1)
class ST_ByDistanceToTarget : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::ST_TargetPointType TargetType; // 0x20
    ::RPG::GameCore::CompareType CompareType; // 0x24
    ::System::Boolean UseVariable; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* VariableName; // 0x30
    ::System::Single CompareValue; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB2E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByDistanceToTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_ByDistanceToTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByDistanceToTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByDistanceToTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB2EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_ByDistanceToTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByDistanceToTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByDistanceToTarget**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB2ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ST_ByDistanceToTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOTARGET_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByDistanceToTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOTARGET_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByDistanceToTarget*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB2ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ST_ByDistanceToTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYDISTANCETOTARGET_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByDistanceToTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYDISTANCETOTARGET_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_ByDistanceToTarget) == 0x40, "ST_ByDistanceToTarget size mismatch");
static_assert(offsetof(ST_ByDistanceToTarget, TargetType) == 0x20, "ST_ByDistanceToTarget.TargetType offset mismatch");
static_assert(offsetof(ST_ByDistanceToTarget, CompareType) == 0x24, "ST_ByDistanceToTarget.CompareType offset mismatch");
static_assert(offsetof(ST_ByDistanceToTarget, UseVariable) == 0x28, "ST_ByDistanceToTarget.UseVariable offset mismatch");
static_assert(offsetof(ST_ByDistanceToTarget, VariableName) == 0x30, "ST_ByDistanceToTarget.VariableName offset mismatch");
static_assert(offsetof(ST_ByDistanceToTarget, CompareValue) == 0x38, "ST_ByDistanceToTarget.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
