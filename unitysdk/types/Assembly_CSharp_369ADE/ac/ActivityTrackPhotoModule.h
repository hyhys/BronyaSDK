#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD80B5E0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8088A0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ONCMDGETTRACKPHOTOACTIVITYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD808AD0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ONCMDSTARTTRACKPHOTOSTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xD809170)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ONCMDSETTLETRACKPHOTOSTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xD8091E0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD809370)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8097F0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GETSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xD8098E0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_STARTSTAGE_OFFSET UNITYSDK_OFFSET(0xD809970)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_LEAVESTAGE_OFFSET UNITYSDK_OFFSET(0xD809B80)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_QUITSTAGE_OFFSET UNITYSDK_OFFSET(0xD809C10)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_RESTARTSTAGE_OFFSET UNITYSDK_OFFSET(0xD809EF0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_RECORDSTAGESEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xD80A020)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_HASNEWSTAGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xD80A3E0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD80A5D0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_TRYSETAUTOSHOWSTAGEID_OFFSET UNITYSDK_OFFSET(0xD80AAE0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SENDINITPACKET_OFFSET UNITYSDK_OFFSET(0xD80AB40)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_INITSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xD809460)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_INITCONST_OFFSET UNITYSDK_OFFSET(0xD809720)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SYNCSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xD808B40)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SYNCSTAGESETTLERESULT_OFFSET UNITYSDK_OFFSET(0xD809260)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SYNCSTAGEDATACHANGE_OFFSET UNITYSDK_OFFSET(0xD80B360)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GETDEPENDANTSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xD80AC80)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_HASANYFORBIDAUTOSHOWSUBMISSIONDOING_OFFSET UNITYSDK_OFFSET(0xD80A8E0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_STAGEDATADICT_OFFSET UNITYSDK_OFFSET(0xD80B580)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SET_STAGEDATADICT_OFFSET UNITYSDK_OFFSET(0xD80B590)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_CURSTAGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD809E60)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_CURSTAGETRANSNO_OFFSET UNITYSDK_OFFSET(0xD80B5A0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SET_CURSTAGETRANSNO_OFFSET UNITYSDK_OFFSET(0xD80B5B0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD80B5C0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD80B5D0)

namespace RPG::Client {
namespace offsets {
struct ActivityTrackPhotoModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64593u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DependantSubMissionIDs = 0x10u;
    static constexpr ::std::size_t kField_m_StageDataDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurStageTransNo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AutoShowStageID = 0x24u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD80B5E0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD8088A0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetTrackPhotoActivityDataScRsp = 0xD808AD0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdStartTrackPhotoStageScRsp = 0xD809170u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSettleTrackPhotoStageScRsp = 0xD8091E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD809370u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8097F0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetStageData = 0xD8098E0u;
    static constexpr ::std::uintptr_t kRva_StartStage = 0xD809970u;
    static constexpr ::std::uintptr_t kRva_LeaveStage = 0xD809B80u;
    static constexpr ::std::uintptr_t kRva_QuitStage = 0xD809C10u;
    static constexpr ::std::uintptr_t kRva_RestartStage = 0xD809EF0u;
    static constexpr ::std::uintptr_t kRva_RecordStageSeenUnlock = 0xD80A020u;
    static constexpr ::std::uintptr_t kRva_HasNewStageUnlock = 0xD80A3E0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xD80A5D0u;
    static constexpr ::std::uintptr_t kRva_TrySetAutoShowStageID = 0xD80AAE0u;
    static constexpr ::std::uintptr_t kRva_m_SendInitPacket = 0xD80AB40u;
    static constexpr ::std::uintptr_t kRva_m_InitStageData = 0xD809460u;
    static constexpr ::std::uintptr_t kRva_m_InitConst = 0xD809720u;
    static constexpr ::std::uintptr_t kRva_m_SyncStageData = 0xD808B40u;
    static constexpr ::std::uintptr_t kRva_m_SyncStageSettleResult = 0xD809260u;
    static constexpr ::std::uintptr_t kRva_m_SyncStageDataChange = 0xD80B360u;
    static constexpr ::std::uintptr_t kRva_m_GetDependantSubMissionIDs = 0xD80AC80u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyForbidAutoShowSubMissionDoing = 0xD80A8E0u;
    static constexpr ::std::uintptr_t kRva_get_StageDataDict = 0xD80B580u;
    static constexpr ::std::uintptr_t kRva_set_StageDataDict = 0xD80B590u;
    static constexpr ::std::uintptr_t kRva_get_CurStageInstance = 0xD809E60u;
    static constexpr ::std::uintptr_t kRva_get_CurStageTransNo = 0xD80B5A0u;
    static constexpr ::std::uintptr_t kRva_set_CurStageTransNo = 0xD80B5B0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xD80B5C0u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xD80B5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTrackPhotoModule_TypeDefinitionIndex = 64593u;
#pragma pack(push, 1)
class ActivityTrackPhotoModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* m_DependantSubMissionIDs; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityTrackPhotoStageData*>* m_StageDataDict_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurStageTransNo_k_u_BackingField; // 0x20
    ::std::uint8_t m_AutoShowStageID[0x8]; // 0x24 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD80B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD8088A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdGetTrackPhotoActivityDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetTrackPhotoActivityDataScRsp { static constexpr ::std::uintptr_t rva = 0xD808AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetTrackPhotoActivityDataScRsp"; using Fn = Fn_m_OnCmdGetTrackPhotoActivityDataScRsp; };
    ::System::Void m_OnCmdGetTrackPhotoActivityDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ONCMDGETTRACKPHOTOACTIVITYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ONCMDGETTRACKPHOTOACTIVITYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdStartTrackPhotoStageScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdStartTrackPhotoStageScRsp { static constexpr ::std::uintptr_t rva = 0xD809170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdStartTrackPhotoStageScRsp"; using Fn = Fn_m_OnCmdStartTrackPhotoStageScRsp; };
    ::System::Void m_OnCmdStartTrackPhotoStageScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ONCMDSTARTTRACKPHOTOSTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ONCMDSTARTTRACKPHOTOSTAGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSettleTrackPhotoStageScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSettleTrackPhotoStageScRsp { static constexpr ::std::uintptr_t rva = 0xD8091E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSettleTrackPhotoStageScRsp"; using Fn = Fn_m_OnCmdSettleTrackPhotoStageScRsp; };
    ::System::Void m_OnCmdSettleTrackPhotoStageScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ONCMDSETTLETRACKPHOTOSTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_ONCMDSETTLETRACKPHOTOSTAGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD809370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8097F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetStageData = ::RPG::Client::ActivityTrackPhotoStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStageData { static constexpr ::std::uintptr_t rva = 0xD8098E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageData"; using Fn = Fn_GetStageData; };
    ::RPG::Client::ActivityTrackPhotoStageData* GetStageData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GETSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTrackPhotoStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GETSTAGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartStage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartStage { static constexpr ::std::uintptr_t rva = 0xD809970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartStage"; using Fn = Fn_StartStage; };
    ::System::Void StartStage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_STARTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_STARTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LeaveStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveStage { static constexpr ::std::uintptr_t rva = 0xD809B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveStage"; using Fn = Fn_LeaveStage; };
    ::System::Void LeaveStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_LEAVESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_LEAVESTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QuitStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QuitStage { static constexpr ::std::uintptr_t rva = 0xD809C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitStage"; using Fn = Fn_QuitStage; };
    ::System::Void QuitStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_QUITSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_QUITSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartStage { static constexpr ::std::uintptr_t rva = 0xD809EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartStage"; using Fn = Fn_RestartStage; };
    ::System::Void RestartStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_RESTARTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_RESTARTSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordStageSeenUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordStageSeenUnlock { static constexpr ::std::uintptr_t rva = 0xD80A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordStageSeenUnlock"; using Fn = Fn_RecordStageSeenUnlock; };
    ::System::Void RecordStageSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_RECORDSTAGESEENUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_RECORDSTAGESEENUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewStageUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewStageUnlock { static constexpr ::std::uintptr_t rva = 0xD80A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewStageUnlock"; using Fn = Fn_HasNewStageUnlock; };
    ::System::Boolean HasNewStageUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_HASNEWSTAGEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_HASNEWSTAGEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xD80A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetAutoShowStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TrySetAutoShowStageID { static constexpr ::std::uintptr_t rva = 0xD80AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetAutoShowStageID"; using Fn = Fn_TrySetAutoShowStageID; };
    ::System::Void TrySetAutoShowStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_TRYSETAUTOSHOWSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_TRYSETAUTOSHOWSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendInitPacket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendInitPacket { static constexpr ::std::uintptr_t rva = 0xD80AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendInitPacket"; using Fn = Fn_m_SendInitPacket; };
    ::System::Void m_SendInitPacket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SENDINITPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SENDINITPACKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageData { static constexpr ::std::uintptr_t rva = 0xD809460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageData"; using Fn = Fn_m_InitStageData; };
    ::System::Void m_InitStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_INITSTAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_INITSTAGEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitConst = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConst { static constexpr ::std::uintptr_t rva = 0xD809720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConst"; using Fn = Fn_m_InitConst; };
    ::System::Void m_InitConst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_INITCONST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_INITCONST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncStageData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncStageData { static constexpr ::std::uintptr_t rva = 0xD808B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStageData"; using Fn = Fn_m_SyncStageData; };
    ::System::Void m_SyncStageData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SYNCSTAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SYNCSTAGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncStageSettleResult = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncStageSettleResult { static constexpr ::std::uintptr_t rva = 0xD809260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStageSettleResult"; using Fn = Fn_m_SyncStageSettleResult; };
    ::System::Void m_SyncStageSettleResult(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SYNCSTAGESETTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SYNCSTAGESETTLERESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SyncStageDataChange = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncStageDataChange { static constexpr ::std::uintptr_t rva = 0xD80B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStageDataChange"; using Fn = Fn_m_SyncStageDataChange; };
    ::System::Void m_SyncStageDataChange(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SYNCSTAGEDATACHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SYNCSTAGEDATACHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetDependantSubMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDependantSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xD80AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDependantSubMissionIDs"; using Fn = Fn_m_GetDependantSubMissionIDs; };
    ::Il2CppList<::System::UInt32>* m_GetDependantSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GETDEPENDANTSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GETDEPENDANTSUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasAnyForbidAutoShowSubMissionDoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasAnyForbidAutoShowSubMissionDoing { static constexpr ::std::uintptr_t rva = 0xD80A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasAnyForbidAutoShowSubMissionDoing"; using Fn = Fn_m_HasAnyForbidAutoShowSubMissionDoing; };
    ::System::Boolean m_HasAnyForbidAutoShowSubMissionDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_HASANYFORBIDAUTOSHOWSUBMISSIONDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_HASANYFORBIDAUTOSHOWSUBMISSIONDOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityTrackPhotoStageData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageDataDict { static constexpr ::std::uintptr_t rva = 0xD80B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageDataDict"; using Fn = Fn_get_StageDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityTrackPhotoStageData*>* get_StageDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_STAGEDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityTrackPhotoStageData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_STAGEDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityTrackPhotoStageData*>*, const ::MethodInfo*);
    struct Hook_set_StageDataDict { static constexpr ::std::uintptr_t rva = 0xD80B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageDataDict"; using Fn = Fn_set_StageDataDict; };
    ::System::Void set_StageDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityTrackPhotoStageData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SET_STAGEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityTrackPhotoStageData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SET_STAGEDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurStageInstance = ::RPG::Client::ActivityTrackPhotoStageInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStageInstance { static constexpr ::std::uintptr_t rva = 0xD809E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStageInstance"; using Fn = Fn_get_CurStageInstance; };
    ::RPG::Client::ActivityTrackPhotoStageInstance* get_CurStageInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_CURSTAGEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTrackPhotoStageInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_CURSTAGEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurStageTransNo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStageTransNo { static constexpr ::std::uintptr_t rva = 0xD80B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStageTransNo"; using Fn = Fn_get_CurStageTransNo; };
    ::System::UInt32 get_CurStageTransNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_CURSTAGETRANSNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_CURSTAGETRANSNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurStageTransNo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurStageTransNo { static constexpr ::std::uintptr_t rva = 0xD80B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurStageTransNo"; using Fn = Fn_set_CurStageTransNo; };
    ::System::Void set_CurStageTransNo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SET_CURSTAGETRANSNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SET_CURSTAGETRANSNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xD80B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xD80B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOMODULE_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTrackPhotoModule) == 0x30, "ActivityTrackPhotoModule size mismatch");
static_assert(offsetof(ActivityTrackPhotoModule, m_DependantSubMissionIDs) == 0x10, "ActivityTrackPhotoModule.m_DependantSubMissionIDs offset mismatch");
static_assert(offsetof(ActivityTrackPhotoModule, m_StageDataDict_k_u_BackingField) == 0x18, "ActivityTrackPhotoModule.m_StageDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTrackPhotoModule, m_CurStageTransNo_k_u_BackingField) == 0x20, "ActivityTrackPhotoModule.m_CurStageTransNo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTrackPhotoModule, m_AutoShowStageID) == 0x24, "ActivityTrackPhotoModule.m_AutoShowStageID offset mismatch");
static_assert(offsetof(ActivityTrackPhotoModule, m_RewardID_k_u_BackingField) == 0x2C, "ActivityTrackPhotoModule.m_RewardID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
