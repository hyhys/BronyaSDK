#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChronicleStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionChronicleBasePathData.h"

#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEB0EFF0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB18180)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_INIT_OFFSET UNITYSDK_OFFSET(0xEB18200)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SETDATA_OFFSET UNITYSDK_OFFSET(0xEB0F080)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISCANSTEPNEXTPATH_OFFSET UNITYSDK_OFFSET(0xEB0F600)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISCONNECTMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xEB186B0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETCURPROCESSINGMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xEB18790)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CHECKISCANTAKEMISSION_OFFSET UNITYSDK_OFFSET(0xEB0F5B0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISNEW_OFFSET UNITYSDK_OFFSET(0xEB17F70)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISNEWLEGAL_OFFSET UNITYSDK_OFFSET(0xEB130A0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SETSEEN_OFFSET UNITYSDK_OFFSET(0xEB18940)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CHECKISPREDICTION_OFFSET UNITYSDK_OFFSET(0xEB18DD0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISANYPARENTPATHFINISH_OFFSET UNITYSDK_OFFSET(0xEB18E30)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISANYPARENTPATHPROCESSINGFINISH_OFFSET UNITYSDK_OFFSET(0xEB18F90)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CHECKISMIDDLEMISSIONSTATE_OFFSET UNITYSDK_OFFSET(0xEB19120)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETSTORYLINEID_OFFSET UNITYSDK_OFFSET(0xEB19270)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_REFRESHEARLYACCESSINFO_OFFSET UNITYSDK_OFFSET(0xEB0E3D0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISWORLDUNLOCK_OFFSET UNITYSDK_OFFSET(0xEB194D0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETCURCHRONICLESTATUS_OFFSET UNITYSDK_OFFSET(0xEB18510)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETCURCHRONICLESTATUSBYSELF_OFFSET UNITYSDK_OFFSET(0xEB193D0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SETUPCONNECTIONLIST_OFFSET UNITYSDK_OFFSET(0xEB18240)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETSTORYLINEID_OFFSET_2 UNITYSDK_OFFSET(0xEB192D0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_LASTMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB19510)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_LASTMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB19520)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_BELONGMAINPATHID_OFFSET UNITYSDK_OFFSET(0xEB19530)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_BELONGMAINPATHID_OFFSET UNITYSDK_OFFSET(0xEB19540)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_BELONGMAINPATHDATA_OFFSET UNITYSDK_OFFSET(0xEB18420)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_MAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB19550)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xEB19610)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_CONNECTIONLIST_OFFSET UNITYSDK_OFFSET(0xEB196D0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_CONNECTIONLIST_OFFSET UNITYSDK_OFFSET(0xEB196E0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_PARENTSUBPATHLIST_OFFSET UNITYSDK_OFFSET(0xEB196F0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_PARENTSUBPATHLIST_OFFSET UNITYSDK_OFFSET(0xEB19700)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_PARENTLINETYPESUBPATHDATA_OFFSET UNITYSDK_OFFSET(0xEB19710)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_PARENTLINETYPESUBPATHDATA_OFFSET UNITYSDK_OFFSET(0xEB19720)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_EARLYACCESSCONTENTID_OFFSET UNITYSDK_OFFSET(0xEB19730)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_EARLYACCESSCONTENT_OFFSET UNITYSDK_OFFSET(0xEB197E0)
#define RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_ISSHOWBYFINISHCONTENT_OFFSET UNITYSDK_OFFSET(0xEB198C0)

namespace RPG::Client {
namespace offsets {
struct MissionChronicleSubPathData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69221u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParentSubPathList_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_ParentLineTypeSubPathData_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_ConnectionList_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_LastMissionID_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_ParentLineStatus = 0xCCu;
    static constexpr ::std::size_t kField_m_BelongMainPathID_k_u_BackingField = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB0EFF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB18180u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB18200u;
    static constexpr ::std::uintptr_t kRva_SetData = 0xEB0F080u;
    static constexpr int kSlot_SetData = 5;
    static constexpr ::std::uintptr_t kRva_IsCanStepNextPath = 0xEB0F600u;
    static constexpr int kSlot_IsCanStepNextPath = 7;
    static constexpr ::std::uintptr_t kRva_IsConnectMissionFinish = 0xEB186B0u;
    static constexpr int kSlot_IsConnectMissionFinish = 8;
    static constexpr ::std::uintptr_t kRva_GetCurProcessingMissionData = 0xEB18790u;
    static constexpr int kSlot_GetCurProcessingMissionData = 9;
    static constexpr ::std::uintptr_t kRva_CheckIsCanTakeMission = 0xEB0F5B0u;
    static constexpr int kSlot_CheckIsCanTakeMission = 10;
    static constexpr ::std::uintptr_t kRva_IsNew = 0xEB17F70u;
    static constexpr ::std::uintptr_t kRva_IsNewLegal = 0xEB130A0u;
    static constexpr ::std::uintptr_t kRva_SetSeen = 0xEB18940u;
    static constexpr ::std::uintptr_t kRva_CheckIsPrediction = 0xEB18DD0u;
    static constexpr ::std::uintptr_t kRva_IsAnyParentPathFinish = 0xEB18E30u;
    static constexpr ::std::uintptr_t kRva_IsAnyParentPathProcessingFinish = 0xEB18F90u;
    static constexpr ::std::uintptr_t kRva_CheckIsMiddleMissionState = 0xEB19120u;
    static constexpr int kSlot_CheckIsMiddleMissionState = 11;
    static constexpr ::std::uintptr_t kRva_GetStoryLineID = 0xEB19270u;
    static constexpr int kSlot_GetStoryLineID = 12;
    static constexpr ::std::uintptr_t kRva_RefreshEarlyAccessInfo = 0xEB0E3D0u;
    static constexpr ::std::uintptr_t kRva_IsWorldUnlock = 0xEB194D0u;
    static constexpr int kSlot_IsWorldUnlock = 13;
    static constexpr ::std::uintptr_t kRva_m_GetCurChronicleStatus = 0xEB18510u;
    static constexpr int kSlot_m_GetCurChronicleStatus = 14;
    static constexpr ::std::uintptr_t kRva_m_GetCurChronicleStatusBySelf = 0xEB193D0u;
    static constexpr ::std::uintptr_t kRva_m_SetupConnectionList = 0xEB18240u;
    static constexpr ::std::uintptr_t kRva_m_GetStoryLineID = 0xEB192D0u;
    static constexpr ::std::uintptr_t kRva_get_LastMissionID = 0xEB19510u;
    static constexpr ::std::uintptr_t kRva_set_LastMissionID = 0xEB19520u;
    static constexpr ::std::uintptr_t kRva_get_BelongMainPathID = 0xEB19530u;
    static constexpr ::std::uintptr_t kRva_set_BelongMainPathID = 0xEB19540u;
    static constexpr ::std::uintptr_t kRva_get_BelongMainPathData = 0xEB18420u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionID = 0xEB19550u;
    static constexpr int kSlot_get_MainMissionID = 15;
    static constexpr ::std::uintptr_t kRva_get_CustomUnlockConditionConfigList = 0xEB19610u;
    static constexpr int kSlot_get_CustomUnlockConditionConfigList = 16;
    static constexpr ::std::uintptr_t kRva_get_ConnectionList = 0xEB196D0u;
    static constexpr ::std::uintptr_t kRva_set_ConnectionList = 0xEB196E0u;
    static constexpr ::std::uintptr_t kRva_get_ParentSubPathList = 0xEB196F0u;
    static constexpr ::std::uintptr_t kRva_set_ParentSubPathList = 0xEB19700u;
    static constexpr ::std::uintptr_t kRva_get_ParentLineTypeSubPathData = 0xEB19710u;
    static constexpr ::std::uintptr_t kRva_set_ParentLineTypeSubPathData = 0xEB19720u;
    static constexpr ::std::uintptr_t kRva_get_EarlyAccessContentID = 0xEB19730u;
    static constexpr ::std::uintptr_t kRva_get_EarlyAccessContent = 0xEB197E0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowByFinishContent = 0xEB198C0u;
    static constexpr int kSlot_get_IsShowByFinishContent = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChronicleSubPathData_TypeDefinitionIndex = 69221u;
#pragma pack(push, 1)
class MissionChronicleSubPathData : public ::RPG::Client::MissionChronicleBasePathData {
public:
    ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>* m_ParentSubPathList_k_u_BackingField; // 0xB0
    ::RPG::Client::MissionChronicleSubPathData* m_ParentLineTypeSubPathData_k_u_BackingField; // 0xB8
    ::Il2CppList<::RPG::Client::SubChronicleConnectionWay>* m_ConnectionList_k_u_BackingField; // 0xC0
    ::System::UInt32 m_LastMissionID_k_u_BackingField; // 0xC8
    ::RPG::Client::ChronicleStatus m_ParentLineStatus; // 0xCC
    ::System::UInt32 m_BelongMainPathID_k_u_BackingField; // 0xD0
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB0EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB18180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB18200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(void*, ::RPG::GameCore::ChronicleNodeConfig*, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0xEB0F080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Void SetData(::RPG::GameCore::ChronicleNodeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChronicleNodeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetData(::RPG::GameCore::ChronicleNodeConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IsCanStepNextPath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanStepNextPath { static constexpr ::std::uintptr_t rva = 0xEB0F600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsCanStepNextPath"; using Fn = Fn_IsCanStepNextPath; };
    ::System::Boolean IsCanStepNextPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISCANSTEPNEXTPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISCANSTEPNEXTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCanStepNextPath() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsConnectMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsConnectMissionFinish { static constexpr ::std::uintptr_t rva = 0xEB186B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsConnectMissionFinish"; using Fn = Fn_IsConnectMissionFinish; };
    ::System::Boolean IsConnectMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISCONNECTMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISCONNECTMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConnectMissionFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetCurProcessingMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurProcessingMissionData { static constexpr ::std::uintptr_t rva = 0xEB18790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetCurProcessingMissionData"; using Fn = Fn_GetCurProcessingMissionData; };
    ::RPG::Client::MainMissionData* GetCurProcessingMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETCURPROCESSINGMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETCURPROCESSINGMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MainMissionData* CallVirtual_GetCurProcessingMissionData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MainMissionData*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CheckIsCanTakeMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsCanTakeMission { static constexpr ::std::uintptr_t rva = 0xEB0F5B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CheckIsCanTakeMission"; using Fn = Fn_CheckIsCanTakeMission; };
    ::System::Boolean CheckIsCanTakeMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CHECKISCANTAKEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CHECKISCANTAKEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsCanTakeMission() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNew { static constexpr ::std::uintptr_t rva = 0xEB17F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew; };
    ::System::Boolean IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewLegal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNewLegal { static constexpr ::std::uintptr_t rva = 0xEB130A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewLegal"; using Fn = Fn_IsNewLegal; };
    ::System::Boolean IsNewLegal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISNEWLEGAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISNEWLEGAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeen { static constexpr ::std::uintptr_t rva = 0xEB18940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeen"; using Fn = Fn_SetSeen; };
    ::System::Void SetSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SETSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SETSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsPrediction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsPrediction { static constexpr ::std::uintptr_t rva = 0xEB18DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsPrediction"; using Fn = Fn_CheckIsPrediction; };
    ::System::Boolean CheckIsPrediction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CHECKISPREDICTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CHECKISPREDICTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyParentPathFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyParentPathFinish { static constexpr ::std::uintptr_t rva = 0xEB18E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyParentPathFinish"; using Fn = Fn_IsAnyParentPathFinish; };
    ::System::Boolean IsAnyParentPathFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISANYPARENTPATHFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISANYPARENTPATHFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyParentPathProcessingFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyParentPathProcessingFinish { static constexpr ::std::uintptr_t rva = 0xEB18F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyParentPathProcessingFinish"; using Fn = Fn_IsAnyParentPathProcessingFinish; };
    ::System::Boolean IsAnyParentPathProcessingFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISANYPARENTPATHPROCESSINGFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISANYPARENTPATHPROCESSINGFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsMiddleMissionState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsMiddleMissionState { static constexpr ::std::uintptr_t rva = 0xEB19120u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckIsMiddleMissionState"; using Fn = Fn_CheckIsMiddleMissionState; };
    ::System::Boolean CheckIsMiddleMissionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CHECKISMIDDLEMISSIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_CHECKISMIDDLEMISSIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsMiddleMissionState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetStoryLineID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStoryLineID { static constexpr ::std::uintptr_t rva = 0xEB19270u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetStoryLineID"; using Fn = Fn_GetStoryLineID; };
    ::System::Int32 GetStoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETSTORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETSTORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetStoryLineID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RefreshEarlyAccessInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshEarlyAccessInfo { static constexpr ::std::uintptr_t rva = 0xEB0E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEarlyAccessInfo"; using Fn = Fn_RefreshEarlyAccessInfo; };
    ::System::Void RefreshEarlyAccessInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_REFRESHEARLYACCESSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_REFRESHEARLYACCESSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsWorldUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsWorldUnlock { static constexpr ::std::uintptr_t rva = 0xEB194D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsWorldUnlock"; using Fn = Fn_IsWorldUnlock; };
    ::System::Boolean IsWorldUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISWORLDUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_ISWORLDUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsWorldUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetCurChronicleStatus = ::RPG::Client::ChronicleStatus (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurChronicleStatus { static constexpr ::std::uintptr_t rva = 0xEB18510u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_GetCurChronicleStatus"; using Fn = Fn_m_GetCurChronicleStatus; };
    ::RPG::Client::ChronicleStatus m_GetCurChronicleStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETCURCHRONICLESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChronicleStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETCURCHRONICLESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChronicleStatus CallVirtual_m_GetCurChronicleStatus() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChronicleStatus>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_GetCurChronicleStatusBySelf = ::RPG::Client::ChronicleStatus (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurChronicleStatusBySelf { static constexpr ::std::uintptr_t rva = 0xEB193D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurChronicleStatusBySelf"; using Fn = Fn_m_GetCurChronicleStatusBySelf; };
    ::RPG::Client::ChronicleStatus m_GetCurChronicleStatusBySelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETCURCHRONICLESTATUSBYSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChronicleStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETCURCHRONICLESTATUSBYSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupConnectionList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChronicleConnectionConfig*>*, const ::MethodInfo*);
    struct Hook_m_SetupConnectionList { static constexpr ::std::uintptr_t rva = 0xEB18240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupConnectionList"; using Fn = Fn_m_SetupConnectionList; };
    ::System::Void m_SetupConnectionList(::Il2CppArray<::RPG::GameCore::ChronicleConnectionConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SETUPCONNECTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChronicleConnectionConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SETUPCONNECTIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStoryLineID = ::System::Int32 (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*);
    struct Hook_m_GetStoryLineID { static constexpr ::std::uintptr_t rva = 0xEB192D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStoryLineID"; using Fn = Fn_m_GetStoryLineID; };
    ::System::Int32 m_GetStoryLineID(::RPG::Client::MissionChronicleSubPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETSTORYLINEID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GETSTORYLINEID_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastMissionID { static constexpr ::std::uintptr_t rva = 0xEB19510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastMissionID"; using Fn = Fn_get_LastMissionID; };
    ::System::UInt32 get_LastMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_LASTMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_LASTMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastMissionID { static constexpr ::std::uintptr_t rva = 0xEB19520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastMissionID"; using Fn = Fn_set_LastMissionID; };
    ::System::Void set_LastMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_LASTMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_LASTMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongMainPathID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongMainPathID { static constexpr ::std::uintptr_t rva = 0xEB19530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongMainPathID"; using Fn = Fn_get_BelongMainPathID; };
    ::System::UInt32 get_BelongMainPathID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_BELONGMAINPATHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_BELONGMAINPATHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongMainPathID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongMainPathID { static constexpr ::std::uintptr_t rva = 0xEB19540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongMainPathID"; using Fn = Fn_set_BelongMainPathID; };
    ::System::Void set_BelongMainPathID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_BELONGMAINPATHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_BELONGMAINPATHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongMainPathData = ::RPG::Client::MissionChronicleMainPathData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongMainPathData { static constexpr ::std::uintptr_t rva = 0xEB18420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongMainPathData"; using Fn = Fn_get_BelongMainPathData; };
    ::RPG::Client::MissionChronicleMainPathData* get_BelongMainPathData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_BELONGMAINPATHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionChronicleMainPathData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_BELONGMAINPATHDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionID { static constexpr ::std::uintptr_t rva = 0xEB19550u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_MainMissionID"; using Fn = Fn_get_MainMissionID; };
    ::System::UInt32 get_MainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_MAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_MAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MainMissionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_CustomUnlockConditionConfigList = ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomUnlockConditionConfigList { static constexpr ::std::uintptr_t rva = 0xEB19610u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_CustomUnlockConditionConfigList"; using Fn = Fn_get_CustomUnlockConditionConfigList; };
    ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* get_CustomUnlockConditionConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* CallVirtual_get_CustomUnlockConditionConfigList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_ConnectionList = ::Il2CppList<::RPG::Client::SubChronicleConnectionWay>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectionList { static constexpr ::std::uintptr_t rva = 0xEB196D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectionList"; using Fn = Fn_get_ConnectionList; };
    ::Il2CppList<::RPG::Client::SubChronicleConnectionWay>* get_ConnectionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_CONNECTIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SubChronicleConnectionWay>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_CONNECTIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectionList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SubChronicleConnectionWay>*, const ::MethodInfo*);
    struct Hook_set_ConnectionList { static constexpr ::std::uintptr_t rva = 0xEB196E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConnectionList"; using Fn = Fn_set_ConnectionList; };
    ::System::Void set_ConnectionList(::Il2CppList<::RPG::Client::SubChronicleConnectionWay>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_CONNECTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::SubChronicleConnectionWay>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_CONNECTIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParentSubPathList = ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentSubPathList { static constexpr ::std::uintptr_t rva = 0xEB196F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentSubPathList"; using Fn = Fn_get_ParentSubPathList; };
    ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>* get_ParentSubPathList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_PARENTSUBPATHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_PARENTSUBPATHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentSubPathList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>*, const ::MethodInfo*);
    struct Hook_set_ParentSubPathList { static constexpr ::std::uintptr_t rva = 0xEB19700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentSubPathList"; using Fn = Fn_set_ParentSubPathList; };
    ::System::Void set_ParentSubPathList(::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_PARENTSUBPATHLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleSubPathData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_PARENTSUBPATHLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParentLineTypeSubPathData = ::RPG::Client::MissionChronicleSubPathData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentLineTypeSubPathData { static constexpr ::std::uintptr_t rva = 0xEB19710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentLineTypeSubPathData"; using Fn = Fn_get_ParentLineTypeSubPathData; };
    ::RPG::Client::MissionChronicleSubPathData* get_ParentLineTypeSubPathData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_PARENTLINETYPESUBPATHDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionChronicleSubPathData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_PARENTLINETYPESUBPATHDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentLineTypeSubPathData = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*);
    struct Hook_set_ParentLineTypeSubPathData { static constexpr ::std::uintptr_t rva = 0xEB19720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentLineTypeSubPathData"; using Fn = Fn_set_ParentLineTypeSubPathData; };
    ::System::Void set_ParentLineTypeSubPathData(::RPG::Client::MissionChronicleSubPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_PARENTLINETYPESUBPATHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_SET_PARENTLINETYPESUBPATHDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EarlyAccessContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarlyAccessContentID { static constexpr ::std::uintptr_t rva = 0xEB19730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarlyAccessContentID"; using Fn = Fn_get_EarlyAccessContentID; };
    ::System::UInt32 get_EarlyAccessContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_EARLYACCESSCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_EARLYACCESSCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EarlyAccessContent = ::RPG::Client::EarlyAccessContent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarlyAccessContent { static constexpr ::std::uintptr_t rva = 0xEB197E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarlyAccessContent"; using Fn = Fn_get_EarlyAccessContent; };
    ::RPG::Client::EarlyAccessContent* get_EarlyAccessContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_EARLYACCESSCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EarlyAccessContent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_EARLYACCESSCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowByFinishContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowByFinishContent { static constexpr ::std::uintptr_t rva = 0xEB198C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsShowByFinishContent"; using Fn = Fn_get_IsShowByFinishContent; };
    ::System::Boolean get_IsShowByFinishContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_ISSHOWBYFINISHCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLESUBPATHDATA_GET_ISSHOWBYFINISHCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowByFinishContent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChronicleSubPathData) == 0xD8, "MissionChronicleSubPathData size mismatch");
static_assert(offsetof(MissionChronicleSubPathData, m_ParentSubPathList_k_u_BackingField) == 0xB0, "MissionChronicleSubPathData.m_ParentSubPathList_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleSubPathData, m_ParentLineTypeSubPathData_k_u_BackingField) == 0xB8, "MissionChronicleSubPathData.m_ParentLineTypeSubPathData_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleSubPathData, m_ConnectionList_k_u_BackingField) == 0xC0, "MissionChronicleSubPathData.m_ConnectionList_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleSubPathData, m_LastMissionID_k_u_BackingField) == 0xC8, "MissionChronicleSubPathData.m_LastMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleSubPathData, m_ParentLineStatus) == 0xCC, "MissionChronicleSubPathData.m_ParentLineStatus offset mismatch");
static_assert(offsetof(MissionChronicleSubPathData, m_BelongMainPathID_k_u_BackingField) == 0xD0, "MissionChronicleSubPathData.m_BelongMainPathID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
