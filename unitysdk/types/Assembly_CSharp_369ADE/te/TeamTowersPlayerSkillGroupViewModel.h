#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A1900)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_ADDSKILLVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF6A17F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_GET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xF6A18D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_SET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xF6A18E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_GET_SKILLS_OFFSET UNITYSDK_OFFSET(0xF6A18F0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersPlayerSkillGroupViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83764u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Skills_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TitleText_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A1900u;
    static constexpr ::std::uintptr_t kRva_AddSkillViewModel = 0xF6A17F0u;
    static constexpr ::std::uintptr_t kRva_get_TitleText = 0xF6A18D0u;
    static constexpr ::std::uintptr_t kRva_set_TitleText = 0xF6A18E0u;
    static constexpr ::std::uintptr_t kRva_get_Skills = 0xF6A18F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersPlayerSkillGroupViewModel_TypeDefinitionIndex = 83764u;
#pragma pack(push, 1)
class TeamTowersPlayerSkillGroupViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>* m_Skills_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_TitleText_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSkillViewModel = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*, const ::MethodInfo*);
    struct Hook_AddSkillViewModel { static constexpr ::std::uintptr_t rva = 0xF6A17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSkillViewModel"; using Fn = Fn_AddSkillViewModel; };
    ::System::Void AddSkillViewModel(::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_ADDSKILLVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_ADDSKILLVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitleText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleText { static constexpr ::std::uintptr_t rva = 0xF6A18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleText"; using Fn = Fn_get_TitleText; };
    ::RPG::Client::TextID get_TitleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_GET_TITLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_GET_TITLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TitleText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TitleText { static constexpr ::std::uintptr_t rva = 0xF6A18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitleText"; using Fn = Fn_set_TitleText; };
    ::System::Void set_TitleText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_SET_TITLETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_SET_TITLETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Skills = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skills { static constexpr ::std::uintptr_t rva = 0xF6A18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skills"; using Fn = Fn_get_Skills; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>* get_Skills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_GET_SKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLGROUPVIEWMODEL_GET_SKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersPlayerSkillGroupViewModel) == 0x28, "TeamTowersPlayerSkillGroupViewModel size mismatch");
static_assert(offsetof(TeamTowersPlayerSkillGroupViewModel, m_Skills_k_u_BackingField) == 0x10, "TeamTowersPlayerSkillGroupViewModel.m_Skills_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersPlayerSkillGroupViewModel, m_TitleText_k_u_BackingField) == 0x18, "TeamTowersPlayerSkillGroupViewModel.m_TitleText_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
