#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityPropertyRatio.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinMaxType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5DE400)
#define RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5DE3A0)
#define RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5DE440)
#define RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5DE6D0)
#define RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5DE730)

namespace RPG::GameCore {
namespace offsets {
struct ByIsPropertyValueMinOrMax_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23621u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_CompareTargetType = 0x28u;
    static constexpr ::std::size_t kField_MinOrMax = 0x30u;
    static constexpr ::std::size_t kField_PropertyType = 0x34u;
    static constexpr ::std::size_t kField_PropertyRatioType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5DE400u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5DE3A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5DE440u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5DE6D0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5DE730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByIsPropertyValueMinOrMax_TypeDefinitionIndex = 23621u;
#pragma pack(push, 1)
class ByIsPropertyValueMinOrMax : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::TargetEvaluator* CompareTargetType; // 0x28
    ::RPG::GameCore::MinMaxType MinOrMax; // 0x30
    ::RPG::GameCore::AbilityProperty PropertyType; // 0x34
    ::RPG::GameCore::AbilityPropertyRatio PropertyRatioType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5DE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsPropertyValueMinOrMax**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5DE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsPropertyValueMinOrMax** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsPropertyValueMinOrMax**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsPropertyValueMinOrMax*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5DE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsPropertyValueMinOrMax* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsPropertyValueMinOrMax*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsPropertyValueMinOrMax**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5DE6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsPropertyValueMinOrMax** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsPropertyValueMinOrMax**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsPropertyValueMinOrMax*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5DE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsPropertyValueMinOrMax* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsPropertyValueMinOrMax*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISPROPERTYVALUEMINORMAX_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByIsPropertyValueMinOrMax) == 0x40, "ByIsPropertyValueMinOrMax size mismatch");
static_assert(offsetof(ByIsPropertyValueMinOrMax, TargetType) == 0x20, "ByIsPropertyValueMinOrMax.TargetType offset mismatch");
static_assert(offsetof(ByIsPropertyValueMinOrMax, CompareTargetType) == 0x28, "ByIsPropertyValueMinOrMax.CompareTargetType offset mismatch");
static_assert(offsetof(ByIsPropertyValueMinOrMax, MinOrMax) == 0x30, "ByIsPropertyValueMinOrMax.MinOrMax offset mismatch");
static_assert(offsetof(ByIsPropertyValueMinOrMax, PropertyType) == 0x34, "ByIsPropertyValueMinOrMax.PropertyType offset mismatch");
static_assert(offsetof(ByIsPropertyValueMinOrMax, PropertyRatioType) == 0x38, "ByIsPropertyValueMinOrMax.PropertyRatioType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
