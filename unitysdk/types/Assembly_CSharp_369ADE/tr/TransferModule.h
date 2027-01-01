#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_TRANSFERMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF76EF60)
#define RPG_CLIENT_TRANSFERMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF76CEF0)
#define RPG_CLIENT_TRANSFERMODULE_GETMAPENTRYUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xF76D180)
#define RPG_CLIENT_TRANSFERMODULE_PREPAREENTRYMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF76D230)
#define RPG_CLIENT_TRANSFERMODULE_FETCHTELEPORTS_OFFSET UNITYSDK_OFFSET(0xF76D420)
#define RPG_CLIENT_TRANSFERMODULE_CANTRANSFER_OFFSET UNITYSDK_OFFSET(0xF76D740)
#define RPG_CLIENT_TRANSFERMODULE_ISENTRYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF76D6D0)
#define RPG_CLIENT_TRANSFERMODULE_ISTELEPORTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF76D8B0)
#define RPG_CLIENT_TRANSFERMODULE_ISTELEPORTSHORTCUT_OFFSET UNITYSDK_OFFSET(0xF76D980)
#define RPG_CLIENT_TRANSFERMODULE_TRANSFER_OFFSET UNITYSDK_OFFSET(0xF7694F0)
#define RPG_CLIENT_TRANSFERMODULE_ADDTRANSFERFINISHEDEVENT_OFFSET UNITYSDK_OFFSET(0xF76DAF0)
#define RPG_CLIENT_TRANSFERMODULE_SETTRANSFERFINISHEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF76DC60)
#define RPG_CLIENT_TRANSFERMODULE_SETTRANSFERAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xF76BB50)
#define RPG_CLIENT_TRANSFERMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xF76DCB0)
#define RPG_CLIENT_TRANSFERMODULE_BUILDMAPENTRIES_OFFSET UNITYSDK_OFFSET(0xF76CF40)
#define RPG_CLIENT_TRANSFERMODULE_ADDTRANSFERFINISHEDEVENT_OFFSET_2 UNITYSDK_OFFSET(0xF76DB50)
#define RPG_CLIENT_TRANSFERMODULE_TRYNOTIFYTRANSFERFINISHEDEVENT_OFFSET UNITYSDK_OFFSET(0xF76DD10)
#define RPG_CLIENT_TRANSFERMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF76DF30)
#define RPG_CLIENT_TRANSFERMODULE_ONUNLOCKTELEPORTNOTIFY_OFFSET UNITYSDK_OFFSET(0xF76E1F0)
#define RPG_CLIENT_TRANSFERMODULE_ONGETUNLOCKTELEPORTSCRSP_OFFSET UNITYSDK_OFFSET(0xF76E390)
#define RPG_CLIENT_TRANSFERMODULE_ONGETSCENEMAPINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF76E6A0)
#define RPG_CLIENT_TRANSFERMODULE_ONENTERSCENESCRSP_OFFSET UNITYSDK_OFFSET(0xF76EB40)
#define RPG_CLIENT_TRANSFERMODULE_UPDATETELEPORTS_OFFSET UNITYSDK_OFFSET(0xF76E460)
#define RPG_CLIENT_TRANSFERMODULE_UPDATETELEPORTS_OFFSET_2 UNITYSDK_OFFSET(0xF76E280)
#define RPG_CLIENT_TRANSFERMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF76ED40)
#define RPG_CLIENT_TRANSFERMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF76EEA0)
#define RPG_CLIENT_TRANSFERMODULE_ONEMITTRANSFERFINISHEVENT_OFFSET UNITYSDK_OFFSET(0xF76EEF0)
#define RPG_CLIENT_TRANSFERMODULE_GET_WAITINGPOSTTELEPORTUI_OFFSET UNITYSDK_OFFSET(0xF76EF40)
#define RPG_CLIENT_TRANSFERMODULE_SET_WAITINGPOSTTELEPORTUI_OFFSET UNITYSDK_OFFSET(0xF76EF50)

namespace RPG::Client {
namespace offsets {
struct TransferModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71324u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeleportIDsToNotify = 0x10u;
    static constexpr ::std::size_t kField_m_TransferFinishedAction = 0x18u;
    static constexpr ::std::size_t kField_m_EntryID2EntryUnlockDatas = 0x20u;
    static constexpr ::std::size_t kField_m_AutoShowAction = 0x28u;
    static constexpr ::std::size_t kField_m_UnlockedTeleportIDs = 0x30u;
    static constexpr ::std::size_t kField_m_MobilePhonePageName = 0x38u;
    static constexpr ::std::size_t kField_m_WaitingPostTeleportUI_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF76EF60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF76CEF0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_GetMapEntryUnlockData = 0xF76D180u;
    static constexpr ::std::uintptr_t kRva_PrepareEntryMissionData = 0xF76D230u;
    static constexpr ::std::uintptr_t kRva_FetchTeleports = 0xF76D420u;
    static constexpr ::std::uintptr_t kRva_CanTransfer = 0xF76D740u;
    static constexpr ::std::uintptr_t kRva_IsEntryUnlocked = 0xF76D6D0u;
    static constexpr ::std::uintptr_t kRva_IsTeleportUnlocked = 0xF76D8B0u;
    static constexpr ::std::uintptr_t kRva_IsTeleportShortCut = 0xF76D980u;
    static constexpr ::std::uintptr_t kRva_Transfer = 0xF7694F0u;
    static constexpr ::std::uintptr_t kRva_AddTransferFinishedEvent = 0xF76DAF0u;
    static constexpr ::std::uintptr_t kRva_SetTransferFinishedCallback = 0xF76DC60u;
    static constexpr ::std::uintptr_t kRva_SetTransferAutoShow = 0xF76BB50u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xF76DCB0u;
    static constexpr ::std::uintptr_t kRva_m_BuildMapEntries = 0xF76CF40u;
    static constexpr ::std::uintptr_t kRva_m_AddTransferFinishedEvent = 0xF76DB50u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyTransferFinishedEvent = 0xF76DD10u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF76DF30u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockTeleportNotify = 0xF76E1F0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetUnlockTeleportScRsp = 0xF76E390u;
    static constexpr ::std::uintptr_t kRva_m_OnGetSceneMapInfoScRsp = 0xF76E6A0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterSceneScRsp = 0xF76EB40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTeleports = 0xF76E460u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTeleports_2 = 0xF76E280u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF76ED40u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xF76EEA0u;
    static constexpr ::std::uintptr_t kRva_m_OnEmitTransferFinishEvent = 0xF76EEF0u;
    static constexpr ::std::uintptr_t kRva_get_WaitingPostTeleportUI = 0xF76EF40u;
    static constexpr ::std::uintptr_t kRva_set_WaitingPostTeleportUI = 0xF76EF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransferModule_TypeDefinitionIndex = 71324u;
#pragma pack(push, 1)
class TransferModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppList<::System::UInt32>* m_TeleportIDsToNotify; // 0x10
    ::System::Action* m_TransferFinishedAction; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::CAJFABMOPAL*>* m_EntryID2EntryUnlockDatas; // 0x20
    ::System::Action* m_AutoShowAction; // 0x28
    ::Il2CppList<::System::UInt32>* m_UnlockedTeleportIDs; // 0x30
    ::System::String* m_MobilePhonePageName; // 0x38
    ::System::Boolean m_WaitingPostTeleportUI_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF76EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF76CEF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetMapEntryUnlockData = ::CAJFABMOPAL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMapEntryUnlockData { static constexpr ::std::uintptr_t rva = 0xF76D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapEntryUnlockData"; using Fn = Fn_GetMapEntryUnlockData; };
    ::CAJFABMOPAL* GetMapEntryUnlockData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_GETMAPENTRYUNLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAJFABMOPAL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_GETMAPENTRYUNLOCKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareEntryMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareEntryMissionData { static constexpr ::std::uintptr_t rva = 0xF76D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareEntryMissionData"; using Fn = Fn_PrepareEntryMissionData; };
    ::System::Void PrepareEntryMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_PREPAREENTRYMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_PREPAREENTRYMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchTeleports = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FetchTeleports { static constexpr ::std::uintptr_t rva = 0xF76D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchTeleports"; using Fn = Fn_FetchTeleports; };
    ::System::Void FetchTeleports(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_FETCHTELEPORTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_FETCHTELEPORTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanTransfer = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanTransfer { static constexpr ::std::uintptr_t rva = 0xF76D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanTransfer"; using Fn = Fn_CanTransfer; };
    ::System::Boolean CanTransfer(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_CANTRANSFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_CANTRANSFER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsEntryUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEntryUnlocked { static constexpr ::std::uintptr_t rva = 0xF76D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntryUnlocked"; using Fn = Fn_IsEntryUnlocked; };
    ::System::Boolean IsEntryUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ISENTRYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ISENTRYUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTeleportUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTeleportUnlocked { static constexpr ::std::uintptr_t rva = 0xF76D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTeleportUnlocked"; using Fn = Fn_IsTeleportUnlocked; };
    ::System::Boolean IsTeleportUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ISTELEPORTUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ISTELEPORTUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTeleportShortCut = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTeleportShortCut { static constexpr ::std::uintptr_t rva = 0xF76D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTeleportShortCut"; using Fn = Fn_IsTeleportShortCut; };
    ::System::Boolean IsTeleportShortCut(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ISTELEPORTSHORTCUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ISTELEPORTSHORTCUT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Transfer = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::TransferExtraInfo*, const ::MethodInfo*);
    struct Hook_Transfer { static constexpr ::std::uintptr_t rva = 0xF7694F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Transfer"; using Fn = Fn_Transfer; };
    ::System::Void Transfer(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::RPG::Client::TransferExtraInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_TRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::TransferExtraInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_TRANSFER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AddTransferFinishedEvent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddTransferFinishedEvent { static constexpr ::std::uintptr_t rva = 0xF76DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTransferFinishedEvent"; using Fn = Fn_AddTransferFinishedEvent; };
    ::System::Void AddTransferFinishedEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ADDTRANSFERFINISHEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ADDTRANSFERFINISHEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTransferFinishedCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetTransferFinishedCallback { static constexpr ::std::uintptr_t rva = 0xF76DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransferFinishedCallback"; using Fn = Fn_SetTransferFinishedCallback; };
    ::System::Void SetTransferFinishedCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_SETTRANSFERFINISHEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_SETTRANSFERFINISHEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTransferAutoShow = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetTransferAutoShow { static constexpr ::std::uintptr_t rva = 0xF76BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransferAutoShow"; using Fn = Fn_SetTransferAutoShow; };
    ::System::Void SetTransferAutoShow(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_SETTRANSFERAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_SETTRANSFERAUTOSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xF76DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildMapEntries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildMapEntries { static constexpr ::std::uintptr_t rva = 0xF76CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildMapEntries"; using Fn = Fn_m_BuildMapEntries; };
    ::System::Void m_BuildMapEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_BUILDMAPENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_BUILDMAPENTRIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddTransferFinishedEvent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddTransferFinishedEvent { static constexpr ::std::uintptr_t rva = 0xF76DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTransferFinishedEvent"; using Fn = Fn_m_AddTransferFinishedEvent; };
    ::System::Void m_AddTransferFinishedEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ADDTRANSFERFINISHEDEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ADDTRANSFERFINISHEDEVENT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryNotifyTransferFinishedEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryNotifyTransferFinishedEvent { static constexpr ::std::uintptr_t rva = 0xF76DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyTransferFinishedEvent"; using Fn = Fn_m_TryNotifyTransferFinishedEvent; };
    ::System::Void m_TryNotifyTransferFinishedEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_TRYNOTIFYTRANSFERFINISHEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_TRYNOTIFYTRANSFERFINISHEDEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF76DF30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnUnlockTeleportNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockTeleportNotify { static constexpr ::std::uintptr_t rva = 0xF76E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockTeleportNotify"; using Fn = Fn_m_OnUnlockTeleportNotify; };
    ::System::Void m_OnUnlockTeleportNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ONUNLOCKTELEPORTNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ONUNLOCKTELEPORTNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetUnlockTeleportScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetUnlockTeleportScRsp { static constexpr ::std::uintptr_t rva = 0xF76E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetUnlockTeleportScRsp"; using Fn = Fn_m_OnGetUnlockTeleportScRsp; };
    ::System::Void m_OnGetUnlockTeleportScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ONGETUNLOCKTELEPORTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ONGETUNLOCKTELEPORTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetSceneMapInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetSceneMapInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF76E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetSceneMapInfoScRsp"; using Fn = Fn_m_OnGetSceneMapInfoScRsp; };
    ::System::Void m_OnGetSceneMapInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ONGETSCENEMAPINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ONGETSCENEMAPINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEnterSceneScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterSceneScRsp { static constexpr ::std::uintptr_t rva = 0xF76EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterSceneScRsp"; using Fn = Fn_m_OnEnterSceneScRsp; };
    ::System::Void m_OnEnterSceneScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ONENTERSCENESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ONENTERSCENESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateTeleports = ::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_UpdateTeleports { static constexpr ::std::uintptr_t rva = 0xF76E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTeleports"; using Fn = Fn_m_UpdateTeleports; };
    ::System::Boolean m_UpdateTeleports(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_UPDATETELEPORTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_UPDATETELEPORTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTeleports_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateTeleports_2 { static constexpr ::std::uintptr_t rva = 0xF76E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTeleports"; using Fn = Fn_m_UpdateTeleports_2; };
    ::System::Boolean m_UpdateTeleports_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_UPDATETELEPORTS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_UPDATETELEPORTS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF76ED40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF76EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEmitTransferFinishEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEmitTransferFinishEvent { static constexpr ::std::uintptr_t rva = 0xF76EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEmitTransferFinishEvent"; using Fn = Fn_m_OnEmitTransferFinishEvent; };
    ::System::Void m_OnEmitTransferFinishEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_ONEMITTRANSFERFINISHEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_ONEMITTRANSFERFINISHEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitingPostTeleportUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingPostTeleportUI { static constexpr ::std::uintptr_t rva = 0xF76EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingPostTeleportUI"; using Fn = Fn_get_WaitingPostTeleportUI; };
    ::System::Boolean get_WaitingPostTeleportUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_GET_WAITINGPOSTTELEPORTUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_GET_WAITINGPOSTTELEPORTUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitingPostTeleportUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WaitingPostTeleportUI { static constexpr ::std::uintptr_t rva = 0xF76EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitingPostTeleportUI"; using Fn = Fn_set_WaitingPostTeleportUI; };
    ::System::Void set_WaitingPostTeleportUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFERMODULE_SET_WAITINGPOSTTELEPORTUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFERMODULE_SET_WAITINGPOSTTELEPORTUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransferModule) == 0x48, "TransferModule size mismatch");
static_assert(offsetof(TransferModule, m_TeleportIDsToNotify) == 0x10, "TransferModule.m_TeleportIDsToNotify offset mismatch");
static_assert(offsetof(TransferModule, m_TransferFinishedAction) == 0x18, "TransferModule.m_TransferFinishedAction offset mismatch");
static_assert(offsetof(TransferModule, m_EntryID2EntryUnlockDatas) == 0x20, "TransferModule.m_EntryID2EntryUnlockDatas offset mismatch");
static_assert(offsetof(TransferModule, m_AutoShowAction) == 0x28, "TransferModule.m_AutoShowAction offset mismatch");
static_assert(offsetof(TransferModule, m_UnlockedTeleportIDs) == 0x30, "TransferModule.m_UnlockedTeleportIDs offset mismatch");
static_assert(offsetof(TransferModule, m_MobilePhonePageName) == 0x38, "TransferModule.m_MobilePhonePageName offset mismatch");
static_assert(offsetof(TransferModule, m_WaitingPostTeleportUI_k_u_BackingField) == 0x40, "TransferModule.m_WaitingPostTeleportUI_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
