#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A1950)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_REGISTEROVERVIEWREFRESHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF6A20E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_INITPLAYERSKILLGROUPS_OFFSET UNITYSDK_OFFSET(0xF6A1AA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_ADDSKILLGROUP_OFFSET UNITYSDK_OFFSET(0xF6A2130)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_INITPLAYERSKILLS_OFFSET UNITYSDK_OFFSET(0xF6A1C30)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_ONSELECTEDSKILLCHANGED_OFFSET UNITYSDK_OFFSET(0xF6A23A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_GET_PLAYERSKILLGROUPS_OFFSET UNITYSDK_OFFSET(0xF6A2430)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_GET_SELECTEDSKILL_OFFSET UNITYSDK_OFFSET(0xF6A2590)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersPlayerSkillOverviewViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83765u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerSkillGroupDict = 0x10u;
    static constexpr ::std::size_t kField_m_SelectedSkill = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerSkillGroups = 0x20u;
    static constexpr ::std::size_t kField_m_RefreshOverviewCallBack = 0x28u;
    static constexpr ::std::size_t kField_m_Repository = 0x30u;
    static constexpr ::std::size_t kField_m_PlayerSkillInfoList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A1950u;
    static constexpr ::std::uintptr_t kRva_RegisterOverviewRefreshCallBack = 0xF6A20E0u;
    static constexpr ::std::uintptr_t kRva_m_InitPlayerSkillGroups = 0xF6A1AA0u;
    static constexpr ::std::uintptr_t kRva_m_AddSkillGroup = 0xF6A2130u;
    static constexpr ::std::uintptr_t kRva_m_InitPlayerSkills = 0xF6A1C30u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectedSkillChanged = 0xF6A23A0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerSkillGroups = 0xF6A2430u;
    static constexpr ::std::uintptr_t kRva_get_SelectedSkill = 0xF6A2590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersPlayerSkillOverviewViewModel_TypeDefinitionIndex = 83765u;
#pragma pack(push, 1)
class TeamTowersPlayerSkillOverviewViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TeamTowers::TeamTowersPlayerSkillOverviewViewModel__u_u_c;
    ::Il2CppDictionary<::RPG::GameCore::TeamTowersPlayerSkillType, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*>* m_PlayerSkillGroupDict; // 0x10
    ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* m_SelectedSkill; // 0x18
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*>* m_PlayerSkillGroups; // 0x20
    ::Il2CppObject* m_RefreshOverviewCallBack; // 0x28
    ::LGGELBFHJIM* m_Repository; // 0x30
    ::Il2CppList<::DFGLKHAAGJB*>* m_PlayerSkillInfoList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterOverviewRefreshCallBack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterOverviewRefreshCallBack { static constexpr ::std::uintptr_t rva = 0xF6A20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOverviewRefreshCallBack"; using Fn = Fn_RegisterOverviewRefreshCallBack; };
    ::System::Void RegisterOverviewRefreshCallBack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_REGISTEROVERVIEWREFRESHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_REGISTEROVERVIEWREFRESHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPlayerSkillGroups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPlayerSkillGroups { static constexpr ::std::uintptr_t rva = 0xF6A1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPlayerSkillGroups"; using Fn = Fn_m_InitPlayerSkillGroups; };
    ::System::Void m_InitPlayerSkillGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_INITPLAYERSKILLGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_INITPLAYERSKILLGROUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddSkillGroup = ::System::Void (*)(void*, ::RPG::GameCore::TeamTowersPlayerSkillType, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_AddSkillGroup { static constexpr ::std::uintptr_t rva = 0xF6A2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSkillGroup"; using Fn = Fn_m_AddSkillGroup; };
    ::System::Void m_AddSkillGroup(::RPG::GameCore::TeamTowersPlayerSkillType a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_ADDSKILLGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamTowersPlayerSkillType, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_ADDSKILLGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitPlayerSkills = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPlayerSkills { static constexpr ::std::uintptr_t rva = 0xF6A1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPlayerSkills"; using Fn = Fn_m_InitPlayerSkills; };
    ::System::Void m_InitPlayerSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_INITPLAYERSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_INITPLAYERSKILLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelectedSkillChanged = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*, const ::MethodInfo*);
    struct Hook_m_OnSelectedSkillChanged { static constexpr ::std::uintptr_t rva = 0xF6A23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectedSkillChanged"; using Fn = Fn_m_OnSelectedSkillChanged; };
    ::System::Void m_OnSelectedSkillChanged(::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_ONSELECTEDSKILLCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_ONSELECTEDSKILLCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerSkillGroups = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerSkillGroups { static constexpr ::std::uintptr_t rva = 0xF6A2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerSkillGroups"; using Fn = Fn_get_PlayerSkillGroups; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*>* get_PlayerSkillGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_GET_PLAYERSKILLGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillGroupViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_GET_PLAYERSKILLGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedSkill = ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedSkill { static constexpr ::std::uintptr_t rva = 0xF6A2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedSkill"; using Fn = Fn_get_SelectedSkill; };
    ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* get_SelectedSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_GET_SELECTEDSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSPLAYERSKILLOVERVIEWVIEWMODEL_GET_SELECTEDSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersPlayerSkillOverviewViewModel) == 0x40, "TeamTowersPlayerSkillOverviewViewModel size mismatch");
static_assert(offsetof(TeamTowersPlayerSkillOverviewViewModel, m_PlayerSkillGroupDict) == 0x10, "TeamTowersPlayerSkillOverviewViewModel.m_PlayerSkillGroupDict offset mismatch");
static_assert(offsetof(TeamTowersPlayerSkillOverviewViewModel, m_SelectedSkill) == 0x18, "TeamTowersPlayerSkillOverviewViewModel.m_SelectedSkill offset mismatch");
static_assert(offsetof(TeamTowersPlayerSkillOverviewViewModel, m_PlayerSkillGroups) == 0x20, "TeamTowersPlayerSkillOverviewViewModel.m_PlayerSkillGroups offset mismatch");
static_assert(offsetof(TeamTowersPlayerSkillOverviewViewModel, m_RefreshOverviewCallBack) == 0x28, "TeamTowersPlayerSkillOverviewViewModel.m_RefreshOverviewCallBack offset mismatch");
static_assert(offsetof(TeamTowersPlayerSkillOverviewViewModel, m_Repository) == 0x30, "TeamTowersPlayerSkillOverviewViewModel.m_Repository offset mismatch");
static_assert(offsetof(TeamTowersPlayerSkillOverviewViewModel, m_PlayerSkillInfoList) == 0x38, "TeamTowersPlayerSkillOverviewViewModel.m_PlayerSkillInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
