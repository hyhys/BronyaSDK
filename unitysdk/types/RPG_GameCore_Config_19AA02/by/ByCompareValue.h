#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5A3290)
#define RPG_GAMECORE_BYCOMPAREVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5A3250)
#define RPG_GAMECORE_BYCOMPAREVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5A32A0)
#define RPG_GAMECORE_BYCOMPAREVALUE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5A34C0)
#define RPG_GAMECORE_BYCOMPAREVALUE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5A3500)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24908u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value1 = 0x20u;
    static constexpr ::std::size_t kField_Value2 = 0x28u;
    static constexpr ::std::size_t kField_CompareType = 0x30u;
    static constexpr ::std::size_t kField_ExactlyEqual = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5A3290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5A3250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5A32A0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5A34C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5A3500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareValue_TypeDefinitionIndex = 24908u;
#pragma pack(push, 1)
class ByCompareValue : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::ValueEvaluatorConfig* Value1; // 0x20
    ::RPG::GameCore::ValueEvaluatorConfig* Value2; // 0x28
    ::RPG::GameCore::CompareType CompareType; // 0x30
    ::System::Boolean ExactlyEqual; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5A3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5A3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5A32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareValue**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5A34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREVALUE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREVALUE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareValue*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5A3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREVALUE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREVALUE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareValue) == 0x38, "ByCompareValue size mismatch");
static_assert(offsetof(ByCompareValue, Value1) == 0x20, "ByCompareValue.Value1 offset mismatch");
static_assert(offsetof(ByCompareValue, Value2) == 0x28, "ByCompareValue.Value2 offset mismatch");
static_assert(offsetof(ByCompareValue, CompareType) == 0x30, "ByCompareValue.CompareType offset mismatch");
static_assert(offsetof(ByCompareValue, ExactlyEqual) == 0x34, "ByCompareValue.ExactlyEqual offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
