#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nu/NullableBool.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillTargetType.h"

#define RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5AB4A0)
#define RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5AB470)
#define RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5AB4B0)
#define RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5AB710)
#define RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5AB740)

namespace RPG::GameCore {
namespace offsets {
struct ByCurrentSkillTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24600u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_IsDynamic = 0x24u;
    static constexpr ::std::size_t kField_AccessClientActiveSkill = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5AB4A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5AB470u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5AB4B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5AB710u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5AB740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCurrentSkillTargetType_TypeDefinitionIndex = 24600u;
#pragma pack(push, 1)
class ByCurrentSkillTargetType : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::SkillTargetType TargetType; // 0x20
    ::RPG::GameCore::NullableBool IsDynamic; // 0x24
    ::System::Boolean AccessClientActiveSkill; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5AB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCurrentSkillTargetType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5AB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCurrentSkillTargetType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCurrentSkillTargetType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCurrentSkillTargetType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5AB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCurrentSkillTargetType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCurrentSkillTargetType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCurrentSkillTargetType**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5AB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCurrentSkillTargetType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCurrentSkillTargetType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCurrentSkillTargetType*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5AB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCurrentSkillTargetType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCurrentSkillTargetType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCURRENTSKILLTARGETTYPE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCurrentSkillTargetType) == 0x30, "ByCurrentSkillTargetType size mismatch");
static_assert(offsetof(ByCurrentSkillTargetType, TargetType) == 0x20, "ByCurrentSkillTargetType.TargetType offset mismatch");
static_assert(offsetof(ByCurrentSkillTargetType, IsDynamic) == 0x24, "ByCurrentSkillTargetType.IsDynamic offset mismatch");
static_assert(offsetof(ByCurrentSkillTargetType, AccessClientActiveSkill) == 0x28, "ByCurrentSkillTargetType.AccessClientActiveSkill offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
