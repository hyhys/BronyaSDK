#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F57EAB0)
#define RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F57EA40)
#define RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F57EAF0)
#define RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F57EE30)
#define RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F57EEA0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareModifierValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24079u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ModifierNamespace = 0x28u;
    static constexpr ::std::size_t kField_ModifierName = 0x30u;
    static constexpr ::std::size_t kField_ValueType = 0x38u;
    static constexpr ::std::size_t kField_CompareType = 0x3Cu;
    static constexpr ::std::size_t kField_CompareValue = 0x40u;
    static constexpr ::std::size_t kField_Logic = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F57EAB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F57EA40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F57EAF0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F57EE30u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F57EEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareModifierValue_TypeDefinitionIndex = 24079u;
#pragma pack(push, 1)
class ByCompareModifierValue : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::String* ModifierNamespace; // 0x28
    ::System::String* ModifierName; // 0x30
    ::RPG::GameCore::ModifierValueType ValueType; // 0x38
    ::RPG::GameCore::CompareType CompareType; // 0x3C
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x40
    ::RPG::GameCore::LogicOperation Logic; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F57EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareModifierValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F57EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareModifierValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareModifierValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareModifierValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F57EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareModifierValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareModifierValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareModifierValue**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F57EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareModifierValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareModifierValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareModifierValue*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F57EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareModifierValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareModifierValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREMODIFIERVALUE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareModifierValue) == 0x50, "ByCompareModifierValue size mismatch");
static_assert(offsetof(ByCompareModifierValue, TargetType) == 0x20, "ByCompareModifierValue.TargetType offset mismatch");
static_assert(offsetof(ByCompareModifierValue, ModifierNamespace) == 0x28, "ByCompareModifierValue.ModifierNamespace offset mismatch");
static_assert(offsetof(ByCompareModifierValue, ModifierName) == 0x30, "ByCompareModifierValue.ModifierName offset mismatch");
static_assert(offsetof(ByCompareModifierValue, ValueType) == 0x38, "ByCompareModifierValue.ValueType offset mismatch");
static_assert(offsetof(ByCompareModifierValue, CompareType) == 0x3C, "ByCompareModifierValue.CompareType offset mismatch");
static_assert(offsetof(ByCompareModifierValue, CompareValue) == 0x40, "ByCompareModifierValue.CompareValue offset mismatch");
static_assert(offsetof(ByCompareModifierValue, Logic) == 0x48, "ByCompareModifierValue.Logic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
