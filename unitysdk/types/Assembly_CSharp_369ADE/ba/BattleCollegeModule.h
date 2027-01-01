#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_BATTLECOLLEGEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA1C430)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDA19750)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA19B00)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA19BD0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_CMDSTARTBATTLECOLLEGESCRSP_OFFSET UNITYSDK_OFFSET(0xDA19E00)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_ONSYNCBATTLECOLLEGEDATACHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDA19F20)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_CMDGETBATTLECOLLEGEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDA1AD10)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_ONBATTLEGAMEPHASELEAVE_OFFSET UNITYSDK_OFFSET(0xDA1B240)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_ISALLBATTLECOLLEGEFINISHED_OFFSET UNITYSDK_OFFSET(0xDA1B520)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GETBATTLECOLLEGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDA1AA70)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GETBATTLECOLLEGEDATA_OFFSET UNITYSDK_OFFSET(0xDA1A9E0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xDA1B650)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_CLEARBATTLETEMPPARAM_OFFSET UNITYSDK_OFFSET(0xDA1B4A0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_CLEARNEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET UNITYSDK_OFFSET(0xDA1B9E0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xDA1BA30)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET UNITYSDK_OFFSET(0xDA1BD20)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_UPDATEAIMDATAINBATTLE_OFFSET UNITYSDK_OFFSET(0xDA1BEE0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GETBATTLECOLLEGELEVELNOTSEENLIST_OFFSET UNITYSDK_OFFSET(0xDA1BFA0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_INITBATTLECOLLEGEDATA_OFFSET UNITYSDK_OFFSET(0xDA19970)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_INITBATTLECOLLEGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDA197B0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_ADDBATTLECOLLEGEDATA_OFFSET UNITYSDK_OFFSET(0xDA1C1B0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_PREPAREUNLOCKRELATEDMISSION_OFFSET UNITYSDK_OFFSET(0xDA1B6E0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_ISINORIGINMAP_OFFSET UNITYSDK_OFFSET(0xDA1BBB0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_TRYSAVENEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET UNITYSDK_OFFSET(0xDA1AB40)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xDA1C320)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_TRYNOTIFYALLFINISH_OFFSET UNITYSDK_OFFSET(0xDA1AC50)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GET_ALLBATTLECOLLEGEDATA_OFFSET UNITYSDK_OFFSET(0xDA1C370)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_SET_ALLBATTLECOLLEGEDATA_OFFSET UNITYSDK_OFFSET(0xDA1C380)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GET_ALLBATTLECOLLEGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDA1C390)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_SET_ALLBATTLECOLLEGEGROUPDATA_OFFSET UNITYSDK_OFFSET(0xDA1C3A0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GET_CURRENTBATTLECOLLEGEID_OFFSET UNITYSDK_OFFSET(0xDA1C3B0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_SET_CURRENTBATTLECOLLEGEID_OFFSET UNITYSDK_OFFSET(0xDA1C3C0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GET_CURRENTBATTLECOLLEGEDATA_OFFSET UNITYSDK_OFFSET(0xDA1B3E0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GET_NEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET UNITYSDK_OFFSET(0xDA1C3D0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_SET_NEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET UNITYSDK_OFFSET(0xDA1C3E0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GET_SAVEDSUCCESSREWARDDATA_OFFSET UNITYSDK_OFFSET(0xDA1C3F0)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_SET_SAVEDSUCCESSREWARDDATA_OFFSET UNITYSDK_OFFSET(0xDA1C400)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_GET_CURRENTBATTLECOLLEGEAIMPARAM_OFFSET UNITYSDK_OFFSET(0xDA1C410)
#define RPG_CLIENT_BATTLECOLLEGEMODULE_SET_CURRENTBATTLECOLLEGEAIMPARAM_OFFSET UNITYSDK_OFFSET(0xDA1C420)

namespace RPG::Client {
namespace offsets {
struct BattleCollegeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65496u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllBattleCollegeData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AllBattleCollegeGroupData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentBattleCollegeAimParam_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SavedSuccessRewardData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UnlockMissionID = 0x30u;
    static constexpr ::std::size_t kField_m_NotSeenBattleCollegeList = 0x38u;
    static constexpr ::std::size_t kField_m_AutoShowGroupID = 0x40u;
    static constexpr ::std::size_t kField_m_OriginPlaneID = 0x44u;
    static constexpr ::std::size_t kField_m_NewUnlockBattleCollegeGroupID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentBattleCollegeID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_OriginFloorID = 0x50u;
    static constexpr ::std::size_t kField_m_AutoShowLevelID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA1C430u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDA19750u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDA19B00u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDA19BD0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_CmdStartBattleCollegeScRsp = 0xDA19E00u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncBattleCollegeDataChangeScNotify = 0xDA19F20u;
    static constexpr ::std::uintptr_t kRva_m_CmdGetBattleCollegeDataScRsp = 0xDA1AD10u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGamePhaseLeave = 0xDA1B240u;
    static constexpr ::std::uintptr_t kRva_IsAllBattleCollegeFinished = 0xDA1B520u;
    static constexpr ::std::uintptr_t kRva_GetBattleCollegeGroupData = 0xDA1AA70u;
    static constexpr ::std::uintptr_t kRva_GetBattleCollegeData = 0xDA1A9E0u;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xDA1B650u;
    static constexpr ::std::uintptr_t kRva_ClearBattleTempParam = 0xDA1B4A0u;
    static constexpr ::std::uintptr_t kRva_ClearNewUnlockBattleCollegeGroupID = 0xDA1B9E0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xDA1BA30u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowOnExitBattle = 0xDA1BD20u;
    static constexpr ::std::uintptr_t kRva_UpdateAimDataInBattle = 0xDA1BEE0u;
    static constexpr ::std::uintptr_t kRva_GetBattleCollegeLevelNotSeenList = 0xDA1BFA0u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleCollegeData = 0xDA19970u;
    static constexpr ::std::uintptr_t kRva_m_InitBattleCollegeGroupData = 0xDA197B0u;
    static constexpr ::std::uintptr_t kRva_m_AddBattleCollegeData = 0xDA1C1B0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareUnlockRelatedMission = 0xDA1B6E0u;
    static constexpr ::std::uintptr_t kRva_m_IsInOriginMap = 0xDA1BBB0u;
    static constexpr ::std::uintptr_t kRva_m_TrySaveNewUnlockBattleCollegeGroupID = 0xDA1AB40u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xDA1C320u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyAllFinish = 0xDA1AC50u;
    static constexpr ::std::uintptr_t kRva_get_AllBattleCollegeData = 0xDA1C370u;
    static constexpr ::std::uintptr_t kRva_set_AllBattleCollegeData = 0xDA1C380u;
    static constexpr ::std::uintptr_t kRva_get_AllBattleCollegeGroupData = 0xDA1C390u;
    static constexpr ::std::uintptr_t kRva_set_AllBattleCollegeGroupData = 0xDA1C3A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBattleCollegeID = 0xDA1C3B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBattleCollegeID = 0xDA1C3C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBattleCollegeData = 0xDA1B3E0u;
    static constexpr ::std::uintptr_t kRva_get_NewUnlockBattleCollegeGroupID = 0xDA1C3D0u;
    static constexpr ::std::uintptr_t kRva_set_NewUnlockBattleCollegeGroupID = 0xDA1C3E0u;
    static constexpr ::std::uintptr_t kRva_get_SavedSuccessRewardData = 0xDA1C3F0u;
    static constexpr ::std::uintptr_t kRva_set_SavedSuccessRewardData = 0xDA1C400u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBattleCollegeAimParam = 0xDA1C410u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBattleCollegeAimParam = 0xDA1C420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCollegeModule_TypeDefinitionIndex = 65496u;
#pragma pack(push, 1)
class BattleCollegeModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::BattleCollegeModule__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BattleCollegeData*>* m_AllBattleCollegeData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::BattleCollegeGroupData*>* m_AllBattleCollegeGroupData_k_u_BackingField; // 0x18
    ::FIIFBBCPKAL* m_CurrentBattleCollegeAimParam_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_SavedSuccessRewardData_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_UnlockMissionID; // 0x30
    ::Il2CppList<::RPG::Client::BattleCollegeData*>* m_NotSeenBattleCollegeList; // 0x38
    ::System::Int32 m_AutoShowGroupID; // 0x40
    ::System::UInt32 m_OriginPlaneID; // 0x44
    ::System::UInt32 m_NewUnlockBattleCollegeGroupID_k_u_BackingField; // 0x48
    ::System::UInt32 m_CurrentBattleCollegeID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_OriginFloorID; // 0x50
    ::System::Int32 m_AutoShowLevelID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA1C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDA19750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDA19B00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDA19BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_CmdStartBattleCollegeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdStartBattleCollegeScRsp { static constexpr ::std::uintptr_t rva = 0xDA19E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdStartBattleCollegeScRsp"; using Fn = Fn_m_CmdStartBattleCollegeScRsp; };
    ::System::Void m_CmdStartBattleCollegeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_CMDSTARTBATTLECOLLEGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_CMDSTARTBATTLECOLLEGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncBattleCollegeDataChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncBattleCollegeDataChangeScNotify { static constexpr ::std::uintptr_t rva = 0xDA19F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncBattleCollegeDataChangeScNotify"; using Fn = Fn_m_OnSyncBattleCollegeDataChangeScNotify; };
    ::System::Void m_OnSyncBattleCollegeDataChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_ONSYNCBATTLECOLLEGEDATACHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_ONSYNCBATTLECOLLEGEDATACHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdGetBattleCollegeDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdGetBattleCollegeDataScRsp { static constexpr ::std::uintptr_t rva = 0xDA1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdGetBattleCollegeDataScRsp"; using Fn = Fn_m_CmdGetBattleCollegeDataScRsp; };
    ::System::Void m_CmdGetBattleCollegeDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_CMDGETBATTLECOLLEGEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_CMDGETBATTLECOLLEGEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBattleGamePhaseLeave = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGamePhaseLeave { static constexpr ::std::uintptr_t rva = 0xDA1B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGamePhaseLeave"; using Fn = Fn_m_OnBattleGamePhaseLeave; };
    ::System::Void m_OnBattleGamePhaseLeave(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_ONBATTLEGAMEPHASELEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_ONBATTLEGAMEPHASELEAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllBattleCollegeFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllBattleCollegeFinished { static constexpr ::std::uintptr_t rva = 0xDA1B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllBattleCollegeFinished"; using Fn = Fn_IsAllBattleCollegeFinished; };
    ::System::Boolean IsAllBattleCollegeFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_ISALLBATTLECOLLEGEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_ISALLBATTLECOLLEGEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleCollegeGroupData = ::RPG::Client::BattleCollegeGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleCollegeGroupData { static constexpr ::std::uintptr_t rva = 0xDA1AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleCollegeGroupData"; using Fn = Fn_GetBattleCollegeGroupData; };
    ::RPG::Client::BattleCollegeGroupData* GetBattleCollegeGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GETBATTLECOLLEGEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GETBATTLECOLLEGEGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleCollegeData = ::RPG::Client::BattleCollegeData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBattleCollegeData { static constexpr ::std::uintptr_t rva = 0xDA1A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleCollegeData"; using Fn = Fn_GetBattleCollegeData; };
    ::RPG::Client::BattleCollegeData* GetBattleCollegeData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GETBATTLECOLLEGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GETBATTLECOLLEGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xDA1B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearBattleTempParam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBattleTempParam { static constexpr ::std::uintptr_t rva = 0xDA1B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBattleTempParam"; using Fn = Fn_ClearBattleTempParam; };
    ::System::Void ClearBattleTempParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_CLEARBATTLETEMPPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_CLEARBATTLETEMPPARAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNewUnlockBattleCollegeGroupID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNewUnlockBattleCollegeGroupID { static constexpr ::std::uintptr_t rva = 0xDA1B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewUnlockBattleCollegeGroupID"; using Fn = Fn_ClearNewUnlockBattleCollegeGroupID; };
    ::System::Void ClearNewUnlockBattleCollegeGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_CLEARNEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_CLEARNEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xDA1BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowOnExitBattle = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAutoShowOnExitBattle { static constexpr ::std::uintptr_t rva = 0xDA1BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowOnExitBattle"; using Fn = Fn_SetAutoShowOnExitBattle; };
    ::System::Void SetAutoShowOnExitBattle(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateAimDataInBattle = ::System::Void (*)(void*, ::FIIFBBCPKAL*, const ::MethodInfo*);
    struct Hook_UpdateAimDataInBattle { static constexpr ::std::uintptr_t rva = 0xDA1BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAimDataInBattle"; using Fn = Fn_UpdateAimDataInBattle; };
    ::System::Void UpdateAimDataInBattle(::FIIFBBCPKAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_UPDATEAIMDATAINBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIIFBBCPKAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_UPDATEAIMDATAINBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleCollegeLevelNotSeenList = ::Il2CppList<::RPG::Client::BattleCollegeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleCollegeLevelNotSeenList { static constexpr ::std::uintptr_t rva = 0xDA1BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleCollegeLevelNotSeenList"; using Fn = Fn_GetBattleCollegeLevelNotSeenList; };
    ::Il2CppList<::RPG::Client::BattleCollegeData*>* GetBattleCollegeLevelNotSeenList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GETBATTLECOLLEGELEVELNOTSEENLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattleCollegeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GETBATTLECOLLEGELEVELNOTSEENLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBattleCollegeData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBattleCollegeData { static constexpr ::std::uintptr_t rva = 0xDA19970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleCollegeData"; using Fn = Fn_m_InitBattleCollegeData; };
    ::System::Void m_InitBattleCollegeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_INITBATTLECOLLEGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_INITBATTLECOLLEGEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBattleCollegeGroupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBattleCollegeGroupData { static constexpr ::std::uintptr_t rva = 0xDA197B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBattleCollegeGroupData"; using Fn = Fn_m_InitBattleCollegeGroupData; };
    ::System::Void m_InitBattleCollegeGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_INITBATTLECOLLEGEGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_INITBATTLECOLLEGEGROUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddBattleCollegeData = ::System::Void (*)(void*, ::RPG::Client::BattleCollegeData*, const ::MethodInfo*);
    struct Hook_m_AddBattleCollegeData { static constexpr ::std::uintptr_t rva = 0xDA1C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBattleCollegeData"; using Fn = Fn_m_AddBattleCollegeData; };
    ::System::Void m_AddBattleCollegeData(::RPG::Client::BattleCollegeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_ADDBATTLECOLLEGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleCollegeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_ADDBATTLECOLLEGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareUnlockRelatedMission = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareUnlockRelatedMission { static constexpr ::std::uintptr_t rva = 0xDA1B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareUnlockRelatedMission"; using Fn = Fn_m_PrepareUnlockRelatedMission; };
    ::System::Void m_PrepareUnlockRelatedMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_PREPAREUNLOCKRELATEDMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_PREPAREUNLOCKRELATEDMISSION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInOriginMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInOriginMap { static constexpr ::std::uintptr_t rva = 0xDA1BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInOriginMap"; using Fn = Fn_m_IsInOriginMap; };
    ::System::Boolean m_IsInOriginMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_ISINORIGINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_ISINORIGINMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySaveNewUnlockBattleCollegeGroupID = ::System::Void (*)(void*, ::RPG::Client::BattleCollegeGroupData*, const ::MethodInfo*);
    struct Hook_m_TrySaveNewUnlockBattleCollegeGroupID { static constexpr ::std::uintptr_t rva = 0xDA1AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySaveNewUnlockBattleCollegeGroupID"; using Fn = Fn_m_TrySaveNewUnlockBattleCollegeGroupID; };
    ::System::Void m_TrySaveNewUnlockBattleCollegeGroupID(::RPG::Client::BattleCollegeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_TRYSAVENEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleCollegeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_TRYSAVENEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xDA1C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryNotifyAllFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryNotifyAllFinish { static constexpr ::std::uintptr_t rva = 0xDA1AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyAllFinish"; using Fn = Fn_m_TryNotifyAllFinish; };
    ::System::Void m_TryNotifyAllFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_TRYNOTIFYALLFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_TRYNOTIFYALLFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllBattleCollegeData = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BattleCollegeData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllBattleCollegeData { static constexpr ::std::uintptr_t rva = 0xDA1C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllBattleCollegeData"; using Fn = Fn_get_AllBattleCollegeData; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BattleCollegeData*>* get_AllBattleCollegeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GET_ALLBATTLECOLLEGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::BattleCollegeData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GET_ALLBATTLECOLLEGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllBattleCollegeData = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BattleCollegeData*>*, const ::MethodInfo*);
    struct Hook_set_AllBattleCollegeData { static constexpr ::std::uintptr_t rva = 0xDA1C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllBattleCollegeData"; using Fn = Fn_set_AllBattleCollegeData; };
    ::System::Void set_AllBattleCollegeData(::Il2CppDictionary<::System::UInt32, ::RPG::Client::BattleCollegeData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_SET_ALLBATTLECOLLEGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BattleCollegeData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_SET_ALLBATTLECOLLEGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllBattleCollegeGroupData = ::Il2CppList<::RPG::Client::BattleCollegeGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllBattleCollegeGroupData { static constexpr ::std::uintptr_t rva = 0xDA1C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllBattleCollegeGroupData"; using Fn = Fn_get_AllBattleCollegeGroupData; };
    ::Il2CppList<::RPG::Client::BattleCollegeGroupData*>* get_AllBattleCollegeGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GET_ALLBATTLECOLLEGEGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattleCollegeGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GET_ALLBATTLECOLLEGEGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllBattleCollegeGroupData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BattleCollegeGroupData*>*, const ::MethodInfo*);
    struct Hook_set_AllBattleCollegeGroupData { static constexpr ::std::uintptr_t rva = 0xDA1C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllBattleCollegeGroupData"; using Fn = Fn_set_AllBattleCollegeGroupData; };
    ::System::Void set_AllBattleCollegeGroupData(::Il2CppList<::RPG::Client::BattleCollegeGroupData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_SET_ALLBATTLECOLLEGEGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BattleCollegeGroupData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_SET_ALLBATTLECOLLEGEGROUPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentBattleCollegeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBattleCollegeID { static constexpr ::std::uintptr_t rva = 0xDA1C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBattleCollegeID"; using Fn = Fn_get_CurrentBattleCollegeID; };
    ::System::UInt32 get_CurrentBattleCollegeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GET_CURRENTBATTLECOLLEGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GET_CURRENTBATTLECOLLEGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentBattleCollegeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentBattleCollegeID { static constexpr ::std::uintptr_t rva = 0xDA1C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBattleCollegeID"; using Fn = Fn_set_CurrentBattleCollegeID; };
    ::System::Void set_CurrentBattleCollegeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_SET_CURRENTBATTLECOLLEGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_SET_CURRENTBATTLECOLLEGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentBattleCollegeData = ::RPG::Client::BattleCollegeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBattleCollegeData { static constexpr ::std::uintptr_t rva = 0xDA1B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBattleCollegeData"; using Fn = Fn_get_CurrentBattleCollegeData; };
    ::RPG::Client::BattleCollegeData* get_CurrentBattleCollegeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GET_CURRENTBATTLECOLLEGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GET_CURRENTBATTLECOLLEGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewUnlockBattleCollegeGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewUnlockBattleCollegeGroupID { static constexpr ::std::uintptr_t rva = 0xDA1C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewUnlockBattleCollegeGroupID"; using Fn = Fn_get_NewUnlockBattleCollegeGroupID; };
    ::System::UInt32 get_NewUnlockBattleCollegeGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GET_NEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GET_NEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewUnlockBattleCollegeGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NewUnlockBattleCollegeGroupID { static constexpr ::std::uintptr_t rva = 0xDA1C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewUnlockBattleCollegeGroupID"; using Fn = Fn_set_NewUnlockBattleCollegeGroupID; };
    ::System::Void set_NewUnlockBattleCollegeGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_SET_NEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_SET_NEWUNLOCKBATTLECOLLEGEGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SavedSuccessRewardData = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedSuccessRewardData { static constexpr ::std::uintptr_t rva = 0xDA1C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedSuccessRewardData"; using Fn = Fn_get_SavedSuccessRewardData; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_SavedSuccessRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GET_SAVEDSUCCESSREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GET_SAVEDSUCCESSREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SavedSuccessRewardData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_SavedSuccessRewardData { static constexpr ::std::uintptr_t rva = 0xDA1C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SavedSuccessRewardData"; using Fn = Fn_set_SavedSuccessRewardData; };
    ::System::Void set_SavedSuccessRewardData(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_SET_SAVEDSUCCESSREWARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_SET_SAVEDSUCCESSREWARDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentBattleCollegeAimParam = ::FIIFBBCPKAL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBattleCollegeAimParam { static constexpr ::std::uintptr_t rva = 0xDA1C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBattleCollegeAimParam"; using Fn = Fn_get_CurrentBattleCollegeAimParam; };
    ::FIIFBBCPKAL* get_CurrentBattleCollegeAimParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_GET_CURRENTBATTLECOLLEGEAIMPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIIFBBCPKAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_GET_CURRENTBATTLECOLLEGEAIMPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentBattleCollegeAimParam = ::System::Void (*)(void*, ::FIIFBBCPKAL*, const ::MethodInfo*);
    struct Hook_set_CurrentBattleCollegeAimParam { static constexpr ::std::uintptr_t rva = 0xDA1C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBattleCollegeAimParam"; using Fn = Fn_set_CurrentBattleCollegeAimParam; };
    ::System::Void set_CurrentBattleCollegeAimParam(::FIIFBBCPKAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLECOLLEGEMODULE_SET_CURRENTBATTLECOLLEGEAIMPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIIFBBCPKAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLECOLLEGEMODULE_SET_CURRENTBATTLECOLLEGEAIMPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCollegeModule) == 0x58, "BattleCollegeModule size mismatch");
static_assert(offsetof(BattleCollegeModule, m_AllBattleCollegeData_k_u_BackingField) == 0x10, "BattleCollegeModule.m_AllBattleCollegeData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_AllBattleCollegeGroupData_k_u_BackingField) == 0x18, "BattleCollegeModule.m_AllBattleCollegeGroupData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_CurrentBattleCollegeAimParam_k_u_BackingField) == 0x20, "BattleCollegeModule.m_CurrentBattleCollegeAimParam_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_SavedSuccessRewardData_k_u_BackingField) == 0x28, "BattleCollegeModule.m_SavedSuccessRewardData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_UnlockMissionID) == 0x30, "BattleCollegeModule.m_UnlockMissionID offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_NotSeenBattleCollegeList) == 0x38, "BattleCollegeModule.m_NotSeenBattleCollegeList offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_AutoShowGroupID) == 0x40, "BattleCollegeModule.m_AutoShowGroupID offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_OriginPlaneID) == 0x44, "BattleCollegeModule.m_OriginPlaneID offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_NewUnlockBattleCollegeGroupID_k_u_BackingField) == 0x48, "BattleCollegeModule.m_NewUnlockBattleCollegeGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_CurrentBattleCollegeID_k_u_BackingField) == 0x4C, "BattleCollegeModule.m_CurrentBattleCollegeID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_OriginFloorID) == 0x50, "BattleCollegeModule.m_OriginFloorID offset mismatch");
static_assert(offsetof(BattleCollegeModule, m_AutoShowLevelID) == 0x54, "BattleCollegeModule.m_AutoShowLevelID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
