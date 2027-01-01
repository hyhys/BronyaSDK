#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5667E0)
#define RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F566780)
#define RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F566820)
#define RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F566B80)
#define RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F566BE0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareDynamicValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24907u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_DynamicKey = 0x28u;
    static constexpr ::std::size_t kField_ContextScope = 0x30u;
    static constexpr ::std::size_t kField_DynamicValue = 0x38u;
    static constexpr ::std::size_t kField_CompareType = 0x40u;
    static constexpr ::std::size_t kField_CompareValue = 0x48u;
    static constexpr ::std::size_t kField_ExactlyEqual = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5667E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F566780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F566820u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F566B80u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F566BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareDynamicValue_TypeDefinitionIndex = 24907u;
#pragma pack(push, 1)
class ByCompareDynamicValue : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicString* DynamicKey; // 0x28
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* DynamicValue; // 0x38
    ::RPG::GameCore::CompareType CompareType; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x48
    ::System::Boolean ExactlyEqual; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5667E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareDynamicValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F566780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareDynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareDynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareDynamicValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F566820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareDynamicValue**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F566B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareDynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareDynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareDynamicValue*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F566BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREDYNAMICVALUE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareDynamicValue) == 0x58, "ByCompareDynamicValue size mismatch");
static_assert(offsetof(ByCompareDynamicValue, TargetType) == 0x20, "ByCompareDynamicValue.TargetType offset mismatch");
static_assert(offsetof(ByCompareDynamicValue, DynamicKey) == 0x28, "ByCompareDynamicValue.DynamicKey offset mismatch");
static_assert(offsetof(ByCompareDynamicValue, ContextScope) == 0x30, "ByCompareDynamicValue.ContextScope offset mismatch");
static_assert(offsetof(ByCompareDynamicValue, DynamicValue) == 0x38, "ByCompareDynamicValue.DynamicValue offset mismatch");
static_assert(offsetof(ByCompareDynamicValue, CompareType) == 0x40, "ByCompareDynamicValue.CompareType offset mismatch");
static_assert(offsetof(ByCompareDynamicValue, CompareValue) == 0x48, "ByCompareDynamicValue.CompareValue offset mismatch");
static_assert(offsetof(ByCompareDynamicValue, ExactlyEqual) == 0x50, "ByCompareDynamicValue.ExactlyEqual offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
