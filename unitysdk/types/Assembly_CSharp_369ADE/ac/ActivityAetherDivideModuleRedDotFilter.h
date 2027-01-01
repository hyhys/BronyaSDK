#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD5652E0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWGYM_OFFSET UNITYSDK_OFFSET(0xD562820)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWCHALLENGE_OFFSET UNITYSDK_OFFSET(0xD562880)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_AETHERDIVIDELEVELREWARDDATA_OFFSET UNITYSDK_OFFSET(0xD5628E0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET UNITYSDK_OFFSET(0xD5629C0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD562DB0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATECANTAKEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD563980)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWGYM_OFFSET UNITYSDK_OFFSET(0xD563C70)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWCHALLENGERANK_OFFSET UNITYSDK_OFFSET(0xD563F70)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xD564240)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xD5642D0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5647D0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xD5648C0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATEALLREDDOT_OFFSET UNITYSDK_OFFSET(0xD564D20)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATEISNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xD564E10)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATECANTAKEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD564E60)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATEACTIVITYREWARDSEENREDDOT_OFFSET UNITYSDK_OFFSET(0xD564EB0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONMISSIONSYNC_OFFSET UNITYSDK_OFFSET(0xD564FE0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONFINISHMAINMISSION_OFFSET UNITYSDK_OFFSET(0xD565040)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONTERMINALREDDOTREFRESH_OFFSET UNITYSDK_OFFSET(0xD565190)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xD5651F0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_INITACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0xD564390)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_SETUNLOCKMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xD5645D0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_RECONSTRUCTTYPEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xD563140)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GETACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD563090)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_AETHERDIVIDEMODULE_OFFSET UNITYSDK_OFFSET(0xD563EE0)

namespace RPG::Client {
namespace offsets {
struct ActivityAetherDivideModuleRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69956u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockMissionIDList = 0x10u;
    static constexpr ::std::size_t kField_RewardTypeCanTakeGroupIdList = 0x18u;
    static constexpr ::std::size_t kField_m_GetAvatarTypeContainGroupIdList = 0x20u;
    static constexpr ::std::size_t kField_NewGymIdList = 0x28u;
    static constexpr ::std::size_t kField_CanTakeRewardActivityAetherDivideDataIdList = 0x30u;
    static constexpr ::std::size_t kField_m_RewardTypeContainGroupIdList = 0x38u;
    static constexpr ::std::size_t kField_NewActivityAetherDivideDataIdList = 0x40u;
    static constexpr ::std::size_t kField_RewardTypeNewGroupIdList = 0x48u;
    static constexpr ::std::size_t kField_GetAvatarTypeNewGroupIdList = 0x50u;
    static constexpr ::std::size_t kField_NewChallengeRankIdList = 0x58u;
    static constexpr ::std::size_t kField_GetAvatarTypeGroupIdList = 0x60u;
    static constexpr ::std::size_t kField_IsActivityRewardSeen = 0x68u;
    static constexpr ::std::size_t kField_m_AetherDivideGoToFinalMissionID = 0x6Cu;
    static constexpr ::std::size_t kField_m_FinalGetAvatarRewardTypeGroupID = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5652E0u;
    static constexpr ::std::uintptr_t kRva_get_HasNewGym = 0xD562820u;
    static constexpr ::std::uintptr_t kRva_get_HasNewChallenge = 0xD562880u;
    static constexpr ::std::uintptr_t kRva_get_AetherDivideLevelRewardData = 0xD5628E0u;
    static constexpr ::std::uintptr_t kRva_get_IsActivityGoToEveryDayActive = 0xD5629C0u;
    static constexpr ::std::uintptr_t kRva_UpdateIsNewRedDot = 0xD562DB0u;
    static constexpr ::std::uintptr_t kRva_UpdateCanTakeRewardRedDot = 0xD563980u;
    static constexpr ::std::uintptr_t kRva_UpdateNewGym = 0xD563C70u;
    static constexpr ::std::uintptr_t kRva_UpdateNewChallengeRank = 0xD563F70u;
    static constexpr ::std::uintptr_t kRva_UpdateQuestReward = 0xD564240u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD5642D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD5647D0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xD5648C0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateAllRedDot = 0xD564D20u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateIsNewRedDot = 0xD564E10u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateCanTakeRewardRedDot = 0xD564E60u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateActivityRewardSeenRedDot = 0xD564EB0u;
    static constexpr ::std::uintptr_t kRva_m_OnMissionSync = 0xD564FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishMainMission = 0xD565040u;
    static constexpr ::std::uintptr_t kRva_m_OnTerminalReddotRefresh = 0xD565190u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestUpdated = 0xD5651F0u;
    static constexpr ::std::uintptr_t kRva_m_InitActivityType = 0xD564390u;
    static constexpr ::std::uintptr_t kRva_m_SetUnlockMissionList = 0xD5645D0u;
    static constexpr ::std::uintptr_t kRva_m_ReConstructTypeGroupIdList = 0xD563140u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityPanelData = 0xD563090u;
    static constexpr ::std::uintptr_t kRva_get_u_AetherDivideModule = 0xD563EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityAetherDivideModuleRedDotFilter_TypeDefinitionIndex = 69956u;
#pragma pack(push, 1)
class ActivityAetherDivideModuleRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    using u_u_c_u_DisplayClass35_0 = ::RPG::Client::ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass35_1 = ::RPG::Client::ActivityAetherDivideModuleRedDotFilter__u_u_c_u_DisplayClass35_1;
    ::Il2CppList<::System::UInt32>* m_UnlockMissionIDList; // 0x10
    ::Il2CppList<::System::UInt32>* RewardTypeCanTakeGroupIdList; // 0x18
    ::Il2CppList<::System::UInt32>* m_GetAvatarTypeContainGroupIdList; // 0x20
    ::Il2CppList<::System::UInt32>* NewGymIdList; // 0x28
    ::Il2CppList<::System::UInt32>* CanTakeRewardActivityAetherDivideDataIdList; // 0x30
    ::Il2CppList<::System::UInt32>* m_RewardTypeContainGroupIdList; // 0x38
    ::Il2CppList<::System::UInt32>* NewActivityAetherDivideDataIdList; // 0x40
    ::Il2CppList<::System::UInt32>* RewardTypeNewGroupIdList; // 0x48
    ::Il2CppList<::System::UInt32>* GetAvatarTypeNewGroupIdList; // 0x50
    ::Il2CppList<::System::UInt32>* NewChallengeRankIdList; // 0x58
    ::Il2CppList<::System::UInt32>* GetAvatarTypeGroupIdList; // 0x60
    ::System::Boolean IsActivityRewardSeen; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::UInt32 m_AetherDivideGoToFinalMissionID; // 0x6C
    ::System::UInt32 m_FinalGetAvatarRewardTypeGroupID; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5652E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNewGym = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNewGym { static constexpr ::std::uintptr_t rva = 0xD562820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNewGym"; using Fn = Fn_get_HasNewGym; };
    ::System::Boolean get_HasNewGym(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWGYM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWGYM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNewChallenge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNewChallenge { static constexpr ::std::uintptr_t rva = 0xD562880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNewChallenge"; using Fn = Fn_get_HasNewChallenge; };
    ::System::Boolean get_HasNewChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWCHALLENGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_HASNEWCHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AetherDivideLevelRewardData = ::RPG::Client::AetherDivideLevelRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherDivideLevelRewardData { static constexpr ::std::uintptr_t rva = 0xD5628E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherDivideLevelRewardData"; using Fn = Fn_get_AetherDivideLevelRewardData; };
    ::RPG::Client::AetherDivideLevelRewardData* get_AetherDivideLevelRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_AETHERDIVIDELEVELREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideLevelRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_AETHERDIVIDELEVELREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivityGoToEveryDayActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivityGoToEveryDayActive { static constexpr ::std::uintptr_t rva = 0xD5629C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivityGoToEveryDayActive"; using Fn = Fn_get_IsActivityGoToEveryDayActive; };
    ::System::Boolean get_IsActivityGoToEveryDayActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_ISACTIVITYGOTOEVERYDAYACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateIsNewRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateIsNewRedDot { static constexpr ::std::uintptr_t rva = 0xD562DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateIsNewRedDot"; using Fn = Fn_UpdateIsNewRedDot; };
    ::System::Void UpdateIsNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEISNEWREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCanTakeRewardRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCanTakeRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD563980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCanTakeRewardRedDot"; using Fn = Fn_UpdateCanTakeRewardRedDot; };
    ::System::Void UpdateCanTakeRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATECANTAKEREWARDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATECANTAKEREWARDREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNewGym = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNewGym { static constexpr ::std::uintptr_t rva = 0xD563C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNewGym"; using Fn = Fn_UpdateNewGym; };
    ::System::Void UpdateNewGym(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWGYM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWGYM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateNewChallengeRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNewChallengeRank { static constexpr ::std::uintptr_t rva = 0xD563F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNewChallengeRank"; using Fn = Fn_UpdateNewChallengeRank; };
    ::System::Void UpdateNewChallengeRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWCHALLENGERANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATENEWCHALLENGERANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateQuestReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateQuestReward { static constexpr ::std::uintptr_t rva = 0xD564240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateQuestReward"; using Fn = Fn_UpdateQuestReward; };
    ::System::Void UpdateQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEQUESTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_UPDATEQUESTREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD5642D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD5647D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xD5648C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnUpdateAllRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateAllRedDot { static constexpr ::std::uintptr_t rva = 0xD564D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateAllRedDot"; using Fn = Fn_m_OnUpdateAllRedDot; };
    ::System::Void m_OnUpdateAllRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATEALLREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATEALLREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateIsNewRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateIsNewRedDot { static constexpr ::std::uintptr_t rva = 0xD564E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateIsNewRedDot"; using Fn = Fn_m_OnUpdateIsNewRedDot; };
    ::System::Void m_OnUpdateIsNewRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATEISNEWREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATEISNEWREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateCanTakeRewardRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateCanTakeRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD564E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateCanTakeRewardRedDot"; using Fn = Fn_m_OnUpdateCanTakeRewardRedDot; };
    ::System::Void m_OnUpdateCanTakeRewardRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATECANTAKEREWARDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATECANTAKEREWARDREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateActivityRewardSeenRedDot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateActivityRewardSeenRedDot { static constexpr ::std::uintptr_t rva = 0xD564EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateActivityRewardSeenRedDot"; using Fn = Fn_m_OnUpdateActivityRewardSeenRedDot; };
    ::System::Void m_OnUpdateActivityRewardSeenRedDot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATEACTIVITYREWARDSEENREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONUPDATEACTIVITYREWARDSEENREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMissionSync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMissionSync { static constexpr ::std::uintptr_t rva = 0xD564FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMissionSync"; using Fn = Fn_m_OnMissionSync; };
    ::System::Void m_OnMissionSync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONMISSIONSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONMISSIONSYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishMainMission { static constexpr ::std::uintptr_t rva = 0xD565040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishMainMission"; using Fn = Fn_m_OnFinishMainMission; };
    ::System::Void m_OnFinishMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONFINISHMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONFINISHMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTerminalReddotRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTerminalReddotRefresh { static constexpr ::std::uintptr_t rva = 0xD565190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTerminalReddotRefresh"; using Fn = Fn_m_OnTerminalReddotRefresh; };
    ::System::Void m_OnTerminalReddotRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONTERMINALREDDOTREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONTERMINALREDDOTREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnQuestUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestUpdated { static constexpr ::std::uintptr_t rva = 0xD5651F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestUpdated"; using Fn = Fn_m_OnQuestUpdated; };
    ::System::Void m_OnQuestUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONQUESTUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_ONQUESTUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitActivityType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActivityType { static constexpr ::std::uintptr_t rva = 0xD564390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitActivityType"; using Fn = Fn_m_InitActivityType; };
    ::System::Void m_InitActivityType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_INITACTIVITYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_INITACTIVITYTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUnlockMissionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUnlockMissionList { static constexpr ::std::uintptr_t rva = 0xD5645D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUnlockMissionList"; using Fn = Fn_m_SetUnlockMissionList; };
    ::System::Void m_SetUnlockMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_SETUNLOCKMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_SETUNLOCKMISSIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReConstructTypeGroupIdList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReConstructTypeGroupIdList { static constexpr ::std::uintptr_t rva = 0xD563140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReConstructTypeGroupIdList"; using Fn = Fn_m_ReConstructTypeGroupIdList; };
    ::System::Void m_ReConstructTypeGroupIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_RECONSTRUCTTYPEGROUPIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_RECONSTRUCTTYPEGROUPIDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActivityPanelData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD563090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActivityPanelData"; using Fn = Fn_m_GetActivityPanelData; };
    ::RPG::Client::ActivityPanelData* m_GetActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GETACTIVITYPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GETACTIVITYPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_AetherDivideModule = ::RPG::Client::AetherDivideModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AetherDivideModule { static constexpr ::std::uintptr_t rva = 0xD563EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AetherDivideModule"; using Fn = Fn_get_u_AetherDivideModule; };
    ::RPG::Client::AetherDivideModule* get_u_AetherDivideModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_AETHERDIVIDEMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_GET_AETHERDIVIDEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityAetherDivideModuleRedDotFilter) == 0x78, "ActivityAetherDivideModuleRedDotFilter size mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, m_UnlockMissionIDList) == 0x10, "ActivityAetherDivideModuleRedDotFilter.m_UnlockMissionIDList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, RewardTypeCanTakeGroupIdList) == 0x18, "ActivityAetherDivideModuleRedDotFilter.RewardTypeCanTakeGroupIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, m_GetAvatarTypeContainGroupIdList) == 0x20, "ActivityAetherDivideModuleRedDotFilter.m_GetAvatarTypeContainGroupIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, NewGymIdList) == 0x28, "ActivityAetherDivideModuleRedDotFilter.NewGymIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, CanTakeRewardActivityAetherDivideDataIdList) == 0x30, "ActivityAetherDivideModuleRedDotFilter.CanTakeRewardActivityAetherDivideDataIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, m_RewardTypeContainGroupIdList) == 0x38, "ActivityAetherDivideModuleRedDotFilter.m_RewardTypeContainGroupIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, NewActivityAetherDivideDataIdList) == 0x40, "ActivityAetherDivideModuleRedDotFilter.NewActivityAetherDivideDataIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, RewardTypeNewGroupIdList) == 0x48, "ActivityAetherDivideModuleRedDotFilter.RewardTypeNewGroupIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, GetAvatarTypeNewGroupIdList) == 0x50, "ActivityAetherDivideModuleRedDotFilter.GetAvatarTypeNewGroupIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, NewChallengeRankIdList) == 0x58, "ActivityAetherDivideModuleRedDotFilter.NewChallengeRankIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, GetAvatarTypeGroupIdList) == 0x60, "ActivityAetherDivideModuleRedDotFilter.GetAvatarTypeGroupIdList offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, IsActivityRewardSeen) == 0x68, "ActivityAetherDivideModuleRedDotFilter.IsActivityRewardSeen offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, m_AetherDivideGoToFinalMissionID) == 0x6C, "ActivityAetherDivideModuleRedDotFilter.m_AetherDivideGoToFinalMissionID offset mismatch");
static_assert(offsetof(ActivityAetherDivideModuleRedDotFilter, m_FinalGetAvatarRewardTypeGroupID) == 0x70, "ActivityAetherDivideModuleRedDotFilter.m_FinalGetAvatarRewardTypeGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
