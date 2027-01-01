#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF693700)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_UPDATERANKINGDATA_OFFSET UNITYSDK_OFFSET(0xF692EB0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_GETFRIENDRANKLIST_OFFSET UNITYSDK_OFFSET(0xF693190)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_GETSELFRANKDATA_OFFSET UNITYSDK_OFFSET(0xF6931D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_BUILDFRIENDRANKLIST_OFFSET UNITYSDK_OFFSET(0xF693210)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersFriendRankDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83737u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FriendRankList = 0x10u;
    static constexpr ::std::size_t kField_m_SelfRankData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF693700u;
    static constexpr ::std::uintptr_t kRva_UpdateRankingData = 0xF692EB0u;
    static constexpr ::std::uintptr_t kRva_GetFriendRankList = 0xF693190u;
    static constexpr ::std::uintptr_t kRva_GetSelfRankData = 0xF6931D0u;
    static constexpr ::std::uintptr_t kRva_m_BuildFriendRankList = 0xF693210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersFriendRankDialogViewModel_TypeDefinitionIndex = 83737u;
#pragma pack(push, 1)
class TeamTowersFriendRankDialogViewModel : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::TeamTowers::TeamTowersFriendRankDialogViewModel__u_u_c_u_DisplayClass0_0;
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersFriendData*>* m_FriendRankList; // 0x10
    ::RPG::Client::TeamTowers::TeamTowersFriendData* m_SelfRankData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF693700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRankingData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRankingData { static constexpr ::std::uintptr_t rva = 0xF692EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRankingData"; using Fn = Fn_UpdateRankingData; };
    ::RPG::Client::Promises::IPromise* UpdateRankingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_UPDATERANKINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_UPDATERANKINGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFriendRankList = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersFriendData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFriendRankList { static constexpr ::std::uintptr_t rva = 0xF693190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendRankList"; using Fn = Fn_GetFriendRankList; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersFriendData*>* GetFriendRankList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_GETFRIENDRANKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersFriendData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_GETFRIENDRANKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelfRankData = ::RPG::Client::TeamTowers::TeamTowersFriendData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelfRankData { static constexpr ::std::uintptr_t rva = 0xF6931D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelfRankData"; using Fn = Fn_GetSelfRankData; };
    ::RPG::Client::TeamTowers::TeamTowersFriendData* GetSelfRankData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_GETSELFRANKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersFriendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_GETSELFRANKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildFriendRankList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FriendRankingInfo*>*, const ::MethodInfo*);
    struct Hook_m_BuildFriendRankList { static constexpr ::std::uintptr_t rva = 0xF693210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildFriendRankList"; using Fn = Fn_m_BuildFriendRankList; };
    ::System::Void m_BuildFriendRankList(::Il2CppList<::RPG::Client::FriendRankingInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_BUILDFRIENDRANKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::FriendRankingInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDRANKDIALOGVIEWMODEL_BUILDFRIENDRANKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersFriendRankDialogViewModel) == 0x20, "TeamTowersFriendRankDialogViewModel size mismatch");
static_assert(offsetof(TeamTowersFriendRankDialogViewModel, m_FriendRankList) == 0x10, "TeamTowersFriendRankDialogViewModel.m_FriendRankList offset mismatch");
static_assert(offsetof(TeamTowersFriendRankDialogViewModel, m_SelfRankData) == 0x18, "TeamTowersFriendRankDialogViewModel.m_SelfRankData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
