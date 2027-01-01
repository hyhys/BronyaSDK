#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SWITCHHANDMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF600830)
#define RPG_CLIENT_SWITCHHANDMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF600A20)
#define RPG_CLIENT_SWITCHHANDMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF5FBF30)
#define RPG_CLIENT_SWITCHHANDMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5FBFD0)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDGETDATAREQ_OFFSET UNITYSDK_OFFSET(0xF5FC030)
#define RPG_CLIENT_SWITCHHANDMODULE_REQUESTPLAYSTART_OFFSET UNITYSDK_OFFSET(0xF5FC2D0)
#define RPG_CLIENT_SWITCHHANDMODULE_REQUESTPLAYFINISH_OFFSET UNITYSDK_OFFSET(0xF5FC7B0)
#define RPG_CLIENT_SWITCHHANDMODULE_REGISTERSAVEDATAUPDATEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF5FC9C0)
#define RPG_CLIENT_SWITCHHANDMODULE_UNREGISTERSAVEDATAUPDATEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF5FCC70)
#define RPG_CLIENT_SWITCHHANDMODULE_RESETTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF5FCDF0)
#define RPG_CLIENT_SWITCHHANDMODULE_RESETGAME_OFFSET UNITYSDK_OFFSET(0xF5FCFD0)
#define RPG_CLIENT_SWITCHHANDMODULE_GETSAVECUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xF5FD1C0)
#define RPG_CLIENT_SWITCHHANDMODULE_SYNCSTATETOSERVER_OFFSET UNITYSDK_OFFSET(0xF5FD260)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDLIFTREQ_OFFSET UNITYSDK_OFFSET(0xF5FD630)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDCANCELLIFTREQ_OFFSET UNITYSDK_OFFSET(0xF5FDC50)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDCATCHITEMREQ_OFFSET UNITYSDK_OFFSET(0xF5FDD50)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDLAYITEMREQ_OFFSET UNITYSDK_OFFSET(0xF5FE180)
#define RPG_CLIENT_SWITCHHANDMODULE_UPDATECUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xF5FD730)
#define RPG_CLIENT_SWITCHHANDMODULE_INITSWITCHHANDBYPERFORMANCESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF5FE270)
#define RPG_CLIENT_SWITCHHANDMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF5FEE80)
#define RPG_CLIENT_SWITCHHANDMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF5FEF50)
#define RPG_CLIENT_SWITCHHANDMODULE_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xF5FF050)
#define RPG_CLIENT_SWITCHHANDMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF5FF100)
#define RPG_CLIENT_SWITCHHANDMODULE_INITDATA_OFFSET UNITYSDK_OFFSET(0xF5FF4E0)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDRESETTRANSFORMCSREQ_OFFSET UNITYSDK_OFFSET(0xF5FCE90)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDRESETGAMECSREQ_OFFSET UNITYSDK_OFFSET(0xF5FD070)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDSTARTCSREQ_OFFSET UNITYSDK_OFFSET(0xF5FC680)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDFINISHCSREQ_OFFSET UNITYSDK_OFFSET(0xF5FC570)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDDATACSREQ_OFFSET UNITYSDK_OFFSET(0xF5FC1A0)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDUPDATECSREQ_OFFSET UNITYSDK_OFFSET(0xF5FD320)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDLIFTCSREQ_OFFSET UNITYSDK_OFFSET(0xF5FD920)
#define RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDCATCHITEMCSREQ_OFFSET UNITYSDK_OFFSET(0xF5FDE50)
#define RPG_CLIENT_SWITCHHANDMODULE_ONSWITCHHANDSTARTSCRSP_OFFSET UNITYSDK_OFFSET(0xF5FF650)
#define RPG_CLIENT_SWITCHHANDMODULE_ONSWITCHHANDFINISHSCRSP_OFFSET UNITYSDK_OFFSET(0xF5FF8C0)
#define RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF5FFA20)
#define RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDUPDATESCRSP_OFFSET UNITYSDK_OFFSET(0xF600020)
#define RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDRESETHANDPOSSCRSP_OFFSET UNITYSDK_OFFSET(0xF600340)
#define RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDRESETGAMESCRSP_OFFSET UNITYSDK_OFFSET(0xF6004A0)
#define RPG_CLIENT_SWITCHHANDMODULE_UPDATESAVEDATA_OFFSET UNITYSDK_OFFSET(0xF5FEB70)
#define RPG_CLIENT_SWITCHHANDMODULE_GETCUSTOMDATAGESTURETYPE_OFFSET UNITYSDK_OFFSET(0xF600600)
#define RPG_CLIENT_SWITCHHANDMODULE_CONVERTHANDSTATETOGESTURETYPE_OFFSET UNITYSDK_OFFSET(0xF6006B0)
#define RPG_CLIENT_SWITCHHANDMODULE_CONVERTOPTYPETOGESTURETYPE_OFFSET UNITYSDK_OFFSET(0xF600700)
#define RPG_CLIENT_SWITCHHANDMODULE_UPDATESAVECUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xF5FE920)
#define RPG_CLIENT_SWITCHHANDMODULE_NOTIFYOP_OFFSET UNITYSDK_OFFSET(0xF600190)
#define RPG_CLIENT_SWITCHHANDMODULE_GET_SAVEDATAMAP_OFFSET UNITYSDK_OFFSET(0xF6007B0)
#define RPG_CLIENT_SWITCHHANDMODULE_GET_SAVECUSTOMDATAMAP_OFFSET UNITYSDK_OFFSET(0xF6007F0)

namespace RPG::Client {
namespace offsets {
struct SwitchHandModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71154u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SaveDataMap = 0x10u;
    static constexpr ::std::size_t kField_m_CustomDataMap = 0x18u;
    static constexpr ::std::size_t kField_m_CallbackMap = 0x20u;
    static constexpr ::std::size_t kField_MazePuzzleDataManager = 0x28u;
    static constexpr ::std::size_t kField_m_SaveCustomDataMap = 0x30u;
    static constexpr ::std::size_t kField_m_CurrID = 0x38u;
    static constexpr ::std::uint32_t kStatic_HandPropID = 0x6F10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF600830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF600A20u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF5FBF30u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5FBFD0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_SendGetDataReq = 0xF5FC030u;
    static constexpr ::std::uintptr_t kRva_RequestPlayStart = 0xF5FC2D0u;
    static constexpr ::std::uintptr_t kRva_RequestPlayFinish = 0xF5FC7B0u;
    static constexpr ::std::uintptr_t kRva_RegisterSaveDataUpdatedCallback = 0xF5FC9C0u;
    static constexpr ::std::uintptr_t kRva_UnregisterSaveDataUpdatedCallback = 0xF5FCC70u;
    static constexpr ::std::uintptr_t kRva_ResetTransform = 0xF5FCDF0u;
    static constexpr ::std::uintptr_t kRva_ResetGame = 0xF5FCFD0u;
    static constexpr ::std::uintptr_t kRva_GetSaveCustomData = 0xF5FD1C0u;
    static constexpr ::std::uintptr_t kRva_SyncStateToServer = 0xF5FD260u;
    static constexpr ::std::uintptr_t kRva_SendLiftReq = 0xF5FD630u;
    static constexpr ::std::uintptr_t kRva_SendCancelLiftReq = 0xF5FDC50u;
    static constexpr ::std::uintptr_t kRva_SendCatchItemReq = 0xF5FDD50u;
    static constexpr ::std::uintptr_t kRva_SendLayItemReq = 0xF5FE180u;
    static constexpr ::std::uintptr_t kRva_UpdateCustomData = 0xF5FD730u;
    static constexpr ::std::uintptr_t kRva_InitSwitchHandByPerformanceSnapshot = 0xF5FE270u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF5FEE80u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF5FEF50u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xF5FF050u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF5FF100u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xF5FF4E0u;
    static constexpr ::std::uintptr_t kRva_m_SendSwitchHandResetTransformCsReq = 0xF5FCE90u;
    static constexpr ::std::uintptr_t kRva_m_SendSwitchHandResetGameCsReq = 0xF5FD070u;
    static constexpr ::std::uintptr_t kRva_m_SendSwitchHandStartCsReq = 0xF5FC680u;
    static constexpr ::std::uintptr_t kRva_m_SendSwitchHandFinishCsReq = 0xF5FC570u;
    static constexpr ::std::uintptr_t kRva_m_SendSwitchHandDataCsReq = 0xF5FC1A0u;
    static constexpr ::std::uintptr_t kRva_m_SendSwitchHandUpdateCsReq = 0xF5FD320u;
    static constexpr ::std::uintptr_t kRva_m_SendSwitchHandLiftCsReq = 0xF5FD920u;
    static constexpr ::std::uintptr_t kRva_m_SendSwitchHandCatchItemCsReq = 0xF5FDE50u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchHandStartScRsp = 0xF5FF650u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchHandFinishScRsp = 0xF5FF8C0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetSwitchHandDataScRsp = 0xF5FFA20u;
    static constexpr ::std::uintptr_t kRva_m_OnGetSwitchHandUpdateScRsp = 0xF600020u;
    static constexpr ::std::uintptr_t kRva_m_OnGetSwitchHandResetHandPosScRsp = 0xF600340u;
    static constexpr ::std::uintptr_t kRva_m_OnGetSwitchHandResetGameScRsp = 0xF6004A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSaveData = 0xF5FEB70u;
    static constexpr ::std::uintptr_t kRva_m_GetCustomDataGestureType = 0xF600600u;
    static constexpr ::std::uintptr_t kRva_m_ConvertHandStateToGestureType = 0xF6006B0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertOpTypeToGestureType = 0xF600700u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSaveCustomData = 0xF5FE920u;
    static constexpr ::std::uintptr_t kRva_m_NotifyOp = 0xF600190u;
    static constexpr ::std::uintptr_t kRva_get_SaveDataMap = 0xF6007B0u;
    static constexpr ::std::uintptr_t kRva_get_SaveCustomDataMap = 0xF6007F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandModule_TypeDefinitionIndex = 71154u;
#pragma pack(push, 1)
class SwitchHandModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::IPDJEKLHILE*>* m_SaveDataMap; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::NOPBGGCGFMM*>* m_CustomDataMap; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_CallbackMap; // 0x20
    ::RPG::Client::SwitchHandMazePuzzleDataManager* MazePuzzleDataManager; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::NOPBGGCGFMM*>* m_SaveCustomDataMap; // 0x30
    ::System::UInt32 m_CurrID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_HandPropID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(SwitchHandModule_TypeDefinitionIndex, 0x6F10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF600830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF600A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF5FBF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5FBFD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SendGetDataReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetDataReq { static constexpr ::std::uintptr_t rva = 0xF5FC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetDataReq"; using Fn = Fn_SendGetDataReq; };
    ::System::Void SendGetDataReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDGETDATAREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDGETDATAREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestPlayStart = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RequestPlayStart { static constexpr ::std::uintptr_t rva = 0xF5FC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPlayStart"; using Fn = Fn_RequestPlayStart; };
    ::System::Void RequestPlayStart(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_REQUESTPLAYSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_REQUESTPLAYSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestPlayFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestPlayFinish { static constexpr ::std::uintptr_t rva = 0xF5FC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestPlayFinish"; using Fn = Fn_RequestPlayFinish; };
    ::System::Void RequestPlayFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_REQUESTPLAYFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_REQUESTPLAYFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterSaveDataUpdatedCallback = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterSaveDataUpdatedCallback { static constexpr ::std::uintptr_t rva = 0xF5FC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSaveDataUpdatedCallback"; using Fn = Fn_RegisterSaveDataUpdatedCallback; };
    ::System::Void RegisterSaveDataUpdatedCallback(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_REGISTERSAVEDATAUPDATEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_REGISTERSAVEDATAUPDATEDCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterSaveDataUpdatedCallback = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterSaveDataUpdatedCallback { static constexpr ::std::uintptr_t rva = 0xF5FCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterSaveDataUpdatedCallback"; using Fn = Fn_UnregisterSaveDataUpdatedCallback; };
    ::System::Void UnregisterSaveDataUpdatedCallback(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_UNREGISTERSAVEDATAUPDATEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_UNREGISTERSAVEDATAUPDATEDCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetTransform = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ResetTransform { static constexpr ::std::uintptr_t rva = 0xF5FCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTransform"; using Fn = Fn_ResetTransform; };
    ::System::Void ResetTransform(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_RESETTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_RESETTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetGame = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ResetGame { static constexpr ::std::uintptr_t rva = 0xF5FCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGame"; using Fn = Fn_ResetGame; };
    ::System::Void ResetGame(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_RESETGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_RESETGAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSaveCustomData = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSaveCustomData { static constexpr ::std::uintptr_t rva = 0xF5FD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSaveCustomData"; using Fn = Fn_GetSaveCustomData; };
    ::System::String* GetSaveCustomData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_GETSAVECUSTOMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_GETSAVECUSTOMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncStateToServer = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ESwitchHandGestureType, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SyncStateToServer { static constexpr ::std::uintptr_t rva = 0xF5FD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncStateToServer"; using Fn = Fn_SyncStateToServer; };
    ::System::Void SyncStateToServer(::System::UInt32 a1, ::RPG::GameCore::ESwitchHandGestureType a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SYNCSTATETOSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ESwitchHandGestureType, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SYNCSTATETOSERVER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SendLiftReq = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SendLiftReq { static constexpr ::std::uintptr_t rva = 0xF5FD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLiftReq"; using Fn = Fn_SendLiftReq; };
    ::System::Void SendLiftReq(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::Il2CppObject* a4, ::RPG::GameCore::GameEntity* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDLIFTREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDLIFTREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SendCancelLiftReq = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SendCancelLiftReq { static constexpr ::std::uintptr_t rva = 0xF5FDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendCancelLiftReq"; using Fn = Fn_SendCancelLiftReq; };
    ::System::Void SendCancelLiftReq(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::Il2CppObject* a4, ::RPG::GameCore::GameEntity* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDCANCELLIFTREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDCANCELLIFTREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SendCatchItemReq = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SendCatchItemReq { static constexpr ::std::uintptr_t rva = 0xF5FDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendCatchItemReq"; using Fn = Fn_SendCatchItemReq; };
    ::System::Void SendCatchItemReq(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::Il2CppObject* a4, ::RPG::GameCore::GameEntity* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDCATCHITEMREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppObject*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDCATCHITEMREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SendLayItemReq = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SendLayItemReq { static constexpr ::std::uintptr_t rva = 0xF5FE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendLayItemReq"; using Fn = Fn_SendLayItemReq; };
    ::System::Void SendLayItemReq(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDLAYITEMREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDLAYITEMREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateCustomData = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ESwitchHandGestureType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateCustomData { static constexpr ::std::uintptr_t rva = 0xF5FD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCustomData"; using Fn = Fn_UpdateCustomData; };
    ::System::Void UpdateCustomData(::System::UInt32 a1, ::RPG::GameCore::ESwitchHandGestureType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_UPDATECUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ESwitchHandGestureType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_UPDATECUSTOMDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InitSwitchHandByPerformanceSnapshot = ::System::Void (*)(void*, ::Proto::SwitchHandSnapshot*, const ::MethodInfo*);
    struct Hook_InitSwitchHandByPerformanceSnapshot { static constexpr ::std::uintptr_t rva = 0xF5FE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSwitchHandByPerformanceSnapshot"; using Fn = Fn_InitSwitchHandByPerformanceSnapshot; };
    ::System::Void InitSwitchHandByPerformanceSnapshot(::Proto::SwitchHandSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_INITSWITCHHANDBYPERFORMANCESNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::SwitchHandSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_INITSWITCHHANDBYPERFORMANCESNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF5FEE80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF5FEF50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xF5FF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF5FF100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xF5FF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendSwitchHandResetTransformCsReq = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_SendSwitchHandResetTransformCsReq { static constexpr ::std::uintptr_t rva = 0xF5FCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendSwitchHandResetTransformCsReq"; using Fn = Fn_m_SendSwitchHandResetTransformCsReq; };
    ::System::Void m_SendSwitchHandResetTransformCsReq(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDRESETTRANSFORMCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDRESETTRANSFORMCSREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SendSwitchHandResetGameCsReq = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_SendSwitchHandResetGameCsReq { static constexpr ::std::uintptr_t rva = 0xF5FD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendSwitchHandResetGameCsReq"; using Fn = Fn_m_SendSwitchHandResetGameCsReq; };
    ::System::Void m_SendSwitchHandResetGameCsReq(::System::UInt32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDRESETGAMECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDRESETGAMECSREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SendSwitchHandStartCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SendSwitchHandStartCsReq { static constexpr ::std::uintptr_t rva = 0xF5FC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendSwitchHandStartCsReq"; using Fn = Fn_m_SendSwitchHandStartCsReq; };
    ::System::Void m_SendSwitchHandStartCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDSTARTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDSTARTCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendSwitchHandFinishCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendSwitchHandFinishCsReq { static constexpr ::std::uintptr_t rva = 0xF5FC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendSwitchHandFinishCsReq"; using Fn = Fn_m_SendSwitchHandFinishCsReq; };
    ::System::Void m_SendSwitchHandFinishCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDFINISHCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDFINISHCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendSwitchHandDataCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SendSwitchHandDataCsReq { static constexpr ::std::uintptr_t rva = 0xF5FC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendSwitchHandDataCsReq"; using Fn = Fn_m_SendSwitchHandDataCsReq; };
    ::System::Void m_SendSwitchHandDataCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDDATACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDDATACSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendSwitchHandUpdateCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_m_SendSwitchHandUpdateCsReq { static constexpr ::std::uintptr_t rva = 0xF5FD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendSwitchHandUpdateCsReq"; using Fn = Fn_m_SendSwitchHandUpdateCsReq; };
    ::System::Void m_SendSwitchHandUpdateCsReq(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDUPDATECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDUPDATECSREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SendSwitchHandLiftCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SendSwitchHandLiftCsReq { static constexpr ::std::uintptr_t rva = 0xF5FD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendSwitchHandLiftCsReq"; using Fn = Fn_m_SendSwitchHandLiftCsReq; };
    ::System::Void m_SendSwitchHandLiftCsReq(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::UInt32 a5, ::RPG::GameCore::GameEntity* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDLIFTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDLIFTCSREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_SendSwitchHandCatchItemCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SendSwitchHandCatchItemCsReq { static constexpr ::std::uintptr_t rva = 0xF5FDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendSwitchHandCatchItemCsReq"; using Fn = Fn_m_SendSwitchHandCatchItemCsReq; };
    ::System::Void m_SendSwitchHandCatchItemCsReq(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::System::UInt32 a5, ::RPG::GameCore::GameEntity* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDCATCHITEMCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_SENDSWITCHHANDCATCHITEMCSREQ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_OnSwitchHandStartScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchHandStartScRsp { static constexpr ::std::uintptr_t rva = 0xF5FF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchHandStartScRsp"; using Fn = Fn_m_OnSwitchHandStartScRsp; };
    ::System::Void m_OnSwitchHandStartScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ONSWITCHHANDSTARTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ONSWITCHHANDSTARTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSwitchHandFinishScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchHandFinishScRsp { static constexpr ::std::uintptr_t rva = 0xF5FF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchHandFinishScRsp"; using Fn = Fn_m_OnSwitchHandFinishScRsp; };
    ::System::Void m_OnSwitchHandFinishScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ONSWITCHHANDFINISHSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ONSWITCHHANDFINISHSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetSwitchHandDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetSwitchHandDataScRsp { static constexpr ::std::uintptr_t rva = 0xF5FFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetSwitchHandDataScRsp"; using Fn = Fn_m_OnGetSwitchHandDataScRsp; };
    ::System::Void m_OnGetSwitchHandDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetSwitchHandUpdateScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetSwitchHandUpdateScRsp { static constexpr ::std::uintptr_t rva = 0xF600020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetSwitchHandUpdateScRsp"; using Fn = Fn_m_OnGetSwitchHandUpdateScRsp; };
    ::System::Void m_OnGetSwitchHandUpdateScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDUPDATESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDUPDATESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetSwitchHandResetHandPosScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetSwitchHandResetHandPosScRsp { static constexpr ::std::uintptr_t rva = 0xF600340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetSwitchHandResetHandPosScRsp"; using Fn = Fn_m_OnGetSwitchHandResetHandPosScRsp; };
    ::System::Void m_OnGetSwitchHandResetHandPosScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDRESETHANDPOSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDRESETHANDPOSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetSwitchHandResetGameScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetSwitchHandResetGameScRsp { static constexpr ::std::uintptr_t rva = 0xF6004A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetSwitchHandResetGameScRsp"; using Fn = Fn_m_OnGetSwitchHandResetGameScRsp; };
    ::System::Void m_OnGetSwitchHandResetGameScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDRESETGAMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_ONGETSWITCHHANDRESETGAMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateSaveData = ::System::Void (*)(void*, ::ENHOPAHGCMA*, ::OENDLKLJHPF*, const ::MethodInfo*);
    struct Hook_m_UpdateSaveData { static constexpr ::std::uintptr_t rva = 0xF5FEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSaveData"; using Fn = Fn_m_UpdateSaveData; };
    ::System::Void m_UpdateSaveData(::ENHOPAHGCMA* a1, ::OENDLKLJHPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_UPDATESAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENHOPAHGCMA*, ::OENDLKLJHPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_UPDATESAVEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCustomDataGestureType = ::RPG::GameCore::ESwitchHandGestureType (*)(void*, ::ENHOPAHGCMA*, ::OENDLKLJHPF*, const ::MethodInfo*);
    struct Hook_m_GetCustomDataGestureType { static constexpr ::std::uintptr_t rva = 0xF600600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCustomDataGestureType"; using Fn = Fn_m_GetCustomDataGestureType; };
    ::RPG::GameCore::ESwitchHandGestureType m_GetCustomDataGestureType(::ENHOPAHGCMA* a1, ::OENDLKLJHPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_GETCUSTOMDATAGESTURETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ESwitchHandGestureType (*)(void*, ::ENHOPAHGCMA*, ::OENDLKLJHPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_GETCUSTOMDATAGESTURETYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ConvertHandStateToGestureType = ::RPG::GameCore::ESwitchHandGestureType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ConvertHandStateToGestureType { static constexpr ::std::uintptr_t rva = 0xF6006B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertHandStateToGestureType"; using Fn = Fn_m_ConvertHandStateToGestureType; };
    ::RPG::GameCore::ESwitchHandGestureType m_ConvertHandStateToGestureType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_CONVERTHANDSTATETOGESTURETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ESwitchHandGestureType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_CONVERTHANDSTATETOGESTURETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertOpTypeToGestureType = ::RPG::GameCore::ESwitchHandGestureType (*)(void*, ::DDNJKAMIHHI, const ::MethodInfo*);
    struct Hook_m_ConvertOpTypeToGestureType { static constexpr ::std::uintptr_t rva = 0xF600700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertOpTypeToGestureType"; using Fn = Fn_m_ConvertOpTypeToGestureType; };
    ::RPG::GameCore::ESwitchHandGestureType m_ConvertOpTypeToGestureType(::DDNJKAMIHHI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_CONVERTOPTYPETOGESTURETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ESwitchHandGestureType (*)(void*, ::DDNJKAMIHHI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_CONVERTOPTYPETOGESTURETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSaveCustomData = ::System::Void (*)(void*, ::ENHOPAHGCMA*, const ::MethodInfo*);
    struct Hook_m_UpdateSaveCustomData { static constexpr ::std::uintptr_t rva = 0xF5FE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSaveCustomData"; using Fn = Fn_m_UpdateSaveCustomData; };
    ::System::Void m_UpdateSaveCustomData(::ENHOPAHGCMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_UPDATESAVECUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENHOPAHGCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_UPDATESAVECUSTOMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyOp = ::System::Void (*)(void*, ::HALOOCJJCGF*, const ::MethodInfo*);
    struct Hook_m_NotifyOp { static constexpr ::std::uintptr_t rva = 0xF600190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyOp"; using Fn = Fn_m_NotifyOp; };
    ::System::Void m_NotifyOp(::HALOOCJJCGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_NOTIFYOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HALOOCJJCGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_NOTIFYOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SaveDataMap = ::Il2CppDictionary<::System::UInt32, ::IPDJEKLHILE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SaveDataMap { static constexpr ::std::uintptr_t rva = 0xF6007B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SaveDataMap"; using Fn = Fn_get_SaveDataMap; };
    ::Il2CppDictionary<::System::UInt32, ::IPDJEKLHILE*>* get_SaveDataMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_GET_SAVEDATAMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::IPDJEKLHILE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_GET_SAVEDATAMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SaveCustomDataMap = ::Il2CppDictionary<::System::UInt32, ::NOPBGGCGFMM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SaveCustomDataMap { static constexpr ::std::uintptr_t rva = 0xF6007F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SaveCustomDataMap"; using Fn = Fn_get_SaveCustomDataMap; };
    ::Il2CppDictionary<::System::UInt32, ::NOPBGGCGFMM*>* get_SaveCustomDataMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDMODULE_GET_SAVECUSTOMDATAMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::NOPBGGCGFMM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDMODULE_GET_SAVECUSTOMDATAMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandModule) == 0x40, "SwitchHandModule size mismatch");
static_assert(offsetof(SwitchHandModule, m_SaveDataMap) == 0x10, "SwitchHandModule.m_SaveDataMap offset mismatch");
static_assert(offsetof(SwitchHandModule, m_CustomDataMap) == 0x18, "SwitchHandModule.m_CustomDataMap offset mismatch");
static_assert(offsetof(SwitchHandModule, m_CallbackMap) == 0x20, "SwitchHandModule.m_CallbackMap offset mismatch");
static_assert(offsetof(SwitchHandModule, MazePuzzleDataManager) == 0x28, "SwitchHandModule.MazePuzzleDataManager offset mismatch");
static_assert(offsetof(SwitchHandModule, m_SaveCustomDataMap) == 0x30, "SwitchHandModule.m_SaveCustomDataMap offset mismatch");
static_assert(offsetof(SwitchHandModule, m_CurrID) == 0x38, "SwitchHandModule.m_CurrID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
