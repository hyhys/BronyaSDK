#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MISSIONCHRONICLEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB0FBF0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_PREPARECHRONICLEMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xEB0FC20)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GETEMPTYMISSIONDATALIST_OFFSET UNITYSDK_OFFSET(0xEB10830)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_CHECKPREFSOVERFLOW_OFFSET UNITYSDK_OFFSET(0xEB10F00)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GETNEWPATHDATABYMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB10F40)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GETAVAILABLEMIDDLESINGLEPACKMISSION_OFFSET UNITYSDK_OFFSET(0xEB0F930)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_REFRESHINFO_OFFSET UNITYSDK_OFFSET(0xEB11170)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_REFRESHEARLYACCESSINFO_OFFSET UNITYSDK_OFFSET(0xEB111C0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_REFRESHWORLDUNLOCK_OFFSET UNITYSDK_OFFSET(0xEB113D0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEB116D0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xEB12210)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB122C0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xEB12370)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GETPENACONYENDMOSTCHRONICLEDATA_OFFSET UNITYSDK_OFFSET(0xEB123E0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GENERATECHRONICLEPATH_OFFSET UNITYSDK_OFFSET(0xEB117A0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SETCONNECTIONWAYDATA_OFFSET UNITYSDK_OFFSET(0xEB12440)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GENERATECHRONICLEMIDDLEMISSIONPACK_OFFSET UNITYSDK_OFFSET(0xEB11F00)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GETMISSIONNEEDPREPAREIDLIST_OFFSET UNITYSDK_OFFSET(0xEB0FDA0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SETCANTAKEMISSIONPATHIDLIST_OFFSET UNITYSDK_OFFSET(0xEB12BC0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SETMAINPATHCANTAKEMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xEB12CC0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SEARCHNEWMAINPATHBYMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB10FE0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SEARCHNEWSUBPATHBYMISSIONID_OFFSET UNITYSDK_OFFSET(0xEB12F70)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GENERATEFILTER_OFFSET UNITYSDK_OFFSET(0xEB11DF0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_CHECKISMISSIONEMPTY_OFFSET UNITYSDK_OFFSET(0xEB10CC0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_CHECKISSUBMISSIONEMPTY_OFFSET UNITYSDK_OFFSET(0xEB10E50)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SEARCHEARLYACCESSEFFECTED_OFFSET UNITYSDK_OFFSET(0xEB11500)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SETASSISTPATHDATALISTEAEFFECTED_OFFSET UNITYSDK_OFFSET(0xEB13320)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_CHRONICLEMAINPATHDICT_OFFSET UNITYSDK_OFFSET(0xEB133C0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_CHRONICLEMAINPATHDICT_OFFSET UNITYSDK_OFFSET(0xEB133D0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_FIRSTPATHID_OFFSET UNITYSDK_OFFSET(0xEB133E0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_FIRSTPATHID_OFFSET UNITYSDK_OFFSET(0xEB133F0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_CANTAKEMISSIONPATHIDLIST_OFFSET UNITYSDK_OFFSET(0xEB13400)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_MISSIONCHRONICLEREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xEB13450)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_MISSIONCHRONICLEREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xEB13460)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_CHRONICLEMIDDLEMISSIONPACKDICT_OFFSET UNITYSDK_OFFSET(0xEB13470)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_CHRONICLEMIDDLEMISSIONPACKDICT_OFFSET UNITYSDK_OFFSET(0xEB13480)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_WORLDPATHDICT_OFFSET UNITYSDK_OFFSET(0xEB13490)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_WORLDPATHDICT_OFFSET UNITYSDK_OFFSET(0xEB134A0)
#define RPG_CLIENT_MISSIONCHRONICLEMODULE_ONLOGINFINISH_B_10_0_OFFSET UNITYSDK_OFFSET(0xEB134B0)

namespace RPG::Client {
namespace offsets {
struct MissionChronicleModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69215u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionChronicleRedDotFilter_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ChronicleMainPathJsonFilePath = 0x18u;
    static constexpr ::std::size_t kField_ChronicleMiddleMissionPackJsonFilePath = 0x20u;
    static constexpr ::std::size_t kField_m_ChronicleMainPathDict_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CanTakeMissionPathIDList = 0x30u;
    static constexpr ::std::size_t kField_m_WorldPathDict_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PenaconyEndmostChronicleData = 0x40u;
    static constexpr ::std::size_t kField_m_AssistEAPathDataList = 0x48u;
    static constexpr ::std::size_t kField_m_AllMissionIDList = 0x50u;
    static constexpr ::std::size_t kField_m_AllSubMissionIDList = 0x58u;
    static constexpr ::std::size_t kField_m_ChronicleMiddleMissionPackDict_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_FirstPathID_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB0FBF0u;
    static constexpr ::std::uintptr_t kRva_PrepareChronicleMissionData = 0xEB0FC20u;
    static constexpr ::std::uintptr_t kRva_GetEmptyMissionDataList = 0xEB10830u;
    static constexpr ::std::uintptr_t kRva_CheckPrefsOverFlow = 0xEB10F00u;
    static constexpr ::std::uintptr_t kRva_GetNewPathDataByMissionID = 0xEB10F40u;
    static constexpr ::std::uintptr_t kRva_GetAvailableMiddleSinglePackMission = 0xEB0F930u;
    static constexpr ::std::uintptr_t kRva_RefreshInfo = 0xEB11170u;
    static constexpr ::std::uintptr_t kRva_RefreshEarlyAccessInfo = 0xEB111C0u;
    static constexpr ::std::uintptr_t kRva_RefreshWorldUnlock = 0xEB113D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB116D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xEB12210u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB122C0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xEB12370u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_GetPenaconyEndmostChronicleData = 0xEB123E0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateChroniclePath = 0xEB117A0u;
    static constexpr ::std::uintptr_t kRva_m_SetConnectionWayData = 0xEB12440u;
    static constexpr ::std::uintptr_t kRva_m_GenerateChronicleMiddleMissionPack = 0xEB11F00u;
    static constexpr ::std::uintptr_t kRva_m_GetMissionNeedPrepareIDList = 0xEB0FDA0u;
    static constexpr ::std::uintptr_t kRva_m_SetCanTakeMissionPathIDList = 0xEB12BC0u;
    static constexpr ::std::uintptr_t kRva_m_SetMainPathCanTakeMissionList = 0xEB12CC0u;
    static constexpr ::std::uintptr_t kRva_m_SearchNewMainPathByMissionID = 0xEB10FE0u;
    static constexpr ::std::uintptr_t kRva_m_SearchNewSubPathByMissionID = 0xEB12F70u;
    static constexpr ::std::uintptr_t kRva_m_GenerateFilter = 0xEB11DF0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsMissionEmpty = 0xEB10CC0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsSubMissionEmpty = 0xEB10E50u;
    static constexpr ::std::uintptr_t kRva_m_SearchEarlyAccessEffected = 0xEB11500u;
    static constexpr ::std::uintptr_t kRva_m_SetAssistPathDataListEAEffected = 0xEB13320u;
    static constexpr ::std::uintptr_t kRva_get_ChronicleMainPathDict = 0xEB133C0u;
    static constexpr ::std::uintptr_t kRva_set_ChronicleMainPathDict = 0xEB133D0u;
    static constexpr ::std::uintptr_t kRva_get_FirstPathID = 0xEB133E0u;
    static constexpr ::std::uintptr_t kRva_set_FirstPathID = 0xEB133F0u;
    static constexpr ::std::uintptr_t kRva_get_CanTakeMissionPathIDList = 0xEB13400u;
    static constexpr ::std::uintptr_t kRva_get_MissionChronicleRedDotFilter = 0xEB13450u;
    static constexpr ::std::uintptr_t kRva_set_MissionChronicleRedDotFilter = 0xEB13460u;
    static constexpr ::std::uintptr_t kRva_get_ChronicleMiddleMissionPackDict = 0xEB13470u;
    static constexpr ::std::uintptr_t kRva_set_ChronicleMiddleMissionPackDict = 0xEB13480u;
    static constexpr ::std::uintptr_t kRva_get_WorldPathDict = 0xEB13490u;
    static constexpr ::std::uintptr_t kRva_set_WorldPathDict = 0xEB134A0u;
    static constexpr ::std::uintptr_t kRva_m_OnLoginFinish_b_u_10_0 = 0xEB134B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionChronicleModule_TypeDefinitionIndex = 69215u;
#pragma pack(push, 1)
class MissionChronicleModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::MissionChronicleModule__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::MissionChronicleModule__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::MissionChronicleModule__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::MissionChronicleRedDotFilter* m_MissionChronicleRedDotFilter_k_u_BackingField; // 0x10
    ::System::String* ChronicleMainPathJsonFilePath; // 0x18
    ::System::String* ChronicleMiddleMissionPackJsonFilePath; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* m_ChronicleMainPathDict_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_CanTakeMissionPathIDList; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* m_WorldPathDict_k_u_BackingField; // 0x38
    ::RPG::Client::PenaconyEndmostChronicleData* m_PenaconyEndmostChronicleData; // 0x40
    ::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>* m_AssistEAPathDataList; // 0x48
    ::Il2CppList<::System::UInt32>* m_AllMissionIDList; // 0x50
    ::Il2CppList<::System::UInt32>* m_AllSubMissionIDList; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::EDHBLGMGBNC*>* m_ChronicleMiddleMissionPackDict_k_u_BackingField; // 0x60
    ::System::UInt32 m_FirstPathID_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB0FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareChronicleMissionData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareChronicleMissionData { static constexpr ::std::uintptr_t rva = 0xEB0FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareChronicleMissionData"; using Fn = Fn_PrepareChronicleMissionData; };
    ::RPG::Client::Promises::IPromise* PrepareChronicleMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_PREPARECHRONICLEMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_PREPARECHRONICLEMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEmptyMissionDataList = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEmptyMissionDataList { static constexpr ::std::uintptr_t rva = 0xEB10830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmptyMissionDataList"; using Fn = Fn_GetEmptyMissionDataList; };
    ::RPG::Client::Promises::IPromise* GetEmptyMissionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GETEMPTYMISSIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GETEMPTYMISSIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckPrefsOverFlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPrefsOverFlow { static constexpr ::std::uintptr_t rva = 0xEB10F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPrefsOverFlow"; using Fn = Fn_CheckPrefsOverFlow; };
    ::System::Void CheckPrefsOverFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_CHECKPREFSOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_CHECKPREFSOVERFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewPathDataByMissionID = ::RPG::Client::MissionChronicleBasePathData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNewPathDataByMissionID { static constexpr ::std::uintptr_t rva = 0xEB10F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewPathDataByMissionID"; using Fn = Fn_GetNewPathDataByMissionID; };
    ::RPG::Client::MissionChronicleBasePathData* GetNewPathDataByMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GETNEWPATHDATABYMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionChronicleBasePathData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GETNEWPATHDATABYMISSIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableMiddleSinglePackMission = ::EOPEINOKFCI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvailableMiddleSinglePackMission { static constexpr ::std::uintptr_t rva = 0xEB0F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableMiddleSinglePackMission"; using Fn = Fn_GetAvailableMiddleSinglePackMission; };
    ::EOPEINOKFCI* GetAvailableMiddleSinglePackMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GETAVAILABLEMIDDLESINGLEPACKMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOPEINOKFCI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GETAVAILABLEMIDDLESINGLEPACKMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshInfo { static constexpr ::std::uintptr_t rva = 0xEB11170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshInfo"; using Fn = Fn_RefreshInfo; };
    ::System::Void RefreshInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_REFRESHINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_REFRESHINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshEarlyAccessInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshEarlyAccessInfo { static constexpr ::std::uintptr_t rva = 0xEB111C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEarlyAccessInfo"; using Fn = Fn_RefreshEarlyAccessInfo; };
    ::System::Void RefreshEarlyAccessInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_REFRESHEARLYACCESSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_REFRESHEARLYACCESSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshWorldUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshWorldUnlock { static constexpr ::std::uintptr_t rva = 0xEB113D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshWorldUnlock"; using Fn = Fn_RefreshWorldUnlock; };
    ::System::Void RefreshWorldUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_REFRESHWORLDUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_REFRESHWORLDUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB116D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xEB12210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB122C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xEB12370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetPenaconyEndmostChronicleData = ::RPG::Client::PenaconyEndmostChronicleData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPenaconyEndmostChronicleData { static constexpr ::std::uintptr_t rva = 0xEB123E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPenaconyEndmostChronicleData"; using Fn = Fn_GetPenaconyEndmostChronicleData; };
    ::RPG::Client::PenaconyEndmostChronicleData* GetPenaconyEndmostChronicleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GETPENACONYENDMOSTCHRONICLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PenaconyEndmostChronicleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GETPENACONYENDMOSTCHRONICLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateChroniclePath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateChroniclePath { static constexpr ::std::uintptr_t rva = 0xEB117A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateChroniclePath"; using Fn = Fn_m_GenerateChroniclePath; };
    ::System::Void m_GenerateChroniclePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GENERATECHRONICLEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GENERATECHRONICLEPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetConnectionWayData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetConnectionWayData { static constexpr ::std::uintptr_t rva = 0xEB12440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetConnectionWayData"; using Fn = Fn_m_SetConnectionWayData; };
    ::System::Void m_SetConnectionWayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SETCONNECTIONWAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SETCONNECTIONWAYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateChronicleMiddleMissionPack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateChronicleMiddleMissionPack { static constexpr ::std::uintptr_t rva = 0xEB11F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateChronicleMiddleMissionPack"; using Fn = Fn_m_GenerateChronicleMiddleMissionPack; };
    ::System::Void m_GenerateChronicleMiddleMissionPack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GENERATECHRONICLEMIDDLEMISSIONPACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GENERATECHRONICLEMIDDLEMISSIONPACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMissionNeedPrepareIDList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMissionNeedPrepareIDList { static constexpr ::std::uintptr_t rva = 0xEB0FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMissionNeedPrepareIDList"; using Fn = Fn_m_GetMissionNeedPrepareIDList; };
    ::System::Void m_GetMissionNeedPrepareIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GETMISSIONNEEDPREPAREIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GETMISSIONNEEDPREPAREIDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCanTakeMissionPathIDList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetCanTakeMissionPathIDList { static constexpr ::std::uintptr_t rva = 0xEB12BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCanTakeMissionPathIDList"; using Fn = Fn_m_SetCanTakeMissionPathIDList; };
    ::System::Void m_SetCanTakeMissionPathIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SETCANTAKEMISSIONPATHIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SETCANTAKEMISSIONPATHIDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMainPathCanTakeMissionList = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_m_SetMainPathCanTakeMissionList { static constexpr ::std::uintptr_t rva = 0xEB12CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMainPathCanTakeMissionList"; using Fn = Fn_m_SetMainPathCanTakeMissionList; };
    ::System::Void m_SetMainPathCanTakeMissionList(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SETMAINPATHCANTAKEMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SETMAINPATHCANTAKEMISSIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SearchNewMainPathByMissionID = ::RPG::Client::MissionChronicleBasePathData* (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SearchNewMainPathByMissionID { static constexpr ::std::uintptr_t rva = 0xEB10FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SearchNewMainPathByMissionID"; using Fn = Fn_m_SearchNewMainPathByMissionID; };
    ::RPG::Client::MissionChronicleBasePathData* m_SearchNewMainPathByMissionID(::RPG::Client::MissionChronicleMainPathData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SEARCHNEWMAINPATHBYMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionChronicleBasePathData* (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SEARCHNEWMAINPATHBYMISSIONID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SearchNewSubPathByMissionID = ::RPG::Client::MissionChronicleBasePathData* (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SearchNewSubPathByMissionID { static constexpr ::std::uintptr_t rva = 0xEB12F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SearchNewSubPathByMissionID"; using Fn = Fn_m_SearchNewSubPathByMissionID; };
    ::RPG::Client::MissionChronicleBasePathData* m_SearchNewSubPathByMissionID(::RPG::Client::MissionChronicleSubPathData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SEARCHNEWSUBPATHBYMISSIONID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionChronicleBasePathData* (*)(void*, ::RPG::Client::MissionChronicleSubPathData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SEARCHNEWSUBPATHBYMISSIONID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateFilter { static constexpr ::std::uintptr_t rva = 0xEB11DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateFilter"; using Fn = Fn_m_GenerateFilter; };
    ::System::Void m_GenerateFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GENERATEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GENERATEFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsMissionEmpty = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsMissionEmpty { static constexpr ::std::uintptr_t rva = 0xEB10CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsMissionEmpty"; using Fn = Fn_m_CheckIsMissionEmpty; };
    ::System::Boolean m_CheckIsMissionEmpty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_CHECKISMISSIONEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_CHECKISMISSIONEMPTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsSubMissionEmpty = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckIsSubMissionEmpty { static constexpr ::std::uintptr_t rva = 0xEB10E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsSubMissionEmpty"; using Fn = Fn_m_CheckIsSubMissionEmpty; };
    ::System::Boolean m_CheckIsSubMissionEmpty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_CHECKISSUBMISSIONEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_CHECKISSUBMISSIONEMPTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SearchEarlyAccessEffected = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_m_SearchEarlyAccessEffected { static constexpr ::std::uintptr_t rva = 0xEB11500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SearchEarlyAccessEffected"; using Fn = Fn_m_SearchEarlyAccessEffected; };
    ::System::Void m_SearchEarlyAccessEffected(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SEARCHEARLYACCESSEFFECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SEARCHEARLYACCESSEFFECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetAssistPathDataListEAEffected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetAssistPathDataListEAEffected { static constexpr ::std::uintptr_t rva = 0xEB13320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAssistPathDataListEAEffected"; using Fn = Fn_m_SetAssistPathDataListEAEffected; };
    ::System::Void m_SetAssistPathDataListEAEffected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SETASSISTPATHDATALISTEAEFFECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SETASSISTPATHDATALISTEAEFFECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChronicleMainPathDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChronicleMainPathDict { static constexpr ::std::uintptr_t rva = 0xEB133C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChronicleMainPathDict"; using Fn = Fn_get_ChronicleMainPathDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* get_ChronicleMainPathDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_CHRONICLEMAINPATHDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_CHRONICLEMAINPATHDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChronicleMainPathDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>*, const ::MethodInfo*);
    struct Hook_set_ChronicleMainPathDict { static constexpr ::std::uintptr_t rva = 0xEB133D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChronicleMainPathDict"; using Fn = Fn_set_ChronicleMainPathDict; };
    ::System::Void set_ChronicleMainPathDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_CHRONICLEMAINPATHDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_CHRONICLEMAINPATHDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstPathID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstPathID { static constexpr ::std::uintptr_t rva = 0xEB133E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstPathID"; using Fn = Fn_get_FirstPathID; };
    ::System::UInt32 get_FirstPathID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_FIRSTPATHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_FIRSTPATHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstPathID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FirstPathID { static constexpr ::std::uintptr_t rva = 0xEB133F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstPathID"; using Fn = Fn_set_FirstPathID; };
    ::System::Void set_FirstPathID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_FIRSTPATHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_FIRSTPATHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanTakeMissionPathIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTakeMissionPathIDList { static constexpr ::std::uintptr_t rva = 0xEB13400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTakeMissionPathIDList"; using Fn = Fn_get_CanTakeMissionPathIDList; };
    ::Il2CppList<::System::UInt32>* get_CanTakeMissionPathIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_CANTAKEMISSIONPATHIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_CANTAKEMISSIONPATHIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionChronicleRedDotFilter = ::RPG::Client::MissionChronicleRedDotFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionChronicleRedDotFilter { static constexpr ::std::uintptr_t rva = 0xEB13450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionChronicleRedDotFilter"; using Fn = Fn_get_MissionChronicleRedDotFilter; };
    ::RPG::Client::MissionChronicleRedDotFilter* get_MissionChronicleRedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_MISSIONCHRONICLEREDDOTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionChronicleRedDotFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_MISSIONCHRONICLEREDDOTFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MissionChronicleRedDotFilter = ::System::Void (*)(void*, ::RPG::Client::MissionChronicleRedDotFilter*, const ::MethodInfo*);
    struct Hook_set_MissionChronicleRedDotFilter { static constexpr ::std::uintptr_t rva = 0xEB13460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MissionChronicleRedDotFilter"; using Fn = Fn_set_MissionChronicleRedDotFilter; };
    ::System::Void set_MissionChronicleRedDotFilter(::RPG::Client::MissionChronicleRedDotFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_MISSIONCHRONICLEREDDOTFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MissionChronicleRedDotFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_MISSIONCHRONICLEREDDOTFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChronicleMiddleMissionPackDict = ::Il2CppDictionary<::System::UInt32, ::EDHBLGMGBNC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChronicleMiddleMissionPackDict { static constexpr ::std::uintptr_t rva = 0xEB13470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChronicleMiddleMissionPackDict"; using Fn = Fn_get_ChronicleMiddleMissionPackDict; };
    ::Il2CppDictionary<::System::UInt32, ::EDHBLGMGBNC*>* get_ChronicleMiddleMissionPackDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_CHRONICLEMIDDLEMISSIONPACKDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::EDHBLGMGBNC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_CHRONICLEMIDDLEMISSIONPACKDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChronicleMiddleMissionPackDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::EDHBLGMGBNC*>*, const ::MethodInfo*);
    struct Hook_set_ChronicleMiddleMissionPackDict { static constexpr ::std::uintptr_t rva = 0xEB13480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChronicleMiddleMissionPackDict"; using Fn = Fn_set_ChronicleMiddleMissionPackDict; };
    ::System::Void set_ChronicleMiddleMissionPackDict(::Il2CppDictionary<::System::UInt32, ::EDHBLGMGBNC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_CHRONICLEMIDDLEMISSIONPACKDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::EDHBLGMGBNC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_CHRONICLEMIDDLEMISSIONPACKDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldPathDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPathDict { static constexpr ::std::uintptr_t rva = 0xEB13490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPathDict"; using Fn = Fn_get_WorldPathDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* get_WorldPathDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_WORLDPATHDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_GET_WORLDPATHDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldPathDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>*, const ::MethodInfo*);
    struct Hook_set_WorldPathDict { static constexpr ::std::uintptr_t rva = 0xEB134A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldPathDict"; using Fn = Fn_set_WorldPathDict; };
    ::System::Void set_WorldPathDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_WORLDPATHDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_SET_WORLDPATHDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLoginFinish_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoginFinish_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xEB134B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnLoginFinish>b__10_0"; using Fn = Fn_m_OnLoginFinish_b_u_10_0; };
    ::System::Void m_OnLoginFinish_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONCHRONICLEMODULE_ONLOGINFINISH_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONCHRONICLEMODULE_ONLOGINFINISH_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionChronicleModule) == 0x70, "MissionChronicleModule size mismatch");
static_assert(offsetof(MissionChronicleModule, m_MissionChronicleRedDotFilter_k_u_BackingField) == 0x10, "MissionChronicleModule.m_MissionChronicleRedDotFilter_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleModule, ChronicleMainPathJsonFilePath) == 0x18, "MissionChronicleModule.ChronicleMainPathJsonFilePath offset mismatch");
static_assert(offsetof(MissionChronicleModule, ChronicleMiddleMissionPackJsonFilePath) == 0x20, "MissionChronicleModule.ChronicleMiddleMissionPackJsonFilePath offset mismatch");
static_assert(offsetof(MissionChronicleModule, m_ChronicleMainPathDict_k_u_BackingField) == 0x28, "MissionChronicleModule.m_ChronicleMainPathDict_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleModule, m_CanTakeMissionPathIDList) == 0x30, "MissionChronicleModule.m_CanTakeMissionPathIDList offset mismatch");
static_assert(offsetof(MissionChronicleModule, m_WorldPathDict_k_u_BackingField) == 0x38, "MissionChronicleModule.m_WorldPathDict_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleModule, m_PenaconyEndmostChronicleData) == 0x40, "MissionChronicleModule.m_PenaconyEndmostChronicleData offset mismatch");
static_assert(offsetof(MissionChronicleModule, m_AssistEAPathDataList) == 0x48, "MissionChronicleModule.m_AssistEAPathDataList offset mismatch");
static_assert(offsetof(MissionChronicleModule, m_AllMissionIDList) == 0x50, "MissionChronicleModule.m_AllMissionIDList offset mismatch");
static_assert(offsetof(MissionChronicleModule, m_AllSubMissionIDList) == 0x58, "MissionChronicleModule.m_AllSubMissionIDList offset mismatch");
static_assert(offsetof(MissionChronicleModule, m_ChronicleMiddleMissionPackDict_k_u_BackingField) == 0x60, "MissionChronicleModule.m_ChronicleMiddleMissionPackDict_k_u_BackingField offset mismatch");
static_assert(offsetof(MissionChronicleModule, m_FirstPathID_k_u_BackingField) == 0x68, "MissionChronicleModule.m_FirstPathID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
