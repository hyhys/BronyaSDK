#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD706700)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xD70A710)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD707760)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xD70A960)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETPINNEDAVATARS_OFFSET UNITYSDK_OFFSET(0xD70AB60)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETTEAMSAVE_OFFSET UNITYSDK_OFFSET(0xD70B270)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SAVETEAM_OFFSET UNITYSDK_OFFSET(0xD70B930)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETFINISHEDSTARNUM_OFFSET UNITYSDK_OFFSET(0xD7070A0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SYNCBATTLETARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xD706A30)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_ISTARGETCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD70C570)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_TRYGETLOWERLEVELTEAMSAVE_OFFSET UNITYSDK_OFFSET(0xD70B480)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_PROCESSTEAMSAVE_OFFSET UNITYSDK_OFFSET(0xD70B680)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_BATTLETARGETLIST_OFFSET UNITYSDK_OFFSET(0xD70C1B0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_FINISHEDBATTLETARGETCOUNT_OFFSET UNITYSDK_OFFSET(0xD706B90)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD70C5E0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_ISCHALLENGED_OFFSET UNITYSDK_OFFSET(0xD707D00)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SET_ISCHALLENGED_OFFSET UNITYSDK_OFFSET(0xD70C250)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_NEEDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xD70C820)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SET_NEEDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xD70CA80)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_DIFFICULTYLEVEL_OFFSET UNITYSDK_OFFSET(0xD7074E0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_STARNUM_OFFSET UNITYSDK_OFFSET(0xD70CDA0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_MANIKINPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD70CE70)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_MANIKINPREFABCONFIG_OFFSET UNITYSDK_OFFSET(0xD70CEC0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_VHSTAGEMECHANISM_OFFSET UNITYSDK_OFFSET(0xD70CF10)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD70CF80)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_GROUPTITLE_OFFSET UNITYSDK_OFFSET(0xD709630)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_RECOMMENDKEY_OFFSET UNITYSDK_OFFSET(0xD7090A0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_TRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xD70AB10)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xD70C7D0)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64130u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetStatus = 0x10u;
    static constexpr ::std::size_t kField_m_GroupRow = 0x18u;
    static constexpr ::std::size_t kField_m_LevelRow = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD706700u;
    static constexpr ::std::uintptr_t kRva_GetMonsterData = 0xD70A710u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xD707760u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xD70A960u;
    static constexpr ::std::uintptr_t kRva_GetPinnedAvatars = 0xD70AB60u;
    static constexpr ::std::uintptr_t kRva_GetTeamSave = 0xD70B270u;
    static constexpr ::std::uintptr_t kRva_SaveTeam = 0xD70B930u;
    static constexpr ::std::uintptr_t kRva_GetFinishedStarNum = 0xD7070A0u;
    static constexpr ::std::uintptr_t kRva_SyncBattleTargetCount = 0xD706A30u;
    static constexpr ::std::uintptr_t kRva_IsTargetComplete = 0xD70C570u;
    static constexpr ::std::uintptr_t kRva_m_TryGetLowerLevelTeamSave = 0xD70B480u;
    static constexpr ::std::uintptr_t kRva_m_ProcessTeamSave = 0xD70B680u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargetList = 0xD70C1B0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedBattleTargetCount = 0xD706B90u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xD70C5E0u;
    static constexpr ::std::uintptr_t kRva_get_IsChallenged = 0xD707D00u;
    static constexpr ::std::uintptr_t kRva_set_IsChallenged = 0xD70C250u;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayUnlockAnim = 0xD70C820u;
    static constexpr ::std::uintptr_t kRva_set_NeedPlayUnlockAnim = 0xD70CA80u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyLevel = 0xD7074E0u;
    static constexpr ::std::uintptr_t kRva_get_StarNum = 0xD70CDA0u;
    static constexpr ::std::uintptr_t kRva_get_ManikinPrefabPath = 0xD70CE70u;
    static constexpr ::std::uintptr_t kRva_get_ManikinPrefabConfig = 0xD70CEC0u;
    static constexpr ::std::uintptr_t kRva_get_VHStageMechanism = 0xD70CF10u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD70CF80u;
    static constexpr ::std::uintptr_t kRva_get_GroupTitle = 0xD709630u;
    static constexpr ::std::uintptr_t kRva_get_RecommendKey = 0xD7090A0u;
    static constexpr ::std::uintptr_t kRva_get_u_TrialAvatar = 0xD70AB10u;
    static constexpr ::std::uintptr_t kRva_get_u_LevelID = 0xD70C7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendLevelData_TypeDefinitionIndex = 64130u;
#pragma pack(push, 1)
class ActivityLocalLegendLevelData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityLocalLegendLevelData__u_u_c;
    ::Il2CppArray<::System::Boolean>* m_TargetStatus; // 0x10
    ::RPG::GameCore::ActivityLocalLegendGroupConfigRow* m_GroupRow; // 0x18
    ::RPG::GameCore::ActivityLocalLegendStageConfigRow* m_LevelRow; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD706700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMonsterData = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterData { static constexpr ::std::uintptr_t rva = 0xD70A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterData"; using Fn = Fn_GetMonsterData; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETMONSTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD707760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xD70A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPinnedAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPinnedAvatars { static constexpr ::std::uintptr_t rva = 0xD70AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPinnedAvatars"; using Fn = Fn_GetPinnedAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetPinnedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETPINNEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETPINNEDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamSave = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamSave { static constexpr ::std::uintptr_t rva = 0xD70B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamSave"; using Fn = Fn_GetTeamSave; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTeamSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETTEAMSAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETTEAMSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveTeam = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SaveTeam { static constexpr ::std::uintptr_t rva = 0xD70B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTeam"; using Fn = Fn_SaveTeam; };
    ::System::Void SaveTeam(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SAVETEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SAVETEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFinishedStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedStarNum { static constexpr ::std::uintptr_t rva = 0xD7070A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedStarNum"; using Fn = Fn_GetFinishedStarNum; };
    ::System::UInt32 GetFinishedStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETFINISHEDSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GETFINISHEDSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncBattleTargetCount = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncBattleTargetCount { static constexpr ::std::uintptr_t rva = 0xD706A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBattleTargetCount"; using Fn = Fn_SyncBattleTargetCount; };
    ::System::Void SyncBattleTargetCount(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SYNCBATTLETARGETCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SYNCBATTLETARGETCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTargetComplete = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsTargetComplete { static constexpr ::std::uintptr_t rva = 0xD70C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetComplete"; using Fn = Fn_IsTargetComplete; };
    ::System::Boolean IsTargetComplete(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_ISTARGETCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_ISTARGETCOMPLETE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetLowerLevelTeamSave = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryGetLowerLevelTeamSave { static constexpr ::std::uintptr_t rva = 0xD70B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetLowerLevelTeamSave"; using Fn = Fn_m_TryGetLowerLevelTeamSave; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_TryGetLowerLevelTeamSave(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_TRYGETLOWERLEVELTEAMSAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_TRYGETLOWERLEVELTEAMSAVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessTeamSave = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppList<::Il2CppObject*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ProcessTeamSave { static constexpr ::std::uintptr_t rva = 0xD70B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessTeamSave"; using Fn = Fn_m_ProcessTeamSave; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_ProcessTeamSave(::Il2CppList<::Il2CppObject*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_PROCESSTEAMSAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppList<::Il2CppObject*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_PROCESSTEAMSAVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BattleTargetList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargetList { static constexpr ::std::uintptr_t rva = 0xD70C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargetList"; using Fn = Fn_get_BattleTargetList; };
    ::Il2CppList<::System::UInt32>* get_BattleTargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_BATTLETARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_BATTLETARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedBattleTargetCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedBattleTargetCount { static constexpr ::std::uintptr_t rva = 0xD706B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedBattleTargetCount"; using Fn = Fn_get_FinishedBattleTargetCount; };
    ::System::UInt32 get_FinishedBattleTargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_FINISHEDBATTLETARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_FINISHEDBATTLETARGETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xD70C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChallenged { static constexpr ::std::uintptr_t rva = 0xD707D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChallenged"; using Fn = Fn_get_IsChallenged; };
    ::System::Boolean get_IsChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_ISCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_ISCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsChallenged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsChallenged { static constexpr ::std::uintptr_t rva = 0xD70C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsChallenged"; using Fn = Fn_set_IsChallenged; };
    ::System::Void set_IsChallenged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SET_ISCHALLENGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SET_ISCHALLENGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedPlayUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xD70C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedPlayUnlockAnim"; using Fn = Fn_get_NeedPlayUnlockAnim; };
    ::System::Boolean get_NeedPlayUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_NEEDPLAYUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_NEEDPLAYUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedPlayUnlockAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xD70CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedPlayUnlockAnim"; using Fn = Fn_set_NeedPlayUnlockAnim; };
    ::System::Void set_NeedPlayUnlockAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SET_NEEDPLAYUNLOCKANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_SET_NEEDPLAYUNLOCKANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DifficultyLevel = ::RPG::GameCore::ActivityLocalLegendDifficulty (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyLevel { static constexpr ::std::uintptr_t rva = 0xD7074E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyLevel"; using Fn = Fn_get_DifficultyLevel; };
    ::RPG::GameCore::ActivityLocalLegendDifficulty get_DifficultyLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_DIFFICULTYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityLocalLegendDifficulty (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_DIFFICULTYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarNum { static constexpr ::std::uintptr_t rva = 0xD70CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarNum"; using Fn = Fn_get_StarNum; };
    ::System::UInt32 get_StarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_STARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_STARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManikinPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManikinPrefabPath { static constexpr ::std::uintptr_t rva = 0xD70CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManikinPrefabPath"; using Fn = Fn_get_ManikinPrefabPath; };
    ::System::String* get_ManikinPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_MANIKINPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_MANIKINPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManikinPrefabConfig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManikinPrefabConfig { static constexpr ::std::uintptr_t rva = 0xD70CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManikinPrefabConfig"; using Fn = Fn_get_ManikinPrefabConfig; };
    ::System::String* get_ManikinPrefabConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_MANIKINPREFABCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_MANIKINPREFABCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VHStageMechanism = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_VHStageMechanism { static constexpr ::std::uintptr_t rva = 0xD70CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VHStageMechanism"; using Fn = Fn_get_VHStageMechanism; };
    ::RPG::Client::TextID get_VHStageMechanism(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_VHSTAGEMECHANISM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_VHSTAGEMECHANISM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD70CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupTitle { static constexpr ::std::uintptr_t rva = 0xD709630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupTitle"; using Fn = Fn_get_GroupTitle; };
    ::RPG::Client::TextID get_GroupTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_GROUPTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_GROUPTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendKey { static constexpr ::std::uintptr_t rva = 0xD7090A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendKey"; using Fn = Fn_get_RecommendKey; };
    ::System::UInt32 get_RecommendKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_RECOMMENDKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_RECOMMENDKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_TrialAvatar = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TrialAvatar { static constexpr ::std::uintptr_t rva = 0xD70AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TrialAvatar"; using Fn = Fn_get_u_TrialAvatar; };
    ::Il2CppArray<::System::UInt32>* get_u_TrialAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_TRIALAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_TRIALAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LevelID { static constexpr ::std::uintptr_t rva = 0xD70C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LevelID"; using Fn = Fn_get_u_LevelID; };
    ::System::UInt32 get_u_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDLEVELDATA_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendLevelData) == 0x28, "ActivityLocalLegendLevelData size mismatch");
static_assert(offsetof(ActivityLocalLegendLevelData, m_TargetStatus) == 0x10, "ActivityLocalLegendLevelData.m_TargetStatus offset mismatch");
static_assert(offsetof(ActivityLocalLegendLevelData, m_GroupRow) == 0x18, "ActivityLocalLegendLevelData.m_GroupRow offset mismatch");
static_assert(offsetof(ActivityLocalLegendLevelData, m_LevelRow) == 0x20, "ActivityLocalLegendLevelData.m_LevelRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
