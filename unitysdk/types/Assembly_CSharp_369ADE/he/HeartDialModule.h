#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAOOFGCHFDI.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fp/FPOIHCAEPIP.h"

#define RPG_CLIENT_HEARTDIALMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6E6C40)
#define RPG_CLIENT_HEARTDIALMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE6DE700)
#define RPG_CLIENT_HEARTDIALMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE6DF070)
#define RPG_CLIENT_HEARTDIALMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE6DF2D0)
#define RPG_CLIENT_HEARTDIALMODULE_ONADVENTUREPHASEMAPCREATED_OFFSET UNITYSDK_OFFSET(0xE6DF6B0)
#define RPG_CLIENT_HEARTDIALMODULE_ONNPCCREATE_OFFSET UNITYSDK_OFFSET(0xE6E0540)
#define RPG_CLIENT_HEARTDIALMODULE_ONNPCDESTROY_OFFSET UNITYSDK_OFFSET(0xE6E0760)
#define RPG_CLIENT_HEARTDIALMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xE6E0980)
#define RPG_CLIENT_HEARTDIALMODULE_ONGETHEARTDIALINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xE6E0CB0)
#define RPG_CLIENT_HEARTDIALMODULE_ONCHANGESCRIPTEMOTIONSCRSP_OFFSET UNITYSDK_OFFSET(0xE6E1D90)
#define RPG_CLIENT_HEARTDIALMODULE_ONSUBMITEMOTIONITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xE6E1FC0)
#define RPG_CLIENT_HEARTDIALMODULE_ONFINISHEMOTIONDIALOGUEPERFORMANCESCRSP_OFFSET UNITYSDK_OFFSET(0xE6E20E0)
#define RPG_CLIENT_HEARTDIALMODULE_ONHEARTDIALTRACESCRIPTSCRSP_OFFSET UNITYSDK_OFFSET(0xE6E24D0)
#define RPG_CLIENT_HEARTDIALMODULE_ONHEARTDIALSCRIPTCHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE6E2B00)
#define RPG_CLIENT_HEARTDIALMODULE_COLLECTCUSTOMGROUPS_OFFSET UNITYSDK_OFFSET(0xE6E3980)
#define RPG_CLIENT_HEARTDIALMODULE_SENDCHANGESCRIPTEMOTIONCSREQ_OFFSET UNITYSDK_OFFSET(0xE6E3EC0)
#define RPG_CLIENT_HEARTDIALMODULE_SENDSUBMITEMOTIONITEMCSREQ_OFFSET UNITYSDK_OFFSET(0xE6E41D0)
#define RPG_CLIENT_HEARTDIALMODULE_SENDHEARTDIALTRACESCRIPTCSREQ_OFFSET UNITYSDK_OFFSET(0xE6E4590)
#define RPG_CLIENT_HEARTDIALMODULE_GETNPCINFOBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE6E40F0)
#define RPG_CLIENT_HEARTDIALMODULE_GETSCRIPTINFOBYSCRIPTID_OFFSET UNITYSDK_OFFSET(0xE6E29F0)
#define RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALSTEPBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE6E4630)
#define RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALEMOBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE6E4720)
#define RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALEMOBLACKLISTBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE6E4810)
#define RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALDIALOGUECAMERAINDEXBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE6E48E0)
#define RPG_CLIENT_HEARTDIALMODULE_GETDIALOGUEROWBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE6E4A60)
#define RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALMISSINGEMOBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE6E4BC0)
#define RPG_CLIENT_HEARTDIALMODULE_GETNPCSCRIPTID_OFFSET UNITYSDK_OFFSET(0xE6E4D80)
#define RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALNPCSBYSTEPTYPE_OFFSET UNITYSDK_OFFSET(0xE6E4EB0)
#define RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALNPCBYSTEPANDEMO_OFFSET UNITYSDK_OFFSET(0xE6E50C0)
#define RPG_CLIENT_HEARTDIALMODULE_GETMISSINGITEMDATABYNPCID_OFFSET UNITYSDK_OFFSET(0xE6E5230)
#define RPG_CLIENT_HEARTDIALMODULE_GETLOCKITEMDATABYNPCID_OFFSET UNITYSDK_OFFSET(0xE6E5390)
#define RPG_CLIENT_HEARTDIALMODULE_GETFULLCONDITIONDESCTEXTID_OFFSET UNITYSDK_OFFSET(0xE6E54F0)
#define RPG_CLIENT_HEARTDIALMODULE_GETFULLCONDITIONMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xE6E59B0)
#define RPG_CLIENT_HEARTDIALMODULE_GETPREEMOTYPE_OFFSET UNITYSDK_OFFSET(0xE6E5BE0)
#define RPG_CLIENT_HEARTDIALMODULE_GETNEXTEMOTYPE_OFFSET UNITYSDK_OFFSET(0xE6E5DB0)
#define RPG_CLIENT_HEARTDIALMODULE_GETDIALOGUEINFO_OFFSET UNITYSDK_OFFSET(0xE6E5ED0)
#define RPG_CLIENT_HEARTDIALMODULE_GETTRACEINFOBYFLOORID_OFFSET UNITYSDK_OFFSET(0xE6E5F60)
#define RPG_CLIENT_HEARTDIALMODULE_GETCURRENTTRACEINFO_OFFSET UNITYSDK_OFFSET(0xE6E01A0)
#define RPG_CLIENT_HEARTDIALMODULE_SHOWCURRENTSTARTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE6E6020)
#define RPG_CLIENT_HEARTDIALMODULE_SHOWSCRIPTANYCHANGEPLAYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE6E0A90)
#define RPG_CLIENT_HEARTDIALMODULE_ISCHANGEEMOTIONUNLOCK_OFFSET UNITYSDK_OFFSET(0xE6E6360)
#define RPG_CLIENT_HEARTDIALMODULE_SENDCONTROLSTEPFINISHEVENT_OFFSET UNITYSDK_OFFSET(0xE6E6620)
#define RPG_CLIENT_HEARTDIALMODULE_SENDGETHEARTDIALINFOCSREQ_OFFSET UNITYSDK_OFFSET(0xE6E68F0)
#define RPG_CLIENT_HEARTDIALMODULE_ADDSCRIPTINFO_OFFSET UNITYSDK_OFFSET(0xE6DEF60)
#define RPG_CLIENT_HEARTDIALMODULE_ADDNPCINFO_OFFSET UNITYSDK_OFFSET(0xE6E69B0)
#define RPG_CLIENT_HEARTDIALMODULE_ADDDIALOGUEINFO_OFFSET UNITYSDK_OFFSET(0xE6DEC30)
#define RPG_CLIENT_HEARTDIALMODULE_GETNPCOVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xE6E6B60)
#define RPG_CLIENT_HEARTDIALMODULE_GETFLOORCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xE6E0110)
#define RPG_CLIENT_HEARTDIALMODULE_GETSCRIPTCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xE6E0350)
#define RPG_CLIENT_HEARTDIALMODULE_GET_HEARTDIALUNLOCKSTATUS_OFFSET UNITYSDK_OFFSET(0xE6E6C20)
#define RPG_CLIENT_HEARTDIALMODULE_SET_HEARTDIALUNLOCKSTATUS_OFFSET UNITYSDK_OFFSET(0xE6E6C30)

namespace RPG::Client {
namespace offsets {
struct HeartDialModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68769u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__heartDialScriptDict = 0x10u;
    static constexpr ::std::size_t kField__heartDialDialogueDict = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockStoryLineList = 0x20u;
    static constexpr ::std::size_t kField__floorConfig = 0x28u;
    static constexpr ::std::size_t kField__npcInfoDict = 0x30u;
    static constexpr ::std::size_t kField__npcRuntimeIDDict = 0x38u;
    static constexpr ::std::size_t kField__traceInfoDict = 0x40u;
    static constexpr ::std::size_t kField__floorConfigPath = 0x48u;
    static constexpr ::std::size_t kField__floorID = 0x50u;
    static constexpr ::std::size_t kField_m_UnlockFirstScriptID = 0x54u;
    static constexpr ::std::size_t kField_m_HeartDialUnlockStatus_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6E6C40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE6DE700u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE6DF070u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE6DF2D0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_OnAdventurePhaseMapCreated = 0xE6DF6B0u;
    static constexpr ::std::uintptr_t kRva_OnNpcCreate = 0xE6E0540u;
    static constexpr ::std::uintptr_t kRva_OnNpcDestroy = 0xE6E0760u;
    static constexpr ::std::uintptr_t kRva_OnAdventurePhaseEntered = 0xE6E0980u;
    static constexpr ::std::uintptr_t kRva_OnGetHeartDialInfoScRsp = 0xE6E0CB0u;
    static constexpr ::std::uintptr_t kRva_OnChangeScriptEmotionScRsp = 0xE6E1D90u;
    static constexpr ::std::uintptr_t kRva_OnSubmitEmotionItemScRsp = 0xE6E1FC0u;
    static constexpr ::std::uintptr_t kRva_OnFinishEmotionDialoguePerformanceScRsp = 0xE6E20E0u;
    static constexpr ::std::uintptr_t kRva_OnHeartDialTraceScriptScRsp = 0xE6E24D0u;
    static constexpr ::std::uintptr_t kRva_OnHeartDialScriptChangeScNotify = 0xE6E2B00u;
    static constexpr ::std::uintptr_t kRva_CollectCustomGroups = 0xE6E3980u;
    static constexpr ::std::uintptr_t kRva_SendChangeScriptEmotionCsReq = 0xE6E3EC0u;
    static constexpr ::std::uintptr_t kRva_SendSubmitEmotionItemCsReq = 0xE6E41D0u;
    static constexpr ::std::uintptr_t kRva_SendHeartDialTraceScriptCsReq = 0xE6E4590u;
    static constexpr ::std::uintptr_t kRva_GetNpcInfoByRuntimeID = 0xE6E40F0u;
    static constexpr ::std::uintptr_t kRva_GetScriptInfoByScriptID = 0xE6E29F0u;
    static constexpr ::std::uintptr_t kRva_GetHeartDialStepByRuntimeID = 0xE6E4630u;
    static constexpr ::std::uintptr_t kRva_GetHeartDialEmoByRuntimeID = 0xE6E4720u;
    static constexpr ::std::uintptr_t kRva_GetHeartDialEmoBlackListByRuntimeID = 0xE6E4810u;
    static constexpr ::std::uintptr_t kRva_GetHeartDialDialogueCameraIndexByRuntimeID = 0xE6E48E0u;
    static constexpr ::std::uintptr_t kRva_GetDialogueRowByRuntimeID = 0xE6E4A60u;
    static constexpr ::std::uintptr_t kRva_GetHeartDialMissingEmoByRuntimeID = 0xE6E4BC0u;
    static constexpr ::std::uintptr_t kRva_GetNpcScriptID = 0xE6E4D80u;
    static constexpr ::std::uintptr_t kRva_GetHeartDialNpcsByStepType = 0xE6E4EB0u;
    static constexpr ::std::uintptr_t kRva_GetHeartDialNpcByStepAndEmo = 0xE6E50C0u;
    static constexpr ::std::uintptr_t kRva_GetMissingItemDataByNpcID = 0xE6E5230u;
    static constexpr ::std::uintptr_t kRva_GetLockItemDataByNpcID = 0xE6E5390u;
    static constexpr ::std::uintptr_t kRva_GetFullConditionDescTextID = 0xE6E54F0u;
    static constexpr ::std::uintptr_t kRva_GetFullConditionMainMissionID = 0xE6E59B0u;
    static constexpr ::std::uintptr_t kRva_GetPreEmoType = 0xE6E5BE0u;
    static constexpr ::std::uintptr_t kRva_GetNextEmoType = 0xE6E5DB0u;
    static constexpr ::std::uintptr_t kRva_GetDialogueInfo = 0xE6E5ED0u;
    static constexpr ::std::uintptr_t kRva_GetTraceInfoByFloorID = 0xE6E5F60u;
    static constexpr ::std::uintptr_t kRva_GetCurrentTraceInfo = 0xE6E01A0u;
    static constexpr ::std::uintptr_t kRva_ShowCurrentStartPerformance = 0xE6E6020u;
    static constexpr ::std::uintptr_t kRva_ShowScriptAnyChangePlayPerformance = 0xE6E0A90u;
    static constexpr ::std::uintptr_t kRva_IsChangeEmotionUnlock = 0xE6E6360u;
    static constexpr ::std::uintptr_t kRva_SendControlStepFinishEvent = 0xE6E6620u;
    static constexpr ::std::uintptr_t kRva_SendGetHeartDialInfoCsReq = 0xE6E68F0u;
    static constexpr ::std::uintptr_t kRva_AddScriptInfo = 0xE6DEF60u;
    static constexpr ::std::uintptr_t kRva_AddNpcInfo = 0xE6E69B0u;
    static constexpr ::std::uintptr_t kRva_AddDialogueInfo = 0xE6DEC30u;
    static constexpr ::std::uintptr_t kRva_GetNpcOverrideInfo = 0xE6E6B60u;
    static constexpr ::std::uintptr_t kRva_GetFloorConfigPath = 0xE6E0110u;
    static constexpr ::std::uintptr_t kRva_GetScriptConfigPath = 0xE6E0350u;
    static constexpr ::std::uintptr_t kRva_get_HeartDialUnlockStatus = 0xE6E6C20u;
    static constexpr ::std::uintptr_t kRva_set_HeartDialUnlockStatus = 0xE6E6C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialModule_TypeDefinitionIndex = 68769u;
#pragma pack(push, 1)
class HeartDialModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::HeartDialModule__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::HeartDialScriptInfo*>* _heartDialScriptDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::LOBFFHLFKOL*>* _heartDialDialogueDict; // 0x18
    ::Il2CppObject* m_UnlockStoryLineList; // 0x20
    ::RPG::GameCore::GameLevelHeartDialConfigCollection* _floorConfig; // 0x28
    ::Il2CppDictionary<::CAOOFGCHFDI, ::OMMEIHJOHGJ*>* _npcInfoDict; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::OMMEIHJOHGJ*>* _npcRuntimeIDDict; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* _traceInfoDict; // 0x40
    ::System::String* _floorConfigPath; // 0x48
    ::System::UInt32 _floorID; // 0x50
    ::System::UInt32 m_UnlockFirstScriptID; // 0x54
    ::FPOIHCAEPIP m_HeartDialUnlockStatus_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6E6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE6DE700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE6DF070u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE6DF2D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnAdventurePhaseMapCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnAdventurePhaseMapCreated { static constexpr ::std::uintptr_t rva = 0xE6DF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAdventurePhaseMapCreated"; using Fn = Fn_OnAdventurePhaseMapCreated; };
    ::System::Void OnAdventurePhaseMapCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONADVENTUREPHASEMAPCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONADVENTUREPHASEMAPCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNpcCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNpcCreate { static constexpr ::std::uintptr_t rva = 0xE6E0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNpcCreate"; using Fn = Fn_OnNpcCreate; };
    ::System::Void OnNpcCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONNPCCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONNPCCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNpcDestroy = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNpcDestroy { static constexpr ::std::uintptr_t rva = 0xE6E0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNpcDestroy"; using Fn = Fn_OnNpcDestroy; };
    ::System::Void OnNpcDestroy(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONNPCDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONNPCDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xE6E0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAdventurePhaseEntered"; using Fn = Fn_OnAdventurePhaseEntered; };
    ::System::Void OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetHeartDialInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetHeartDialInfoScRsp { static constexpr ::std::uintptr_t rva = 0xE6E0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetHeartDialInfoScRsp"; using Fn = Fn_OnGetHeartDialInfoScRsp; };
    ::System::Void OnGetHeartDialInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONGETHEARTDIALINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONGETHEARTDIALINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnChangeScriptEmotionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnChangeScriptEmotionScRsp { static constexpr ::std::uintptr_t rva = 0xE6E1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeScriptEmotionScRsp"; using Fn = Fn_OnChangeScriptEmotionScRsp; };
    ::System::Void OnChangeScriptEmotionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONCHANGESCRIPTEMOTIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONCHANGESCRIPTEMOTIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSubmitEmotionItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSubmitEmotionItemScRsp { static constexpr ::std::uintptr_t rva = 0xE6E1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSubmitEmotionItemScRsp"; using Fn = Fn_OnSubmitEmotionItemScRsp; };
    ::System::Void OnSubmitEmotionItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONSUBMITEMOTIONITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONSUBMITEMOTIONITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnFinishEmotionDialoguePerformanceScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnFinishEmotionDialoguePerformanceScRsp { static constexpr ::std::uintptr_t rva = 0xE6E20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFinishEmotionDialoguePerformanceScRsp"; using Fn = Fn_OnFinishEmotionDialoguePerformanceScRsp; };
    ::System::Void OnFinishEmotionDialoguePerformanceScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONFINISHEMOTIONDIALOGUEPERFORMANCESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONFINISHEMOTIONDIALOGUEPERFORMANCESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnHeartDialTraceScriptScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnHeartDialTraceScriptScRsp { static constexpr ::std::uintptr_t rva = 0xE6E24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHeartDialTraceScriptScRsp"; using Fn = Fn_OnHeartDialTraceScriptScRsp; };
    ::System::Void OnHeartDialTraceScriptScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONHEARTDIALTRACESCRIPTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONHEARTDIALTRACESCRIPTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnHeartDialScriptChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnHeartDialScriptChangeScNotify { static constexpr ::std::uintptr_t rva = 0xE6E2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHeartDialScriptChangeScNotify"; using Fn = Fn_OnHeartDialScriptChangeScNotify; };
    ::System::Void OnHeartDialScriptChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ONHEARTDIALSCRIPTCHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ONHEARTDIALSCRIPTCHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CollectCustomGroups = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectCustomGroups { static constexpr ::std::uintptr_t rva = 0xE6E3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectCustomGroups"; using Fn = Fn_CollectCustomGroups; };
    ::Il2CppList<::System::UInt32>* CollectCustomGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_COLLECTCUSTOMGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_COLLECTCUSTOMGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendChangeScriptEmotionCsReq = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*);
    struct Hook_SendChangeScriptEmotionCsReq { static constexpr ::std::uintptr_t rva = 0xE6E3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendChangeScriptEmotionCsReq"; using Fn = Fn_SendChangeScriptEmotionCsReq; };
    ::System::Void SendChangeScriptEmotionCsReq(::System::UInt32 a1, ::RPG::GameCore::HeartDialEmoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_SENDCHANGESCRIPTEMOTIONCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_SENDCHANGESCRIPTEMOTIONCSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendSubmitEmotionItemCsReq = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendSubmitEmotionItemCsReq { static constexpr ::std::uintptr_t rva = 0xE6E41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSubmitEmotionItemCsReq"; using Fn = Fn_SendSubmitEmotionItemCsReq; };
    ::System::Void SendSubmitEmotionItemCsReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_SENDSUBMITEMOTIONITEMCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_SENDSUBMITEMOTIONITEMCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendHeartDialTraceScriptCsReq = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendHeartDialTraceScriptCsReq { static constexpr ::std::uintptr_t rva = 0xE6E4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendHeartDialTraceScriptCsReq"; using Fn = Fn_SendHeartDialTraceScriptCsReq; };
    ::System::Void SendHeartDialTraceScriptCsReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_SENDHEARTDIALTRACESCRIPTCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_SENDHEARTDIALTRACESCRIPTCSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNpcInfoByRuntimeID = ::OMMEIHJOHGJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNpcInfoByRuntimeID { static constexpr ::std::uintptr_t rva = 0xE6E40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcInfoByRuntimeID"; using Fn = Fn_GetNpcInfoByRuntimeID; };
    ::OMMEIHJOHGJ* GetNpcInfoByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETNPCINFOBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMMEIHJOHGJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETNPCINFOBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScriptInfoByScriptID = ::RPG::Client::HeartDialScriptInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScriptInfoByScriptID { static constexpr ::std::uintptr_t rva = 0xE6E29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScriptInfoByScriptID"; using Fn = Fn_GetScriptInfoByScriptID; };
    ::RPG::Client::HeartDialScriptInfo* GetScriptInfoByScriptID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETSCRIPTINFOBYSCRIPTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeartDialScriptInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETSCRIPTINFOBYSCRIPTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeartDialStepByRuntimeID = ::RPG::GameCore::HeartDialStepType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHeartDialStepByRuntimeID { static constexpr ::std::uintptr_t rva = 0xE6E4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeartDialStepByRuntimeID"; using Fn = Fn_GetHeartDialStepByRuntimeID; };
    ::RPG::GameCore::HeartDialStepType GetHeartDialStepByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALSTEPBYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialStepType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALSTEPBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeartDialEmoByRuntimeID = ::RPG::GameCore::HeartDialEmoType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHeartDialEmoByRuntimeID { static constexpr ::std::uintptr_t rva = 0xE6E4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeartDialEmoByRuntimeID"; using Fn = Fn_GetHeartDialEmoByRuntimeID; };
    ::RPG::GameCore::HeartDialEmoType GetHeartDialEmoByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALEMOBYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialEmoType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALEMOBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeartDialEmoBlackListByRuntimeID = ::Il2CppList<::RPG::GameCore::HeartDialEmoType>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHeartDialEmoBlackListByRuntimeID { static constexpr ::std::uintptr_t rva = 0xE6E4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeartDialEmoBlackListByRuntimeID"; using Fn = Fn_GetHeartDialEmoBlackListByRuntimeID; };
    ::Il2CppList<::RPG::GameCore::HeartDialEmoType>* GetHeartDialEmoBlackListByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALEMOBLACKLISTBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::HeartDialEmoType>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALEMOBLACKLISTBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeartDialDialogueCameraIndexByRuntimeID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHeartDialDialogueCameraIndexByRuntimeID { static constexpr ::std::uintptr_t rva = 0xE6E48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeartDialDialogueCameraIndexByRuntimeID"; using Fn = Fn_GetHeartDialDialogueCameraIndexByRuntimeID; };
    ::System::UInt32 GetHeartDialDialogueCameraIndexByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALDIALOGUECAMERAINDEXBYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALDIALOGUECAMERAINDEXBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDialogueRowByRuntimeID = ::RPG::GameCore::HeartDialDialogueRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDialogueRowByRuntimeID { static constexpr ::std::uintptr_t rva = 0xE6E4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDialogueRowByRuntimeID"; using Fn = Fn_GetDialogueRowByRuntimeID; };
    ::RPG::GameCore::HeartDialDialogueRow* GetDialogueRowByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETDIALOGUEROWBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialDialogueRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETDIALOGUEROWBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeartDialMissingEmoByRuntimeID = ::RPG::GameCore::HeartDialEmoType (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHeartDialMissingEmoByRuntimeID { static constexpr ::std::uintptr_t rva = 0xE6E4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeartDialMissingEmoByRuntimeID"; using Fn = Fn_GetHeartDialMissingEmoByRuntimeID; };
    ::RPG::GameCore::HeartDialEmoType GetHeartDialMissingEmoByRuntimeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALMISSINGEMOBYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialEmoType (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALMISSINGEMOBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNpcScriptID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNpcScriptID { static constexpr ::std::uintptr_t rva = 0xE6E4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcScriptID"; using Fn = Fn_GetNpcScriptID; };
    ::System::UInt32 GetNpcScriptID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETNPCSCRIPTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETNPCSCRIPTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeartDialNpcsByStepType = ::Il2CppList<::OMMEIHJOHGJ*>* (*)(void*, ::RPG::GameCore::HeartDialStepType, const ::MethodInfo*);
    struct Hook_GetHeartDialNpcsByStepType { static constexpr ::std::uintptr_t rva = 0xE6E4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeartDialNpcsByStepType"; using Fn = Fn_GetHeartDialNpcsByStepType; };
    ::Il2CppList<::OMMEIHJOHGJ*>* GetHeartDialNpcsByStepType(::RPG::GameCore::HeartDialStepType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALNPCSBYSTEPTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OMMEIHJOHGJ*>* (*)(void*, ::RPG::GameCore::HeartDialStepType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALNPCSBYSTEPTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHeartDialNpcByStepAndEmo = ::OMMEIHJOHGJ* (*)(void*, ::RPG::GameCore::HeartDialStepType, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*);
    struct Hook_GetHeartDialNpcByStepAndEmo { static constexpr ::std::uintptr_t rva = 0xE6E50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeartDialNpcByStepAndEmo"; using Fn = Fn_GetHeartDialNpcByStepAndEmo; };
    ::OMMEIHJOHGJ* GetHeartDialNpcByStepAndEmo(::RPG::GameCore::HeartDialStepType a1, ::RPG::GameCore::HeartDialEmoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALNPCBYSTEPANDEMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMMEIHJOHGJ* (*)(void*, ::RPG::GameCore::HeartDialStepType, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETHEARTDIALNPCBYSTEPANDEMO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMissingItemDataByNpcID = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMissingItemDataByNpcID { static constexpr ::std::uintptr_t rva = 0xE6E5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissingItemDataByNpcID"; using Fn = Fn_GetMissingItemDataByNpcID; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetMissingItemDataByNpcID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETMISSINGITEMDATABYNPCID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETMISSINGITEMDATABYNPCID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLockItemDataByNpcID = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLockItemDataByNpcID { static constexpr ::std::uintptr_t rva = 0xE6E5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockItemDataByNpcID"; using Fn = Fn_GetLockItemDataByNpcID; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetLockItemDataByNpcID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETLOCKITEMDATABYNPCID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETLOCKITEMDATABYNPCID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFullConditionDescTextID = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFullConditionDescTextID { static constexpr ::std::uintptr_t rva = 0xE6E54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullConditionDescTextID"; using Fn = Fn_GetFullConditionDescTextID; };
    ::RPG::Client::TextID GetFullConditionDescTextID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETFULLCONDITIONDESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETFULLCONDITIONDESCTEXTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFullConditionMainMissionID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFullConditionMainMissionID { static constexpr ::std::uintptr_t rva = 0xE6E59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullConditionMainMissionID"; using Fn = Fn_GetFullConditionMainMissionID; };
    ::System::UInt32 GetFullConditionMainMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETFULLCONDITIONMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETFULLCONDITIONMAINMISSIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPreEmoType = ::RPG::GameCore::HeartDialEmoType (*)(void*, ::System::UInt32, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*);
    struct Hook_GetPreEmoType { static constexpr ::std::uintptr_t rva = 0xE6E5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreEmoType"; using Fn = Fn_GetPreEmoType; };
    ::RPG::GameCore::HeartDialEmoType GetPreEmoType(::System::UInt32 a1, ::RPG::GameCore::HeartDialEmoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETPREEMOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialEmoType (*)(void*, ::System::UInt32, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETPREEMOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNextEmoType = ::RPG::GameCore::HeartDialEmoType (*)(void*, ::System::UInt32, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*);
    struct Hook_GetNextEmoType { static constexpr ::std::uintptr_t rva = 0xE6E5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextEmoType"; using Fn = Fn_GetNextEmoType; };
    ::RPG::GameCore::HeartDialEmoType GetNextEmoType(::System::UInt32 a1, ::RPG::GameCore::HeartDialEmoType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETNEXTEMOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialEmoType (*)(void*, ::System::UInt32, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETNEXTEMOTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDialogueInfo = ::LOBFFHLFKOL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDialogueInfo { static constexpr ::std::uintptr_t rva = 0xE6E5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDialogueInfo"; using Fn = Fn_GetDialogueInfo; };
    ::LOBFFHLFKOL* GetDialogueInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETDIALOGUEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOBFFHLFKOL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETDIALOGUEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraceInfoByFloorID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraceInfoByFloorID { static constexpr ::std::uintptr_t rva = 0xE6E5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraceInfoByFloorID"; using Fn = Fn_GetTraceInfoByFloorID; };
    ::Il2CppObject* GetTraceInfoByFloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETTRACEINFOBYFLOORID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETTRACEINFOBYFLOORID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentTraceInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentTraceInfo { static constexpr ::std::uintptr_t rva = 0xE6E01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentTraceInfo"; using Fn = Fn_GetCurrentTraceInfo; };
    ::Il2CppObject* GetCurrentTraceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETCURRENTTRACEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETCURRENTTRACEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowCurrentStartPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowCurrentStartPerformance { static constexpr ::std::uintptr_t rva = 0xE6E6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCurrentStartPerformance"; using Fn = Fn_ShowCurrentStartPerformance; };
    ::System::Void ShowCurrentStartPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_SHOWCURRENTSTARTPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_SHOWCURRENTSTARTPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowScriptAnyChangePlayPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowScriptAnyChangePlayPerformance { static constexpr ::std::uintptr_t rva = 0xE6E0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowScriptAnyChangePlayPerformance"; using Fn = Fn_ShowScriptAnyChangePlayPerformance; };
    ::System::Void ShowScriptAnyChangePlayPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_SHOWSCRIPTANYCHANGEPLAYPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_SHOWSCRIPTANYCHANGEPLAYPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsChangeEmotionUnlock = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsChangeEmotionUnlock { static constexpr ::std::uintptr_t rva = 0xE6E6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChangeEmotionUnlock"; using Fn = Fn_IsChangeEmotionUnlock; };
    ::System::Boolean IsChangeEmotionUnlock(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ISCHANGEEMOTIONUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ISCHANGEEMOTIONUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendControlStepFinishEvent = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SendControlStepFinishEvent { static constexpr ::std::uintptr_t rva = 0xE6E6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendControlStepFinishEvent"; using Fn = Fn_SendControlStepFinishEvent; };
    ::System::Void SendControlStepFinishEvent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_SENDCONTROLSTEPFINISHEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_SENDCONTROLSTEPFINISHEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendGetHeartDialInfoCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetHeartDialInfoCsReq { static constexpr ::std::uintptr_t rva = 0xE6E68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetHeartDialInfoCsReq"; using Fn = Fn_SendGetHeartDialInfoCsReq; };
    ::System::Void SendGetHeartDialInfoCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_SENDGETHEARTDIALINFOCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_SENDGETHEARTDIALINFOCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddScriptInfo = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::HeartDialScriptInfo*, const ::MethodInfo*);
    struct Hook_AddScriptInfo { static constexpr ::std::uintptr_t rva = 0xE6DEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScriptInfo"; using Fn = Fn_AddScriptInfo; };
    ::System::Void AddScriptInfo(::System::UInt32 a1, ::RPG::Client::HeartDialScriptInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ADDSCRIPTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::HeartDialScriptInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ADDSCRIPTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddNpcInfo = ::System::Void (*)(void*, ::CAOOFGCHFDI, ::OMMEIHJOHGJ*, const ::MethodInfo*);
    struct Hook_AddNpcInfo { static constexpr ::std::uintptr_t rva = 0xE6E69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNpcInfo"; using Fn = Fn_AddNpcInfo; };
    ::System::Void AddNpcInfo(::CAOOFGCHFDI a1, ::OMMEIHJOHGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ADDNPCINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOOFGCHFDI, ::OMMEIHJOHGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ADDNPCINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddDialogueInfo = ::System::Void (*)(void*, ::System::UInt32, ::LOBFFHLFKOL*, const ::MethodInfo*);
    struct Hook_AddDialogueInfo { static constexpr ::std::uintptr_t rva = 0xE6DEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDialogueInfo"; using Fn = Fn_AddDialogueInfo; };
    ::System::Void AddDialogueInfo(::System::UInt32 a1, ::LOBFFHLFKOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_ADDDIALOGUEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::LOBFFHLFKOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_ADDDIALOGUEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNpcOverrideInfo = ::RPG::GameCore::LevelNPCInfoOverride* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_GetNpcOverrideInfo { static constexpr ::std::uintptr_t rva = 0xE6E6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcOverrideInfo"; using Fn = Fn_GetNpcOverrideInfo; };
    ::RPG::GameCore::LevelNPCInfoOverride* GetNpcOverrideInfo(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETNPCOVERRIDEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCInfoOverride* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETNPCOVERRIDEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFloorConfigPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFloorConfigPath { static constexpr ::std::uintptr_t rva = 0xE6E0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloorConfigPath"; using Fn = Fn_GetFloorConfigPath; };
    ::System::String* GetFloorConfigPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETFLOORCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETFLOORCONFIGPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScriptConfigPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScriptConfigPath { static constexpr ::std::uintptr_t rva = 0xE6E0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScriptConfigPath"; using Fn = Fn_GetScriptConfigPath; };
    ::System::String* GetScriptConfigPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GETSCRIPTCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GETSCRIPTCONFIGPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeartDialUnlockStatus = ::FPOIHCAEPIP (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeartDialUnlockStatus { static constexpr ::std::uintptr_t rva = 0xE6E6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeartDialUnlockStatus"; using Fn = Fn_get_HeartDialUnlockStatus; };
    ::FPOIHCAEPIP get_HeartDialUnlockStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_GET_HEARTDIALUNLOCKSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FPOIHCAEPIP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_GET_HEARTDIALUNLOCKSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeartDialUnlockStatus = ::System::Void (*)(void*, ::FPOIHCAEPIP, const ::MethodInfo*);
    struct Hook_set_HeartDialUnlockStatus { static constexpr ::std::uintptr_t rva = 0xE6E6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeartDialUnlockStatus"; using Fn = Fn_set_HeartDialUnlockStatus; };
    ::System::Void set_HeartDialUnlockStatus(::FPOIHCAEPIP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALMODULE_SET_HEARTDIALUNLOCKSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPOIHCAEPIP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALMODULE_SET_HEARTDIALUNLOCKSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialModule) == 0x60, "HeartDialModule size mismatch");
static_assert(offsetof(HeartDialModule, _heartDialScriptDict) == 0x10, "HeartDialModule._heartDialScriptDict offset mismatch");
static_assert(offsetof(HeartDialModule, _heartDialDialogueDict) == 0x18, "HeartDialModule._heartDialDialogueDict offset mismatch");
static_assert(offsetof(HeartDialModule, m_UnlockStoryLineList) == 0x20, "HeartDialModule.m_UnlockStoryLineList offset mismatch");
static_assert(offsetof(HeartDialModule, _floorConfig) == 0x28, "HeartDialModule._floorConfig offset mismatch");
static_assert(offsetof(HeartDialModule, _npcInfoDict) == 0x30, "HeartDialModule._npcInfoDict offset mismatch");
static_assert(offsetof(HeartDialModule, _npcRuntimeIDDict) == 0x38, "HeartDialModule._npcRuntimeIDDict offset mismatch");
static_assert(offsetof(HeartDialModule, _traceInfoDict) == 0x40, "HeartDialModule._traceInfoDict offset mismatch");
static_assert(offsetof(HeartDialModule, _floorConfigPath) == 0x48, "HeartDialModule._floorConfigPath offset mismatch");
static_assert(offsetof(HeartDialModule, _floorID) == 0x50, "HeartDialModule._floorID offset mismatch");
static_assert(offsetof(HeartDialModule, m_UnlockFirstScriptID) == 0x54, "HeartDialModule.m_UnlockFirstScriptID offset mismatch");
static_assert(offsetof(HeartDialModule, m_HeartDialUnlockStatus_k_u_BackingField) == 0x58, "HeartDialModule.m_HeartDialUnlockStatus_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
