#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5DCFC0)
#define RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5DCF90)
#define RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5DCFD0)
#define RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5DD150)
#define RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5DD180)

namespace RPG::GameCore {
namespace offsets {
struct ByIsMultiTargetCustomTeamFormation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23712u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5DCFC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5DCF90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5DCFD0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5DD150u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5DD180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByIsMultiTargetCustomTeamFormation_TypeDefinitionIndex = 23712u;
#pragma pack(push, 1)
class ByIsMultiTargetCustomTeamFormation : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5DCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5DCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5DCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5DD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5DD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByIsMultiTargetCustomTeamFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYISMULTITARGETCUSTOMTEAMFORMATION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByIsMultiTargetCustomTeamFormation) == 0x28, "ByIsMultiTargetCustomTeamFormation size mismatch");
static_assert(offsetof(ByIsMultiTargetCustomTeamFormation, Team) == 0x20, "ByIsMultiTargetCustomTeamFormation.Team offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
