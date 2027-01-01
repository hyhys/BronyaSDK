#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F592E00)
#define RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F592DD0)
#define RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F592E10)
#define RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5930F0)
#define RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F593120)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareSkillBPChangePreview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24604u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseCurrentSkill = 0x20u;
    static constexpr ::std::size_t kField_ControlSkillType = 0x24u;
    static constexpr ::std::size_t kField_CompareType = 0x28u;
    static constexpr ::std::size_t kField_CompareValue = 0x30u;
    static constexpr ::std::size_t kField_MatchedModifierName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F592E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F592DD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F592E10u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5930F0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F593120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareSkillBPChangePreview_TypeDefinitionIndex = 24604u;
#pragma pack(push, 1)
class ByCompareSkillBPChangePreview : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::Boolean UseCurrentSkill; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::ControlSkillType ControlSkillType; // 0x24
    ::RPG::GameCore::CompareType CompareType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x30
    ::System::String* MatchedModifierName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F592E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSkillBPChangePreview**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F592DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareSkillBPChangePreview** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSkillBPChangePreview**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSkillBPChangePreview*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F592E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareSkillBPChangePreview* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSkillBPChangePreview*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSkillBPChangePreview**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5930F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareSkillBPChangePreview** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSkillBPChangePreview**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSkillBPChangePreview*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F593120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareSkillBPChangePreview* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSkillBPChangePreview*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESKILLBPCHANGEPREVIEW_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareSkillBPChangePreview) == 0x40, "ByCompareSkillBPChangePreview size mismatch");
static_assert(offsetof(ByCompareSkillBPChangePreview, UseCurrentSkill) == 0x20, "ByCompareSkillBPChangePreview.UseCurrentSkill offset mismatch");
static_assert(offsetof(ByCompareSkillBPChangePreview, ControlSkillType) == 0x24, "ByCompareSkillBPChangePreview.ControlSkillType offset mismatch");
static_assert(offsetof(ByCompareSkillBPChangePreview, CompareType) == 0x28, "ByCompareSkillBPChangePreview.CompareType offset mismatch");
static_assert(offsetof(ByCompareSkillBPChangePreview, CompareValue) == 0x30, "ByCompareSkillBPChangePreview.CompareValue offset mismatch");
static_assert(offsetof(ByCompareSkillBPChangePreview, MatchedModifierName) == 0x38, "ByCompareSkillBPChangePreview.MatchedModifierName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
