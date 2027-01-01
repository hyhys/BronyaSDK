#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE26F5D0)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_DELIVERYENTRYID_OFFSET UNITYSDK_OFFSET(0xE26DA60)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_VIDEOLIST_OFFSET UNITYSDK_OFFSET(0xE26DAB0)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_REWARDAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xE26DD30)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_REWARDAVATARFRIENDIDLIST_OFFSET UNITYSDK_OFFSET(0xE26DFB0)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE26E230)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE26E280)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETFATERINCHOOSEDELIVERYENTRY_OFFSET UNITYSDK_OFFSET(0xE26E5E0)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONFINISHEDMAINMISSION_OFFSET UNITYSDK_OFFSET(0xE26E760)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONFINISHSUBMISSION_OFFSET UNITYSDK_OFFSET(0xE26E960)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONMAZEHUDFATERINICONTRANSFORMREFRESH_OFFSET UNITYSDK_OFFSET(0xE26EC60)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_FATERINONCLOSEAVATARTOASTDIALOGNOTIFY_OFFSET UNITYSDK_OFFSET(0xE26ECE0)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_CHOOSEDELIVERYNOTICETOASTSHOWN_OFFSET UNITYSDK_OFFSET(0xE26EF20)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_TRYSHOWFATERINACTIVITYGUIDETOAST_OFFSET UNITYSDK_OFFSET(0xE26F0A0)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ISFATERINCOLLECTIONACTIVITYISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xE26E860)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONSHOWMAZEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE26F1E0)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_TRYTRIGGERTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE26EAD0)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETAVATARIDBYCHOOSEDELIVERYGROUPID_OFFSET UNITYSDK_OFFSET(0xE26F230)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETINDEXBYGROUPID_OFFSET UNITYSDK_OFFSET(0xE26F2F0)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETAVATARREWARDLIST_OFFSET UNITYSDK_OFFSET(0xE26F340)
#define RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETFRIENDAVATARIDBYCHOOSEDELIVERYGROUPID_OFFSET UNITYSDK_OFFSET(0xE26F510)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinSupportModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85339u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardAvatarIDList = 0x10u;
    static constexpr ::std::size_t kField_m_RewardAvatarFriendIDList = 0x18u;
    static constexpr ::std::size_t kField_m_VideoList = 0x20u;
    static constexpr ::std::size_t kField_IconTransform = 0x28u;
    static constexpr ::std::size_t kField__shouldShowActivityGuideToast = 0x30u;
    static constexpr ::std::size_t kField_m_ActivityOpenMissionID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE26F5D0u;
    static constexpr ::std::uintptr_t kRva_get_DeliveryEntryID = 0xE26DA60u;
    static constexpr ::std::uintptr_t kRva_get_VideoList = 0xE26DAB0u;
    static constexpr ::std::uintptr_t kRva_get_RewardAvatarIDList = 0xE26DD30u;
    static constexpr ::std::uintptr_t kRva_get_RewardAvatarFriendIDList = 0xE26DFB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE26E230u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE26E280u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_GetFateRinChooseDeliveryEntry = 0xE26E5E0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishedMainMission = 0xE26E760u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishSubMission = 0xE26E960u;
    static constexpr ::std::uintptr_t kRva_m_OnMazeHudFateRinIconTransformRefresh = 0xE26EC60u;
    static constexpr ::std::uintptr_t kRva_m_FateRinOnCloseAvatarToastDialogNotify = 0xE26ECE0u;
    static constexpr ::std::uintptr_t kRva_m_ChooseDeliveryNoticeToastShown = 0xE26EF20u;
    static constexpr ::std::uintptr_t kRva_m_TryShowFateRinActivityGuideToast = 0xE26F0A0u;
    static constexpr ::std::uintptr_t kRva_m_IsFateRinCollectionActivityIsInSchedule = 0xE26E860u;
    static constexpr ::std::uintptr_t kRva_m_OnShowMazeMainPage = 0xE26F1E0u;
    static constexpr ::std::uintptr_t kRva_m_TryTriggerTutorial = 0xE26EAD0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarIDByChooseDeliveryGroupID = 0xE26F230u;
    static constexpr ::std::uintptr_t kRva_m_GetIndexByGroupID = 0xE26F2F0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarRewardList = 0xE26F340u;
    static constexpr ::std::uintptr_t kRva_GetFriendAvatarIDByChooseDeliveryGroupID = 0xE26F510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinSupportModule_TypeDefinitionIndex = 85339u;
#pragma pack(push, 1)
class FateRinSupportModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppList<::System::UInt32>* m_RewardAvatarIDList; // 0x10
    ::Il2CppList<::System::UInt32>* m_RewardAvatarFriendIDList; // 0x18
    ::Il2CppList<::System::UInt32>* m_VideoList; // 0x20
    ::UnityEngine::Transform* IconTransform; // 0x28
    ::System::Boolean _shouldShowActivityGuideToast; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_ActivityOpenMissionID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE26F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeliveryEntryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeliveryEntryID { static constexpr ::std::uintptr_t rva = 0xE26DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeliveryEntryID"; using Fn = Fn_get_DeliveryEntryID; };
    ::System::UInt32 get_DeliveryEntryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_DELIVERYENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_DELIVERYENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoList { static constexpr ::std::uintptr_t rva = 0xE26DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoList"; using Fn = Fn_get_VideoList; };
    ::Il2CppList<::System::UInt32>* get_VideoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_VIDEOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_VIDEOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardAvatarIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardAvatarIDList { static constexpr ::std::uintptr_t rva = 0xE26DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardAvatarIDList"; using Fn = Fn_get_RewardAvatarIDList; };
    ::Il2CppList<::System::UInt32>* get_RewardAvatarIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_REWARDAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_REWARDAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardAvatarFriendIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardAvatarFriendIDList { static constexpr ::std::uintptr_t rva = 0xE26DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardAvatarFriendIDList"; using Fn = Fn_get_RewardAvatarFriendIDList; };
    ::Il2CppList<::System::UInt32>* get_RewardAvatarFriendIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_REWARDAVATARFRIENDIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GET_REWARDAVATARFRIENDIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE26E230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE26E280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetFateRinChooseDeliveryEntry = ::RPG::Client::IChooseDeliveryToastEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFateRinChooseDeliveryEntry { static constexpr ::std::uintptr_t rva = 0xE26E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFateRinChooseDeliveryEntry"; using Fn = Fn_GetFateRinChooseDeliveryEntry; };
    ::RPG::Client::IChooseDeliveryToastEntry* GetFateRinChooseDeliveryEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETFATERINCHOOSEDELIVERYENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChooseDeliveryToastEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETFATERINCHOOSEDELIVERYENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFinishedMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishedMainMission { static constexpr ::std::uintptr_t rva = 0xE26E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishedMainMission"; using Fn = Fn_m_OnFinishedMainMission; };
    ::System::Void m_OnFinishedMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONFINISHEDMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONFINISHEDMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishSubMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishSubMission { static constexpr ::std::uintptr_t rva = 0xE26E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishSubMission"; using Fn = Fn_m_OnFinishSubMission; };
    ::System::Void m_OnFinishSubMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONFINISHSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONFINISHSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMazeHudFateRinIconTransformRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMazeHudFateRinIconTransformRefresh { static constexpr ::std::uintptr_t rva = 0xE26EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMazeHudFateRinIconTransformRefresh"; using Fn = Fn_m_OnMazeHudFateRinIconTransformRefresh; };
    ::System::Void m_OnMazeHudFateRinIconTransformRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONMAZEHUDFATERINICONTRANSFORMREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONMAZEHUDFATERINICONTRANSFORMREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FateRinOnCloseAvatarToastDialogNotify = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_FateRinOnCloseAvatarToastDialogNotify { static constexpr ::std::uintptr_t rva = 0xE26ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FateRinOnCloseAvatarToastDialogNotify"; using Fn = Fn_m_FateRinOnCloseAvatarToastDialogNotify; };
    ::System::Void m_FateRinOnCloseAvatarToastDialogNotify(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_FATERINONCLOSEAVATARTOASTDIALOGNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_FATERINONCLOSEAVATARTOASTDIALOGNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ChooseDeliveryNoticeToastShown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ChooseDeliveryNoticeToastShown { static constexpr ::std::uintptr_t rva = 0xE26EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChooseDeliveryNoticeToastShown"; using Fn = Fn_m_ChooseDeliveryNoticeToastShown; };
    ::System::Void m_ChooseDeliveryNoticeToastShown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_CHOOSEDELIVERYNOTICETOASTSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_CHOOSEDELIVERYNOTICETOASTSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryShowFateRinActivityGuideToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowFateRinActivityGuideToast { static constexpr ::std::uintptr_t rva = 0xE26F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowFateRinActivityGuideToast"; using Fn = Fn_m_TryShowFateRinActivityGuideToast; };
    ::System::Void m_TryShowFateRinActivityGuideToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_TRYSHOWFATERINACTIVITYGUIDETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_TRYSHOWFATERINACTIVITYGUIDETOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFateRinCollectionActivityIsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsFateRinCollectionActivityIsInSchedule { static constexpr ::std::uintptr_t rva = 0xE26E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFateRinCollectionActivityIsInSchedule"; using Fn = Fn_m_IsFateRinCollectionActivityIsInSchedule; };
    ::System::Boolean m_IsFateRinCollectionActivityIsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ISFATERINCOLLECTIONACTIVITYISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ISFATERINCOLLECTIONACTIVITYISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnShowMazeMainPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnShowMazeMainPage { static constexpr ::std::uintptr_t rva = 0xE26F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShowMazeMainPage"; using Fn = Fn_m_OnShowMazeMainPage; };
    ::System::Void m_OnShowMazeMainPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONSHOWMAZEMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_ONSHOWMAZEMAINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryTriggerTutorial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryTriggerTutorial { static constexpr ::std::uintptr_t rva = 0xE26EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryTriggerTutorial"; using Fn = Fn_m_TryTriggerTutorial; };
    ::System::Void m_TryTriggerTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_TRYTRIGGERTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_TRYTRIGGERTUTORIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarIDByChooseDeliveryGroupID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarIDByChooseDeliveryGroupID { static constexpr ::std::uintptr_t rva = 0xE26F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarIDByChooseDeliveryGroupID"; using Fn = Fn_GetAvatarIDByChooseDeliveryGroupID; };
    ::System::UInt32 GetAvatarIDByChooseDeliveryGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETAVATARIDBYCHOOSEDELIVERYGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETAVATARIDBYCHOOSEDELIVERYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIndexByGroupID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetIndexByGroupID { static constexpr ::std::uintptr_t rva = 0xE26F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIndexByGroupID"; using Fn = Fn_m_GetIndexByGroupID; };
    ::System::Int32 m_GetIndexByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETINDEXBYGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETINDEXBYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarRewardList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvatarRewardList { static constexpr ::std::uintptr_t rva = 0xE26F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarRewardList"; using Fn = Fn_GetAvatarRewardList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAvatarRewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETAVATARREWARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETAVATARREWARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFriendAvatarIDByChooseDeliveryGroupID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFriendAvatarIDByChooseDeliveryGroupID { static constexpr ::std::uintptr_t rva = 0xE26F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendAvatarIDByChooseDeliveryGroupID"; using Fn = Fn_GetFriendAvatarIDByChooseDeliveryGroupID; };
    ::System::UInt32 GetFriendAvatarIDByChooseDeliveryGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETFRIENDAVATARIDBYCHOOSEDELIVERYGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTMODULE_GETFRIENDAVATARIDBYCHOOSEDELIVERYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinSupportModule) == 0x38, "FateRinSupportModule size mismatch");
static_assert(offsetof(FateRinSupportModule, m_RewardAvatarIDList) == 0x10, "FateRinSupportModule.m_RewardAvatarIDList offset mismatch");
static_assert(offsetof(FateRinSupportModule, m_RewardAvatarFriendIDList) == 0x18, "FateRinSupportModule.m_RewardAvatarFriendIDList offset mismatch");
static_assert(offsetof(FateRinSupportModule, m_VideoList) == 0x20, "FateRinSupportModule.m_VideoList offset mismatch");
static_assert(offsetof(FateRinSupportModule, IconTransform) == 0x28, "FateRinSupportModule.IconTransform offset mismatch");
static_assert(offsetof(FateRinSupportModule, _shouldShowActivityGuideToast) == 0x30, "FateRinSupportModule._shouldShowActivityGuideToast offset mismatch");
static_assert(offsetof(FateRinSupportModule, m_ActivityOpenMissionID) == 0x34, "FateRinSupportModule.m_ActivityOpenMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
