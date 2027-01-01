#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillEffect.h"

#define RPG_GAMECORE_BYCURRENTSKILLEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5AA010)
#define RPG_GAMECORE_BYCURRENTSKILLEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5A9FD0)
#define RPG_GAMECORE_BYCURRENTSKILLEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5AA020)
#define RPG_GAMECORE_BYCURRENTSKILLEFFECT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5AA2C0)
#define RPG_GAMECORE_BYCURRENTSKILLEFFECT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5AA300)

namespace RPG::GameCore {
namespace offsets {
struct ByCurrentSkillEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24095u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillEffect = 0x20u;
    static constexpr ::std::size_t kField_SkillEffectList = 0x28u;
    static constexpr ::std::size_t kField_IncludeInsertAbility = 0x30u;
    static constexpr ::std::size_t kField_AccessClientActiveSkill = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5AA010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5A9FD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5AA020u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5AA2C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5AA300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCurrentSkillEffect_TypeDefinitionIndex = 24095u;
#pragma pack(push, 1)
class ByCurrentSkillEffect : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::RPG::GameCore::ByCurrentSkillEffect__u_u_O;
    ::RPG::GameCore::SkillEffect SkillEffect; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::SkillEffect>* SkillEffectList; // 0x28
    ::System::Boolean IncludeInsertAbility; // 0x30
    ::System::Boolean AccessClientActiveSkill; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5AA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCurrentSkillEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5A9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCurrentSkillEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCurrentSkillEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCurrentSkillEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5AA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCurrentSkillEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCurrentSkillEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCurrentSkillEffect**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5AA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCurrentSkillEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLEFFECT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCurrentSkillEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLEFFECT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCurrentSkillEffect*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5AA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCurrentSkillEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLEFFECT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCurrentSkillEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLEFFECT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCurrentSkillEffect) == 0x38, "ByCurrentSkillEffect size mismatch");
static_assert(offsetof(ByCurrentSkillEffect, SkillEffect) == 0x20, "ByCurrentSkillEffect.SkillEffect offset mismatch");
static_assert(offsetof(ByCurrentSkillEffect, SkillEffectList) == 0x28, "ByCurrentSkillEffect.SkillEffectList offset mismatch");
static_assert(offsetof(ByCurrentSkillEffect, IncludeInsertAbility) == 0x30, "ByCurrentSkillEffect.IncludeInsertAbility offset mismatch");
static_assert(offsetof(ByCurrentSkillEffect, AccessClientActiveSkill) == 0x31, "ByCurrentSkillEffect.AccessClientActiveSkill offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
