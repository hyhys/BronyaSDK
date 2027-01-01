#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_EARLYACCESSMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0645A0)
#define RPG_CLIENT_EARLYACCESSMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE05FCD0)
#define RPG_CLIENT_EARLYACCESSMODULE_GET_CURRENTCONTENT_OFFSET UNITYSDK_OFFSET(0xE060A50)
#define RPG_CLIENT_EARLYACCESSMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE060A90)
#define RPG_CLIENT_EARLYACCESSMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE060F60)
#define RPG_CLIENT_EARLYACCESSMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE061040)
#define RPG_CLIENT_EARLYACCESSMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE0611B0)
#define RPG_CLIENT_EARLYACCESSMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE061470)
#define RPG_CLIENT_EARLYACCESSMODULE_SENDEARLYACCESSDATA_OFFSET UNITYSDK_OFFSET(0xE061540)
#define RPG_CLIENT_EARLYACCESSMODULE_GETCONTENT_OFFSET UNITYSDK_OFFSET(0xE060560)
#define RPG_CLIENT_EARLYACCESSMODULE_FINDCONTENTIDBYMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xE061860)
#define RPG_CLIENT_EARLYACCESSMODULE_GETMISSIONDOINGCONTENTID_OFFSET UNITYSDK_OFFSET(0xE061930)
#define RPG_CLIENT_EARLYACCESSMODULE_GETCONTENTBYMAINMISSION_OFFSET UNITYSDK_OFFSET(0xE061A80)
#define RPG_CLIENT_EARLYACCESSMODULE_ISMISSIONINDOINGCONTENT_OFFSET UNITYSDK_OFFSET(0xE061AD0)
#define RPG_CLIENT_EARLYACCESSMODULE_ISMISSIONINCANUNLOCKCONTENT_OFFSET UNITYSDK_OFFSET(0xE061B30)
#define RPG_CLIENT_EARLYACCESSMODULE_GETMISSIONCONTENTID_OFFSET UNITYSDK_OFFSET(0xE05FD50)
#define RPG_CLIENT_EARLYACCESSMODULE_GETDOINGCONTENT_OFFSET UNITYSDK_OFFSET(0xE061C90)
#define RPG_CLIENT_EARLYACCESSMODULE_ISINACTIVITYCONTENT_OFFSET UNITYSDK_OFFSET(0xE061DF0)
#define RPG_CLIENT_EARLYACCESSMODULE_ISINCONTENT_OFFSET UNITYSDK_OFFSET(0xE061E50)
#define RPG_CLIENT_EARLYACCESSMODULE_ISCONTENTFINISHED_OFFSET UNITYSDK_OFFSET(0xE061FC0)
#define RPG_CLIENT_EARLYACCESSMODULE_SWITCHCONTENT_OFFSET UNITYSDK_OFFSET(0xE0620A0)
#define RPG_CLIENT_EARLYACCESSMODULE_GETWORLDEARLYUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xE0621E0)
#define RPG_CLIENT_EARLYACCESSMODULE_GETALLWORLDEARLYUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xE0622B0)
#define RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTPACKAGEGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE0622F0)
#define RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTPACKAGESYNCDATASCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE062A10)
#define RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTPACKAGETRANSFERSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE062A90)
#define RPG_CLIENT_EARLYACCESSMODULE_ONUPDATEFEATURESWITCHSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE062B00)
#define RPG_CLIENT_EARLYACCESSMODULE_HANDLEFEATURESWITCHUNLOCKCONTENTPACKAGE_OFFSET UNITYSDK_OFFSET(0xE062F10)
#define RPG_CLIENT_EARLYACCESSMODULE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xE0639B0)
#define RPG_CLIENT_EARLYACCESSMODULE_ONCONDITIONCHECKED_OFFSET UNITYSDK_OFFSET(0xE063AD0)
#define RPG_CLIENT_EARLYACCESSMODULE_UPDATEALLCONTENT_OFFSET UNITYSDK_OFFSET(0xE062370)
#define RPG_CLIENT_EARLYACCESSMODULE_SWITCHCONTENTTO_OFFSET UNITYSDK_OFFSET(0xE063B20)
#define RPG_CLIENT_EARLYACCESSMODULE_GETCONTENT_OFFSET_2 UNITYSDK_OFFSET(0xE0617B0)
#define RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTSWITCHED_OFFSET UNITYSDK_OFFSET(0xE063C40)
#define RPG_CLIENT_EARLYACCESSMODULE_GET_SYSTEMUNLOCKID_OFFSET UNITYSDK_OFFSET(0xE063CC0)
#define RPG_CLIENT_EARLYACCESSMODULE_GET_SYSTEMUNLOCKCONDITIONCHECKER_OFFSET UNITYSDK_OFFSET(0xE063DB0)
#define RPG_CLIENT_EARLYACCESSMODULE_GET_SYSTEMUNLOCKPLAYERLEVEL_OFFSET UNITYSDK_OFFSET(0xE063E60)
#define RPG_CLIENT_EARLYACCESSMODULE_ISCONTENTWAITINGUNLOCKEDANIM_OFFSET UNITYSDK_OFFSET(0xE064420)
#define RPG_CLIENT_EARLYACCESSMODULE_SETUNLOCKEDANIMPLAYED_OFFSET UNITYSDK_OFFSET(0xE064480)
#define RPG_CLIENT_EARLYACCESSMODULE_ISCONTENTWAITINGFINISHEDANIM_OFFSET UNITYSDK_OFFSET(0xE0644E0)
#define RPG_CLIENT_EARLYACCESSMODULE_SETFINISHEDANIMPLAYED_OFFSET UNITYSDK_OFFSET(0xE064540)

namespace RPG::Client {
namespace offsets {
struct EarlyAccessModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66272u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorldEarlyUnlocks = 0x10u;
    static constexpr ::std::size_t kField_m_SwitchContentCallback = 0x18u;
    static constexpr ::std::size_t kField_m_Contents = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentContent = 0x28u;
    static constexpr ::std::size_t kField_m_WaitingUnlockedAnimContentIDs = 0x30u;
    static constexpr ::std::size_t kField_m_WaitingFinishedAnimContentIDs = 0x38u;
    static constexpr ::std::size_t kField_m_MissionID2DoingContentID = 0x40u;
    static constexpr ::std::size_t kField_m_ShouldToastExpiredTransfer = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0645A0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE05FCD0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentContent = 0xE060A50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE060A90u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE060F60u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE061040u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE0611B0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE061470u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_SendEarlyAccessData = 0xE061540u;
    static constexpr ::std::uintptr_t kRva_GetContent = 0xE060560u;
    static constexpr ::std::uintptr_t kRva_m_FindContentIDByMainMissionID = 0xE061860u;
    static constexpr ::std::uintptr_t kRva_GetMissionDoingContentID = 0xE061930u;
    static constexpr ::std::uintptr_t kRva_GetContentByMainMission = 0xE061A80u;
    static constexpr ::std::uintptr_t kRva_IsMissionInDoingContent = 0xE061AD0u;
    static constexpr ::std::uintptr_t kRva_IsMissionInCanUnlockContent = 0xE061B30u;
    static constexpr ::std::uintptr_t kRva_GetMissionContentID = 0xE05FD50u;
    static constexpr ::std::uintptr_t kRva_GetDoingContent = 0xE061C90u;
    static constexpr ::std::uintptr_t kRva_IsInActivityContent = 0xE061DF0u;
    static constexpr ::std::uintptr_t kRva_IsInContent = 0xE061E50u;
    static constexpr ::std::uintptr_t kRva_IsContentFinished = 0xE061FC0u;
    static constexpr ::std::uintptr_t kRva_SwitchContent = 0xE0620A0u;
    static constexpr ::std::uintptr_t kRva_GetWorldEarlyUnlockData = 0xE0621E0u;
    static constexpr ::std::uintptr_t kRva_GetAllWorldEarlyUnlockData = 0xE0622B0u;
    static constexpr ::std::uintptr_t kRva_m_OnContentPackageGetDataScRsp = 0xE0622F0u;
    static constexpr ::std::uintptr_t kRva_m_OnContentPackageSyncDataScNotify = 0xE062A10u;
    static constexpr ::std::uintptr_t kRva_m_OnContentPackageTransferScNotify = 0xE062A90u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateFeatureSwitchScNotify = 0xE062B00u;
    static constexpr ::std::uintptr_t kRva_m_HandleFeatureSwitchUnlockContentPackage = 0xE062F10u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xE0639B0u;
    static constexpr ::std::uintptr_t kRva_m_OnConditionChecked = 0xE063AD0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAllContent = 0xE062370u;
    static constexpr ::std::uintptr_t kRva_m_SwitchContentTo = 0xE063B20u;
    static constexpr ::std::uintptr_t kRva_m_GetContent = 0xE0617B0u;
    static constexpr ::std::uintptr_t kRva_m_OnContentSwitched = 0xE063C40u;
    static constexpr ::std::uintptr_t kRva_get_u_SystemUnlockID = 0xE063CC0u;
    static constexpr ::std::uintptr_t kRva_get_u_SystemUnlockConditionChecker = 0xE063DB0u;
    static constexpr ::std::uintptr_t kRva_get_SystemUnlockPlayerLevel = 0xE063E60u;
    static constexpr ::std::uintptr_t kRva_IsContentWaitingUnlockedAnim = 0xE064420u;
    static constexpr ::std::uintptr_t kRva_SetUnlockedAnimPlayed = 0xE064480u;
    static constexpr ::std::uintptr_t kRva_IsContentWaitingFinishedAnim = 0xE0644E0u;
    static constexpr ::std::uintptr_t kRva_SetFinishedAnimPlayed = 0xE064540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyAccessModule_TypeDefinitionIndex = 66272u;
#pragma pack(push, 1)
class EarlyAccessModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::EarlyAccessModule__u_u_c;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::EarlyAccessModule__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::EarlyAccessModule__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::EarlyAccessModule__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass33_0 = ::RPG::Client::EarlyAccessModule__u_u_c_u_DisplayClass33_0;
    ::Il2CppList<::RPG::Client::WorldEarlyUnlockData*>* m_WorldEarlyUnlocks; // 0x10
    ::System::Action* m_SwitchContentCallback; // 0x18
    ::Il2CppList<::RPG::Client::EarlyAccessContent*>* m_Contents; // 0x20
    ::RPG::Client::EarlyAccessContent* m_CurrentContent; // 0x28
    ::Il2CppObject* m_WaitingUnlockedAnimContentIDs; // 0x30
    ::Il2CppObject* m_WaitingFinishedAnimContentIDs; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_MissionID2DoingContentID; // 0x40
    ::System::Boolean m_ShouldToastExpiredTransfer; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0645A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::EarlyAccessModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE05FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::EarlyAccessModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EarlyAccessModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentContent = ::RPG::Client::EarlyAccessContent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentContent { static constexpr ::std::uintptr_t rva = 0xE060A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentContent"; using Fn = Fn_get_CurrentContent; };
    ::RPG::Client::EarlyAccessContent* get_CurrentContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GET_CURRENTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EarlyAccessContent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GET_CURRENTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE060A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE060F60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE061040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE0611B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE061470u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SendEarlyAccessData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendEarlyAccessData { static constexpr ::std::uintptr_t rva = 0xE061540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEarlyAccessData"; using Fn = Fn_SendEarlyAccessData; };
    ::System::Void SendEarlyAccessData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_SENDEARLYACCESSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_SENDEARLYACCESSDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContent = ::RPG::Client::EarlyAccessContent* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetContent { static constexpr ::std::uintptr_t rva = 0xE060560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContent"; using Fn = Fn_GetContent; };
    ::RPG::Client::EarlyAccessContent* GetContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GETCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EarlyAccessContent* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GETCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindContentIDByMainMissionID = ::RPG::Client::EarlyAccessContent* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindContentIDByMainMissionID { static constexpr ::std::uintptr_t rva = 0xE061860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindContentIDByMainMissionID"; using Fn = Fn_m_FindContentIDByMainMissionID; };
    ::RPG::Client::EarlyAccessContent* m_FindContentIDByMainMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_FINDCONTENTIDBYMAINMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EarlyAccessContent* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_FINDCONTENTIDBYMAINMISSIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMissionDoingContentID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMissionDoingContentID { static constexpr ::std::uintptr_t rva = 0xE061930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissionDoingContentID"; using Fn = Fn_GetMissionDoingContentID; };
    ::System::UInt32 GetMissionDoingContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GETMISSIONDOINGCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GETMISSIONDOINGCONTENTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContentByMainMission = ::RPG::Client::EarlyAccessContent* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetContentByMainMission { static constexpr ::std::uintptr_t rva = 0xE061A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentByMainMission"; using Fn = Fn_GetContentByMainMission; };
    ::RPG::Client::EarlyAccessContent* GetContentByMainMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GETCONTENTBYMAINMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EarlyAccessContent* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GETCONTENTBYMAINMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMissionInDoingContent = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMissionInDoingContent { static constexpr ::std::uintptr_t rva = 0xE061AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionInDoingContent"; using Fn = Fn_IsMissionInDoingContent; };
    ::System::Boolean IsMissionInDoingContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ISMISSIONINDOINGCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ISMISSIONINDOINGCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMissionInCanUnlockContent = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMissionInCanUnlockContent { static constexpr ::std::uintptr_t rva = 0xE061B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionInCanUnlockContent"; using Fn = Fn_IsMissionInCanUnlockContent; };
    ::System::Boolean IsMissionInCanUnlockContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ISMISSIONINCANUNLOCKCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ISMISSIONINCANUNLOCKCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMissionContentID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMissionContentID { static constexpr ::std::uintptr_t rva = 0xE05FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissionContentID"; using Fn = Fn_GetMissionContentID; };
    ::System::UInt32 GetMissionContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GETMISSIONCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GETMISSIONCONTENTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDoingContent = ::Il2CppList<::RPG::Client::EarlyAccessContent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDoingContent { static constexpr ::std::uintptr_t rva = 0xE061C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDoingContent"; using Fn = Fn_GetDoingContent; };
    ::Il2CppList<::RPG::Client::EarlyAccessContent*>* GetDoingContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GETDOINGCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EarlyAccessContent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GETDOINGCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInActivityContent = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInActivityContent { static constexpr ::std::uintptr_t rva = 0xE061DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInActivityContent"; using Fn = Fn_IsInActivityContent; };
    ::System::Boolean IsInActivityContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ISINACTIVITYCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ISINACTIVITYCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInContent = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInContent { static constexpr ::std::uintptr_t rva = 0xE061E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInContent"; using Fn = Fn_IsInContent; };
    ::System::Boolean IsInContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ISINCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ISINCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsContentFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsContentFinished { static constexpr ::std::uintptr_t rva = 0xE061FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContentFinished"; using Fn = Fn_IsContentFinished; };
    ::System::Boolean IsContentFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ISCONTENTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ISCONTENTFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchContent = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_SwitchContent { static constexpr ::std::uintptr_t rva = 0xE0620A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchContent"; using Fn = Fn_SwitchContent; };
    ::System::Void SwitchContent(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_SWITCHCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_SWITCHCONTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWorldEarlyUnlockData = ::RPG::Client::WorldEarlyUnlockData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorldEarlyUnlockData { static constexpr ::std::uintptr_t rva = 0xE0621E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldEarlyUnlockData"; using Fn = Fn_GetWorldEarlyUnlockData; };
    ::RPG::Client::WorldEarlyUnlockData* GetWorldEarlyUnlockData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GETWORLDEARLYUNLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WorldEarlyUnlockData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GETWORLDEARLYUNLOCKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllWorldEarlyUnlockData = ::Il2CppList<::RPG::Client::WorldEarlyUnlockData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllWorldEarlyUnlockData { static constexpr ::std::uintptr_t rva = 0xE0622B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWorldEarlyUnlockData"; using Fn = Fn_GetAllWorldEarlyUnlockData; };
    ::Il2CppList<::RPG::Client::WorldEarlyUnlockData*>* GetAllWorldEarlyUnlockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GETALLWORLDEARLYUNLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::WorldEarlyUnlockData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GETALLWORLDEARLYUNLOCKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnContentPackageGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnContentPackageGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xE0622F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnContentPackageGetDataScRsp"; using Fn = Fn_m_OnContentPackageGetDataScRsp; };
    ::System::Void m_OnContentPackageGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTPACKAGEGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTPACKAGEGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnContentPackageSyncDataScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnContentPackageSyncDataScNotify { static constexpr ::std::uintptr_t rva = 0xE062A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnContentPackageSyncDataScNotify"; using Fn = Fn_m_OnContentPackageSyncDataScNotify; };
    ::System::Void m_OnContentPackageSyncDataScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTPACKAGESYNCDATASCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTPACKAGESYNCDATASCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnContentPackageTransferScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnContentPackageTransferScNotify { static constexpr ::std::uintptr_t rva = 0xE062A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnContentPackageTransferScNotify"; using Fn = Fn_m_OnContentPackageTransferScNotify; };
    ::System::Void m_OnContentPackageTransferScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTPACKAGETRANSFERSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTPACKAGETRANSFERSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUpdateFeatureSwitchScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateFeatureSwitchScNotify { static constexpr ::std::uintptr_t rva = 0xE062B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateFeatureSwitchScNotify"; using Fn = Fn_m_OnUpdateFeatureSwitchScNotify; };
    ::System::Void m_OnUpdateFeatureSwitchScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ONUPDATEFEATURESWITCHSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ONUPDATEFEATURESWITCHSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HandleFeatureSwitchUnlockContentPackage = ::System::Void (*)(void*, ::HDOKNMGIDMB*, const ::MethodInfo*);
    struct Hook_m_HandleFeatureSwitchUnlockContentPackage { static constexpr ::std::uintptr_t rva = 0xE062F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleFeatureSwitchUnlockContentPackage"; using Fn = Fn_m_HandleFeatureSwitchUnlockContentPackage; };
    ::System::Void m_HandleFeatureSwitchUnlockContentPackage(::HDOKNMGIDMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_HANDLEFEATURESWITCHUNLOCKCONTENTPACKAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDOKNMGIDMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_HANDLEFEATURESWITCHUNLOCKCONTENTPACKAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xE0639B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnConditionChecked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConditionChecked { static constexpr ::std::uintptr_t rva = 0xE063AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConditionChecked"; using Fn = Fn_m_OnConditionChecked; };
    ::System::Void m_OnConditionChecked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ONCONDITIONCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ONCONDITIONCHECKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateAllContent = ::System::Void (*)(void*, ::HODNCFNOPDA*, const ::MethodInfo*);
    struct Hook_m_UpdateAllContent { static constexpr ::std::uintptr_t rva = 0xE062370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAllContent"; using Fn = Fn_m_UpdateAllContent; };
    ::System::Void m_UpdateAllContent(::HODNCFNOPDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_UPDATEALLCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HODNCFNOPDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_UPDATEALLCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchContentTo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SwitchContentTo { static constexpr ::std::uintptr_t rva = 0xE063B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchContentTo"; using Fn = Fn_m_SwitchContentTo; };
    ::System::Void m_SwitchContentTo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_SWITCHCONTENTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_SWITCHCONTENTTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetContent = ::RPG::Client::EarlyAccessContent* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetContent { static constexpr ::std::uintptr_t rva = 0xE0617B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetContent"; using Fn = Fn_m_GetContent; };
    ::RPG::Client::EarlyAccessContent* m_GetContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GETCONTENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EarlyAccessContent* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GETCONTENT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnContentSwitched = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnContentSwitched { static constexpr ::std::uintptr_t rva = 0xE063C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnContentSwitched"; using Fn = Fn_m_OnContentSwitched; };
    ::System::Void m_OnContentSwitched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ONCONTENTSWITCHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SystemUnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SystemUnlockID { static constexpr ::std::uintptr_t rva = 0xE063CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SystemUnlockID"; using Fn = Fn_get_u_SystemUnlockID; };
    ::System::UInt32 get_u_SystemUnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GET_SYSTEMUNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GET_SYSTEMUNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SystemUnlockConditionChecker = ::RPG::Client::ConditionChecker* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SystemUnlockConditionChecker { static constexpr ::std::uintptr_t rva = 0xE063DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SystemUnlockConditionChecker"; using Fn = Fn_get_u_SystemUnlockConditionChecker; };
    ::RPG::Client::ConditionChecker* get_u_SystemUnlockConditionChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GET_SYSTEMUNLOCKCONDITIONCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConditionChecker* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GET_SYSTEMUNLOCKCONDITIONCHECKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SystemUnlockPlayerLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SystemUnlockPlayerLevel { static constexpr ::std::uintptr_t rva = 0xE063E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SystemUnlockPlayerLevel"; using Fn = Fn_get_SystemUnlockPlayerLevel; };
    ::System::UInt32 get_SystemUnlockPlayerLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_GET_SYSTEMUNLOCKPLAYERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_GET_SYSTEMUNLOCKPLAYERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsContentWaitingUnlockedAnim = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsContentWaitingUnlockedAnim { static constexpr ::std::uintptr_t rva = 0xE064420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContentWaitingUnlockedAnim"; using Fn = Fn_IsContentWaitingUnlockedAnim; };
    ::System::Boolean IsContentWaitingUnlockedAnim(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ISCONTENTWAITINGUNLOCKEDANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ISCONTENTWAITINGUNLOCKEDANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlockedAnimPlayed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetUnlockedAnimPlayed { static constexpr ::std::uintptr_t rva = 0xE064480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockedAnimPlayed"; using Fn = Fn_SetUnlockedAnimPlayed; };
    ::System::Void SetUnlockedAnimPlayed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_SETUNLOCKEDANIMPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_SETUNLOCKEDANIMPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsContentWaitingFinishedAnim = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsContentWaitingFinishedAnim { static constexpr ::std::uintptr_t rva = 0xE0644E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContentWaitingFinishedAnim"; using Fn = Fn_IsContentWaitingFinishedAnim; };
    ::System::Boolean IsContentWaitingFinishedAnim(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_ISCONTENTWAITINGFINISHEDANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_ISCONTENTWAITINGFINISHEDANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFinishedAnimPlayed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetFinishedAnimPlayed { static constexpr ::std::uintptr_t rva = 0xE064540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishedAnimPlayed"; using Fn = Fn_SetFinishedAnimPlayed; };
    ::System::Void SetFinishedAnimPlayed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_SETFINISHEDANIMPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_SETFINISHEDANIMPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyAccessModule) == 0x50, "EarlyAccessModule size mismatch");
static_assert(offsetof(EarlyAccessModule, m_WorldEarlyUnlocks) == 0x10, "EarlyAccessModule.m_WorldEarlyUnlocks offset mismatch");
static_assert(offsetof(EarlyAccessModule, m_SwitchContentCallback) == 0x18, "EarlyAccessModule.m_SwitchContentCallback offset mismatch");
static_assert(offsetof(EarlyAccessModule, m_Contents) == 0x20, "EarlyAccessModule.m_Contents offset mismatch");
static_assert(offsetof(EarlyAccessModule, m_CurrentContent) == 0x28, "EarlyAccessModule.m_CurrentContent offset mismatch");
static_assert(offsetof(EarlyAccessModule, m_WaitingUnlockedAnimContentIDs) == 0x30, "EarlyAccessModule.m_WaitingUnlockedAnimContentIDs offset mismatch");
static_assert(offsetof(EarlyAccessModule, m_WaitingFinishedAnimContentIDs) == 0x38, "EarlyAccessModule.m_WaitingFinishedAnimContentIDs offset mismatch");
static_assert(offsetof(EarlyAccessModule, m_MissionID2DoingContentID) == 0x40, "EarlyAccessModule.m_MissionID2DoingContentID offset mismatch");
static_assert(offsetof(EarlyAccessModule, m_ShouldToastExpiredTransfer) == 0x48, "EarlyAccessModule.m_ShouldToastExpiredTransfer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
