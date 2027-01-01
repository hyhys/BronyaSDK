#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F561560)
#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F561530)
#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F561570)
#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F561790)
#define RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5617C0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareControlSkillEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24099u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ControlSkillType = 0x28u;
    static constexpr ::std::size_t kField_SkillEffectList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F561560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F561530u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F561570u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F561790u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5617C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareControlSkillEffect_TypeDefinitionIndex = 24099u;
#pragma pack(push, 1)
class ByCompareControlSkillEffect : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::RPG::GameCore::ByCompareControlSkillEffect__u_u_O;
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::ControlSkillType ControlSkillType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::SkillEffect>* SkillEffectList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F561560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareControlSkillEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F561530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareControlSkillEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareControlSkillEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareControlSkillEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F561570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareControlSkillEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareControlSkillEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareControlSkillEffect**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F561790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareControlSkillEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareControlSkillEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareControlSkillEffect*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5617C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareControlSkillEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareControlSkillEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECONTROLSKILLEFFECT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareControlSkillEffect) == 0x38, "ByCompareControlSkillEffect size mismatch");
static_assert(offsetof(ByCompareControlSkillEffect, TargetType) == 0x20, "ByCompareControlSkillEffect.TargetType offset mismatch");
static_assert(offsetof(ByCompareControlSkillEffect, ControlSkillType) == 0x28, "ByCompareControlSkillEffect.ControlSkillType offset mismatch");
static_assert(offsetof(ByCompareControlSkillEffect, SkillEffectList) == 0x30, "ByCompareControlSkillEffect.SkillEffectList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
