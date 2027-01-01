#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF69FD60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_REGISTERREFRESHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF6A8620)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_ONSELECTEDSKILLCHANGED_OFFSET UNITYSDK_OFFSET(0xF6A8670)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_INITNEWSKILLS_OFFSET UNITYSDK_OFFSET(0xF6A83E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_GET_SELECTEDSKILL_OFFSET UNITYSDK_OFFSET(0xF6A8700)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_GET_NEWSKILLS_OFFSET UNITYSDK_OFFSET(0xF6A8740)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_GET_SELECTEDSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF6A8780)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersSkillUnlockedViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83762u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RefreshCallBack = 0x10u;
    static constexpr ::std::size_t kField_m_SelectedSkill = 0x18u;
    static constexpr ::std::size_t kField_m_NewSkills = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF69FD60u;
    static constexpr ::std::uintptr_t kRva_RegisterRefreshCallBack = 0xF6A8620u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectedSkillChanged = 0xF6A8670u;
    static constexpr ::std::uintptr_t kRva_m_InitNewSkills = 0xF6A83E0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedSkill = 0xF6A8700u;
    static constexpr ::std::uintptr_t kRva_get_NewSkills = 0xF6A8740u;
    static constexpr ::std::uintptr_t kRva_get_SelectedSkillIndex = 0xF6A8780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersSkillUnlockedViewModel_TypeDefinitionIndex = 83762u;
#pragma pack(push, 1)
class TeamTowersSkillUnlockedViewModel : public ::Il2CppObject {
public:
    ::System::Action* m_RefreshCallBack; // 0x10
    ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* m_SelectedSkill; // 0x18
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>* m_NewSkills; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF69FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterRefreshCallBack = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterRefreshCallBack { static constexpr ::std::uintptr_t rva = 0xF6A8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRefreshCallBack"; using Fn = Fn_RegisterRefreshCallBack; };
    ::System::Void RegisterRefreshCallBack(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_REGISTERREFRESHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_REGISTERREFRESHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSelectedSkillChanged = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*, const ::MethodInfo*);
    struct Hook_m_OnSelectedSkillChanged { static constexpr ::std::uintptr_t rva = 0xF6A8670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectedSkillChanged"; using Fn = Fn_m_OnSelectedSkillChanged; };
    ::System::Void m_OnSelectedSkillChanged(::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_ONSELECTEDSKILLCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_ONSELECTEDSKILLCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitNewSkills = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNewSkills { static constexpr ::std::uintptr_t rva = 0xF6A83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNewSkills"; using Fn = Fn_m_InitNewSkills; };
    ::System::Void m_InitNewSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_INITNEWSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_INITNEWSKILLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedSkill = ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedSkill { static constexpr ::std::uintptr_t rva = 0xF6A8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedSkill"; using Fn = Fn_get_SelectedSkill; };
    ::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* get_SelectedSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_GET_SELECTEDSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_GET_SELECTEDSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewSkills = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewSkills { static constexpr ::std::uintptr_t rva = 0xF6A8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewSkills"; using Fn = Fn_get_NewSkills; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>* get_NewSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_GET_NEWSKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersPlayerSkillViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_GET_NEWSKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedSkillIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedSkillIndex { static constexpr ::std::uintptr_t rva = 0xF6A8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedSkillIndex"; using Fn = Fn_get_SelectedSkillIndex; };
    ::System::UInt32 get_SelectedSkillIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_GET_SELECTEDSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSKILLUNLOCKEDVIEWMODEL_GET_SELECTEDSKILLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersSkillUnlockedViewModel) == 0x28, "TeamTowersSkillUnlockedViewModel size mismatch");
static_assert(offsetof(TeamTowersSkillUnlockedViewModel, m_RefreshCallBack) == 0x10, "TeamTowersSkillUnlockedViewModel.m_RefreshCallBack offset mismatch");
static_assert(offsetof(TeamTowersSkillUnlockedViewModel, m_SelectedSkill) == 0x18, "TeamTowersSkillUnlockedViewModel.m_SelectedSkill offset mismatch");
static_assert(offsetof(TeamTowersSkillUnlockedViewModel, m_NewSkills) == 0x20, "TeamTowersSkillUnlockedViewModel.m_NewSkills offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
