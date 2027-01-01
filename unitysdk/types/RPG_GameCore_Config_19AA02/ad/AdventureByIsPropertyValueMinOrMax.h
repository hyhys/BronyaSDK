#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAbilityPropertyRatio.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinMaxType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F479160)
#define RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F479100)
#define RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4791A0)
#define RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F4794D0)
#define RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F479530)

namespace RPG::GameCore {
namespace offsets {
struct AdventureByIsPropertyValueMinOrMax_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21230u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_CompareTargetType = 0x28u;
    static constexpr ::std::size_t kField_AliveOnly = 0x30u;
    static constexpr ::std::size_t kField_MinOrMax = 0x34u;
    static constexpr ::std::size_t kField_PropertyType = 0x38u;
    static constexpr ::std::size_t kField_PropertyRatioType = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F479160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F479100u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4791A0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F4794D0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F479530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureByIsPropertyValueMinOrMax_TypeDefinitionIndex = 21230u;
#pragma pack(push, 1)
class AdventureByIsPropertyValueMinOrMax : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::TargetEvaluator* CompareTargetType; // 0x28
    ::System::Boolean AliveOnly; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::MinMaxType MinOrMax; // 0x34
    ::RPG::GameCore::AdventureAbilityProperty PropertyType; // 0x38
    ::RPG::GameCore::AdventureAbilityPropertyRatio PropertyRatioType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F479160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F479100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4791A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F4794D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F479530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsPropertyValueMinOrMax*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISPROPERTYVALUEMINORMAX_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureByIsPropertyValueMinOrMax) == 0x40, "AdventureByIsPropertyValueMinOrMax size mismatch");
static_assert(offsetof(AdventureByIsPropertyValueMinOrMax, TargetType) == 0x20, "AdventureByIsPropertyValueMinOrMax.TargetType offset mismatch");
static_assert(offsetof(AdventureByIsPropertyValueMinOrMax, CompareTargetType) == 0x28, "AdventureByIsPropertyValueMinOrMax.CompareTargetType offset mismatch");
static_assert(offsetof(AdventureByIsPropertyValueMinOrMax, AliveOnly) == 0x30, "AdventureByIsPropertyValueMinOrMax.AliveOnly offset mismatch");
static_assert(offsetof(AdventureByIsPropertyValueMinOrMax, MinOrMax) == 0x34, "AdventureByIsPropertyValueMinOrMax.MinOrMax offset mismatch");
static_assert(offsetof(AdventureByIsPropertyValueMinOrMax, PropertyType) == 0x38, "AdventureByIsPropertyValueMinOrMax.PropertyType offset mismatch");
static_assert(offsetof(AdventureByIsPropertyValueMinOrMax, PropertyRatioType) == 0x3C, "AdventureByIsPropertyValueMinOrMax.PropertyRatioType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
