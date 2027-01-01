#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD7842E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET UNITYSDK_OFFSET(0xD7851A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET UNITYSDK_OFFSET(0xD785200)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_CHALLENGEDETAILREQUESTED_OFFSET UNITYSDK_OFFSET(0xD785260)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_CHALLENGEDETAILREQUESTED_OFFSET UNITYSDK_OFFSET(0xD7852C0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_FRIENDRANKREQUESTED_OFFSET UNITYSDK_OFFSET(0xD785320)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_FRIENDRANKREQUESTED_OFFSET UNITYSDK_OFFSET(0xD785380)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_BADGEINFOREQUESTED_OFFSET UNITYSDK_OFFSET(0xD7853E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_BADGEINFOREQUESTED_OFFSET UNITYSDK_OFFSET(0xD785440)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_LIMITTIMEREWARDREQUESTED_OFFSET UNITYSDK_OFFSET(0xD7854A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_LIMITTIMEREWARDREQUESTED_OFFSET UNITYSDK_OFFSET(0xD785500)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_WINDOWSHOWN_OFFSET UNITYSDK_OFFSET(0xD785560)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_WINDOWSHOWN_OFFSET UNITYSDK_OFFSET(0xD7855C0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_ONWINDOWSHOW_OFFSET UNITYSDK_OFFSET(0xD785620)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_OPENFRIENDRANK_OFFSET UNITYSDK_OFFSET(0xD785630)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_ACTIVITYNAME_OFFSET UNITYSDK_OFFSET(0xD785640)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_CHALLENGES_OFFSET UNITYSDK_OFFSET(0xD785650)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_REWARDPANEL_OFFSET UNITYSDK_OFFSET(0xD785660)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_ISRANKUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD785670)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_INITSELECTINDEX_OFFSET UNITYSDK_OFFSET(0xD785680)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_SET_INITSELECTINDEX_OFFSET UNITYSDK_OFFSET(0xD785690)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7856A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_CALCULATEINITSELECTINDEX_OFFSET UNITYSDK_OFFSET(0xD784B40)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GETPRIORITY_OFFSET UNITYSDK_OFFSET(0xD785DA0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONCHALLENGEDETAILREQUESTED_OFFSET UNITYSDK_OFFSET(0xD785E20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONOPENFRIENDRANK_OFFSET UNITYSDK_OFFSET(0xD785E90)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONBADGEINFOREQUESTED_OFFSET UNITYSDK_OFFSET(0xD7861D0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONLIMITTIMEREWARDREQUESTED_OFFSET UNITYSDK_OFFSET(0xD786230)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONWINDOWSHOW_OFFSET UNITYSDK_OFFSET(0xD786290)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xD7862F0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowEntranceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87587u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OpenFriendRank_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Challenges_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_BadgeInfoRequested = 0x30u;
    static constexpr ::std::size_t kField_m_OnWindowShow_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_ChallengeDetailRequested = 0x40u;
    static constexpr ::std::size_t kField_LimitTimeRewardRequested = 0x48u;
    static constexpr ::std::size_t kField_WindowShown = 0x50u;
    static constexpr ::std::size_t kField_m_Messenger = 0x58u;
    static constexpr ::std::size_t kField_FriendRankRequested = 0x60u;
    static constexpr ::std::size_t kField_OnActivityClose = 0x68u;
    static constexpr ::std::size_t kField_m_RewardPanel_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_ActivityName_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_InitSelectIndex_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x8Cu;
    static constexpr ::std::size_t kField_m_IsRankUnlocked_k_u_BackingField = 0x8Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7842E0u;
    static constexpr ::std::uintptr_t kRva_add_OnActivityClose = 0xD7851A0u;
    static constexpr int kSlot_add_OnActivityClose = 11;
    static constexpr ::std::uintptr_t kRva_remove_OnActivityClose = 0xD785200u;
    static constexpr int kSlot_remove_OnActivityClose = 12;
    static constexpr ::std::uintptr_t kRva_add_ChallengeDetailRequested = 0xD785260u;
    static constexpr int kSlot_add_ChallengeDetailRequested = 13;
    static constexpr ::std::uintptr_t kRva_remove_ChallengeDetailRequested = 0xD7852C0u;
    static constexpr int kSlot_remove_ChallengeDetailRequested = 14;
    static constexpr ::std::uintptr_t kRva_add_FriendRankRequested = 0xD785320u;
    static constexpr int kSlot_add_FriendRankRequested = 15;
    static constexpr ::std::uintptr_t kRva_remove_FriendRankRequested = 0xD785380u;
    static constexpr int kSlot_remove_FriendRankRequested = 16;
    static constexpr ::std::uintptr_t kRva_add_BadgeInfoRequested = 0xD7853E0u;
    static constexpr int kSlot_add_BadgeInfoRequested = 17;
    static constexpr ::std::uintptr_t kRva_remove_BadgeInfoRequested = 0xD785440u;
    static constexpr int kSlot_remove_BadgeInfoRequested = 18;
    static constexpr ::std::uintptr_t kRva_add_LimitTimeRewardRequested = 0xD7854A0u;
    static constexpr int kSlot_add_LimitTimeRewardRequested = 19;
    static constexpr ::std::uintptr_t kRva_remove_LimitTimeRewardRequested = 0xD785500u;
    static constexpr int kSlot_remove_LimitTimeRewardRequested = 20;
    static constexpr ::std::uintptr_t kRva_add_WindowShown = 0xD785560u;
    static constexpr int kSlot_add_WindowShown = 21;
    static constexpr ::std::uintptr_t kRva_remove_WindowShown = 0xD7855C0u;
    static constexpr int kSlot_remove_WindowShown = 22;
    static constexpr ::std::uintptr_t kRva_get_OnWindowShow = 0xD785620u;
    static constexpr int kSlot_get_OnWindowShow = 23;
    static constexpr ::std::uintptr_t kRva_get_OpenFriendRank = 0xD785630u;
    static constexpr int kSlot_get_OpenFriendRank = 24;
    static constexpr ::std::uintptr_t kRva_get_ActivityName = 0xD785640u;
    static constexpr int kSlot_get_ActivityName = 6;
    static constexpr ::std::uintptr_t kRva_get_Challenges = 0xD785650u;
    static constexpr int kSlot_get_Challenges = 7;
    static constexpr ::std::uintptr_t kRva_get_RewardPanel = 0xD785660u;
    static constexpr int kSlot_get_RewardPanel = 9;
    static constexpr ::std::uintptr_t kRva_get_IsRankUnlocked = 0xD785670u;
    static constexpr int kSlot_get_IsRankUnlocked = 10;
    static constexpr ::std::uintptr_t kRva_get_InitSelectIndex = 0xD785680u;
    static constexpr int kSlot_get_InitSelectIndex = 8;
    static constexpr ::std::uintptr_t kRva_set_InitSelectIndex = 0xD785690u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7856A0u;
    static constexpr int kSlot_Dispose = 25;
    static constexpr ::std::uintptr_t kRva_m_CalculateInitSelectIndex = 0xD784B40u;
    static constexpr ::std::uintptr_t kRva_m_GetPriority = 0xD785DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnChallengeDetailRequested = 0xD785E20u;
    static constexpr ::std::uintptr_t kRva_m_OnOpenFriendRank = 0xD785E90u;
    static constexpr ::std::uintptr_t kRva_m_OnBadgeInfoRequested = 0xD7861D0u;
    static constexpr ::std::uintptr_t kRva_m_OnLimitTimeRewardRequested = 0xD786230u;
    static constexpr ::std::uintptr_t kRva_m_OnWindowShow = 0xD786290u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityCloseMessage = 0xD7862F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowEntranceViewModel_TypeDefinitionIndex = 87587u;
#pragma pack(push, 1)
class RealityShowEntranceViewModel : public ::Sofa::BaseViewModel {
public:
    using m_SelectPriority = ::RPG::Client::ActivityRealityShow::RealityShowEntranceViewModel__m_SelectPriority;
    ::Sofa::Core::SimpleCommand* m_OpenFriendRank_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Challenges_k_u_BackingField; // 0x28
    ::System::Action* BadgeInfoRequested; // 0x30
    ::Sofa::Core::SimpleCommand* m_OnWindowShow_k_u_BackingField; // 0x38
    ::Il2CppObject* ChallengeDetailRequested; // 0x40
    ::System::Action* LimitTimeRewardRequested; // 0x48
    ::System::Action* WindowShown; // 0x50
    ::OBJANKHLNGO* m_Messenger; // 0x58
    ::Il2CppObject* FriendRankRequested; // 0x60
    ::System::Action* OnActivityClose; // 0x68
    ::RPG::Client::ActivityRealityShow::RealityShowEntranceRewardPanelViewModel* m_RewardPanel_k_u_BackingField; // 0x70
    ::RPG::Client::TextID m_ActivityName_k_u_BackingField; // 0x78
    ::System::UInt32 m_InitSelectIndex_k_u_BackingField; // 0x88
    ::System::Boolean m_IsDisposed; // 0x8C
    ::System::Boolean m_IsRankUnlocked_k_u_BackingField; // 0x8D
    ::std::uint8_t _tail_pad_0x8E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::ActivityRealityShow::RealityShowEntranceRewardPanelViewModel*, ::System::UInt32, ::System::Boolean, ::MINAKLCBJMO*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7842E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::RPG::Client::ActivityRealityShow::RealityShowEntranceRewardPanelViewModel* a2, ::System::UInt32 a3, ::System::Boolean a4, ::MINAKLCBJMO* a5, ::OBJANKHLNGO* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::ActivityRealityShow::RealityShowEntranceRewardPanelViewModel*, ::System::UInt32, ::System::Boolean, ::MINAKLCBJMO*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_add_OnActivityClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnActivityClose { static constexpr ::std::uintptr_t rva = 0xD7851A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "add_OnActivityClose"; using Fn = Fn_add_OnActivityClose; };
    ::System::Void add_OnActivityClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_ONACTIVITYCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnActivityClose(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_remove_OnActivityClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnActivityClose { static constexpr ::std::uintptr_t rva = 0xD785200u; static constexpr int slot = 12; static constexpr ::std::string_view name = "remove_OnActivityClose"; using Fn = Fn_remove_OnActivityClose; };
    ::System::Void remove_OnActivityClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_ONACTIVITYCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnActivityClose(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_add_ChallengeDetailRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ChallengeDetailRequested { static constexpr ::std::uintptr_t rva = 0xD785260u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_ChallengeDetailRequested"; using Fn = Fn_add_ChallengeDetailRequested; };
    ::System::Void add_ChallengeDetailRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_CHALLENGEDETAILREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_CHALLENGEDETAILREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ChallengeDetailRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_ChallengeDetailRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ChallengeDetailRequested { static constexpr ::std::uintptr_t rva = 0xD7852C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_ChallengeDetailRequested"; using Fn = Fn_remove_ChallengeDetailRequested; };
    ::System::Void remove_ChallengeDetailRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_CHALLENGEDETAILREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_CHALLENGEDETAILREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ChallengeDetailRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_add_FriendRankRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_FriendRankRequested { static constexpr ::std::uintptr_t rva = 0xD785320u; static constexpr int slot = 15; static constexpr ::std::string_view name = "add_FriendRankRequested"; using Fn = Fn_add_FriendRankRequested; };
    ::System::Void add_FriendRankRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_FRIENDRANKREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_FRIENDRANKREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_FriendRankRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_remove_FriendRankRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_FriendRankRequested { static constexpr ::std::uintptr_t rva = 0xD785380u; static constexpr int slot = 16; static constexpr ::std::string_view name = "remove_FriendRankRequested"; using Fn = Fn_remove_FriendRankRequested; };
    ::System::Void remove_FriendRankRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_FRIENDRANKREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_FRIENDRANKREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_FriendRankRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_add_BadgeInfoRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_BadgeInfoRequested { static constexpr ::std::uintptr_t rva = 0xD7853E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "add_BadgeInfoRequested"; using Fn = Fn_add_BadgeInfoRequested; };
    ::System::Void add_BadgeInfoRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_BADGEINFOREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_BADGEINFOREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_BadgeInfoRequested(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_remove_BadgeInfoRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_BadgeInfoRequested { static constexpr ::std::uintptr_t rva = 0xD785440u; static constexpr int slot = 18; static constexpr ::std::string_view name = "remove_BadgeInfoRequested"; using Fn = Fn_remove_BadgeInfoRequested; };
    ::System::Void remove_BadgeInfoRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_BADGEINFOREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_BADGEINFOREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_BadgeInfoRequested(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_add_LimitTimeRewardRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_LimitTimeRewardRequested { static constexpr ::std::uintptr_t rva = 0xD7854A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "add_LimitTimeRewardRequested"; using Fn = Fn_add_LimitTimeRewardRequested; };
    ::System::Void add_LimitTimeRewardRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_LIMITTIMEREWARDREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_LIMITTIMEREWARDREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_LimitTimeRewardRequested(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_remove_LimitTimeRewardRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_LimitTimeRewardRequested { static constexpr ::std::uintptr_t rva = 0xD785500u; static constexpr int slot = 20; static constexpr ::std::string_view name = "remove_LimitTimeRewardRequested"; using Fn = Fn_remove_LimitTimeRewardRequested; };
    ::System::Void remove_LimitTimeRewardRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_LIMITTIMEREWARDREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_LIMITTIMEREWARDREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_LimitTimeRewardRequested(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_add_WindowShown = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_WindowShown { static constexpr ::std::uintptr_t rva = 0xD785560u; static constexpr int slot = 21; static constexpr ::std::string_view name = "add_WindowShown"; using Fn = Fn_add_WindowShown; };
    ::System::Void add_WindowShown(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_WINDOWSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ADD_WINDOWSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_WindowShown(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_remove_WindowShown = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_WindowShown { static constexpr ::std::uintptr_t rva = 0xD7855C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "remove_WindowShown"; using Fn = Fn_remove_WindowShown; };
    ::System::Void remove_WindowShown(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_WINDOWSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_REMOVE_WINDOWSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_WindowShown(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_OnWindowShow = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnWindowShow { static constexpr ::std::uintptr_t rva = 0xD785620u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_OnWindowShow"; using Fn = Fn_get_OnWindowShow; };
    ::Sofa::Core::SimpleCommand* get_OnWindowShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_ONWINDOWSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_ONWINDOWSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_OnWindowShow() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_OpenFriendRank = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenFriendRank { static constexpr ::std::uintptr_t rva = 0xD785630u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_OpenFriendRank"; using Fn = Fn_get_OpenFriendRank; };
    ::Sofa::Core::SimpleCommand* get_OpenFriendRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_OPENFRIENDRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_OPENFRIENDRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_OpenFriendRank() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_ActivityName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityName { static constexpr ::std::uintptr_t rva = 0xD785640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ActivityName"; using Fn = Fn_get_ActivityName; };
    ::RPG::Client::TextID get_ActivityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_ACTIVITYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_ACTIVITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ActivityName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Challenges = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Challenges { static constexpr ::std::uintptr_t rva = 0xD785650u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Challenges"; using Fn = Fn_get_Challenges; };
    ::Il2CppObject* get_Challenges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_CHALLENGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_CHALLENGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Challenges() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_RewardPanel = ::RPG::Client::ActivityRealityShow::RealityShowEntranceRewardPanelViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardPanel { static constexpr ::std::uintptr_t rva = 0xD785660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RewardPanel"; using Fn = Fn_get_RewardPanel; };
    ::RPG::Client::ActivityRealityShow::RealityShowEntranceRewardPanelViewModel* get_RewardPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_REWARDPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowEntranceRewardPanelViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_REWARDPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityRealityShow::RealityShowEntranceRewardPanelViewModel* CallVirtual_get_RewardPanel() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityRealityShow::RealityShowEntranceRewardPanelViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsRankUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRankUnlocked { static constexpr ::std::uintptr_t rva = 0xD785670u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsRankUnlocked"; using Fn = Fn_get_IsRankUnlocked; };
    ::System::Boolean get_IsRankUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_ISRANKUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_ISRANKUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsRankUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_InitSelectIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitSelectIndex { static constexpr ::std::uintptr_t rva = 0xD785680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_InitSelectIndex"; using Fn = Fn_get_InitSelectIndex; };
    ::System::UInt32 get_InitSelectIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_INITSELECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GET_INITSELECTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InitSelectIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_InitSelectIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InitSelectIndex { static constexpr ::std::uintptr_t rva = 0xD785690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitSelectIndex"; using Fn = Fn_set_InitSelectIndex; };
    ::System::Void set_InitSelectIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_SET_INITSELECTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_SET_INITSELECTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7856A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_m_CalculateInitSelectIndex = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CalculateInitSelectIndex { static constexpr ::std::uintptr_t rva = 0xD784B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateInitSelectIndex"; using Fn = Fn_m_CalculateInitSelectIndex; };
    ::System::UInt32 m_CalculateInitSelectIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_CALCULATEINITSELECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_CALCULATEINITSELECTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPriority = ::RPG::Client::ActivityRealityShow::RealityShowEntranceViewModel__m_SelectPriority (*)(::RPG::Client::ActivityRealityShow::RealityShowEntranceChallengeItemViewModel*, const ::MethodInfo*);
    struct Hook_m_GetPriority { static constexpr ::std::uintptr_t rva = 0xD785DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPriority"; using Fn = Fn_m_GetPriority; };
    static ::RPG::Client::ActivityRealityShow::RealityShowEntranceViewModel__m_SelectPriority m_GetPriority(::RPG::Client::ActivityRealityShow::RealityShowEntranceChallengeItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GETPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRealityShow::RealityShowEntranceViewModel__m_SelectPriority (*)(::RPG::Client::ActivityRealityShow::RealityShowEntranceChallengeItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_GETPRIORITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnChallengeDetailRequested = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnChallengeDetailRequested { static constexpr ::std::uintptr_t rva = 0xD785E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengeDetailRequested"; using Fn = Fn_m_OnChallengeDetailRequested; };
    ::System::Void m_OnChallengeDetailRequested(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONCHALLENGEDETAILREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONCHALLENGEDETAILREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOpenFriendRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnOpenFriendRank { static constexpr ::std::uintptr_t rva = 0xD785E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOpenFriendRank"; using Fn = Fn_m_OnOpenFriendRank; };
    ::System::Void m_OnOpenFriendRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONOPENFRIENDRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONOPENFRIENDRANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBadgeInfoRequested = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBadgeInfoRequested { static constexpr ::std::uintptr_t rva = 0xD7861D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBadgeInfoRequested"; using Fn = Fn_m_OnBadgeInfoRequested; };
    ::System::Void m_OnBadgeInfoRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONBADGEINFOREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONBADGEINFOREQUESTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLimitTimeRewardRequested = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLimitTimeRewardRequested { static constexpr ::std::uintptr_t rva = 0xD786230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLimitTimeRewardRequested"; using Fn = Fn_m_OnLimitTimeRewardRequested; };
    ::System::Void m_OnLimitTimeRewardRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONLIMITTIMEREWARDREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONLIMITTIMEREWARDREQUESTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnWindowShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnWindowShow { static constexpr ::std::uintptr_t rva = 0xD786290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnWindowShow"; using Fn = Fn_m_OnWindowShow; };
    ::System::Void m_OnWindowShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONWINDOWSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONWINDOWSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActivityCloseMessage = ::System::Void (*)(void*, ::KLIEPBLDOHF*, const ::MethodInfo*);
    struct Hook_m_OnActivityCloseMessage { static constexpr ::std::uintptr_t rva = 0xD7862F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityCloseMessage"; using Fn = Fn_m_OnActivityCloseMessage; };
    ::System::Void m_OnActivityCloseMessage(::KLIEPBLDOHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLIEPBLDOHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWENTRANCEVIEWMODEL_ONACTIVITYCLOSEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowEntranceViewModel) == 0x90, "RealityShowEntranceViewModel size mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, m_OpenFriendRank_k_u_BackingField) == 0x20, "RealityShowEntranceViewModel.m_OpenFriendRank_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, m_Challenges_k_u_BackingField) == 0x28, "RealityShowEntranceViewModel.m_Challenges_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, BadgeInfoRequested) == 0x30, "RealityShowEntranceViewModel.BadgeInfoRequested offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, m_OnWindowShow_k_u_BackingField) == 0x38, "RealityShowEntranceViewModel.m_OnWindowShow_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, ChallengeDetailRequested) == 0x40, "RealityShowEntranceViewModel.ChallengeDetailRequested offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, LimitTimeRewardRequested) == 0x48, "RealityShowEntranceViewModel.LimitTimeRewardRequested offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, WindowShown) == 0x50, "RealityShowEntranceViewModel.WindowShown offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, m_Messenger) == 0x58, "RealityShowEntranceViewModel.m_Messenger offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, FriendRankRequested) == 0x60, "RealityShowEntranceViewModel.FriendRankRequested offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, OnActivityClose) == 0x68, "RealityShowEntranceViewModel.OnActivityClose offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, m_RewardPanel_k_u_BackingField) == 0x70, "RealityShowEntranceViewModel.m_RewardPanel_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, m_ActivityName_k_u_BackingField) == 0x78, "RealityShowEntranceViewModel.m_ActivityName_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, m_InitSelectIndex_k_u_BackingField) == 0x88, "RealityShowEntranceViewModel.m_InitSelectIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, m_IsDisposed) == 0x8C, "RealityShowEntranceViewModel.m_IsDisposed offset mismatch");
static_assert(offsetof(RealityShowEntranceViewModel, m_IsRankUnlocked_k_u_BackingField) == 0x8D, "RealityShowEntranceViewModel.m_IsRankUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
