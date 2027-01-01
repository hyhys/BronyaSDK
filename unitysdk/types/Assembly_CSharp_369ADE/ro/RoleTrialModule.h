#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ROLETRIALMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF492950)
#define RPG_CLIENT_ROLETRIALMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF48F850)
#define RPG_CLIENT_ROLETRIALMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF48FBB0)
#define RPG_CLIENT_ROLETRIALMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF48FD80)
#define RPG_CLIENT_ROLETRIALMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF48FDC0)
#define RPG_CLIENT_ROLETRIALMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF4901A0)
#define RPG_CLIENT_ROLETRIALMODULE_ONSTARTTRIALACTIVITY_OFFSET UNITYSDK_OFFSET(0xF490470)
#define RPG_CLIENT_ROLETRIALMODULE_ONLEAVETRIALACTIVITY_OFFSET UNITYSDK_OFFSET(0xF4906E0)
#define RPG_CLIENT_ROLETRIALMODULE_ONLEAVEANDCLEARINSTANCE_OFFSET UNITYSDK_OFFSET(0xF490320)
#define RPG_CLIENT_ROLETRIALMODULE_ONTRIALACTIVITYNOTIFY_OFFSET UNITYSDK_OFFSET(0xF490740)
#define RPG_CLIENT_ROLETRIALMODULE_INITENTRANCEDATA_OFFSET UNITYSDK_OFFSET(0xF48F920)
#define RPG_CLIENT_ROLETRIALMODULE_STARTROLETRIAL_OFFSET UNITYSDK_OFFSET(0xF490840)
#define RPG_CLIENT_ROLETRIALMODULE_LEAVEROLETRIAL_OFFSET UNITYSDK_OFFSET(0xF490910)
#define RPG_CLIENT_ROLETRIALMODULE_ISREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF48ED50)
#define RPG_CLIENT_ROLETRIALMODULE_GETCANTAKEREWARDENTRANCEID_OFFSET UNITYSDK_OFFSET(0xF490C50)
#define RPG_CLIENT_ROLETRIALMODULE_TAKESTAGEREWARD_OFFSET UNITYSDK_OFFSET(0xF490DD0)
#define RPG_CLIENT_ROLETRIALMODULE_ISSTAGEFIRSTPASSED_OFFSET UNITYSDK_OFFSET(0xF490F10)
#define RPG_CLIENT_ROLETRIALMODULE_ISSTAGEPASSED_OFFSET UNITYSDK_OFFSET(0xF490A60)
#define RPG_CLIENT_ROLETRIALMODULE_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF48EFA0)
#define RPG_CLIENT_ROLETRIALMODULE_TRYAUTOSHOWGACHANORMALTRIALPAGE_OFFSET UNITYSDK_OFFSET(0xF490F70)
#define RPG_CLIENT_ROLETRIALMODULE_SETAUTOSHOWNORMALSTAGEID_OFFSET UNITYSDK_OFFSET(0xF4912E0)
#define RPG_CLIENT_ROLETRIALMODULE_TRYAUTOSHOWGACHACOLLABORATIONTRIALPAGE_OFFSET UNITYSDK_OFFSET(0xF491490)
#define RPG_CLIENT_ROLETRIALMODULE_SETAUTOSHOWCOLLABORATIONSTAGEID_OFFSET UNITYSDK_OFFSET(0xF4916A0)
#define RPG_CLIENT_ROLETRIALMODULE_ISAVATARSHOWTRIALENTRANCE_OFFSET UNITYSDK_OFFSET(0xF491860)
#define RPG_CLIENT_ROLETRIALMODULE_GETROLETRIALENTRANCEDATA_OFFSET UNITYSDK_OFFSET(0xF491940)
#define RPG_CLIENT_ROLETRIALMODULE_ISAVATARALREADYPLAYED_OFFSET UNITYSDK_OFFSET(0xF491A40)
#define RPG_CLIENT_ROLETRIALMODULE_ISAVATARALREADYPLAYEDBYSTAGEID_OFFSET UNITYSDK_OFFSET(0xF490AC0)
#define RPG_CLIENT_ROLETRIALMODULE_SETAUTOSHOWNORMALAVATARID_OFFSET UNITYSDK_OFFSET(0xF491B00)
#define RPG_CLIENT_ROLETRIALMODULE_TRYAUTOSHOWAVATARNORMALTRIALPAGE_OFFSET UNITYSDK_OFFSET(0xF491CB0)
#define RPG_CLIENT_ROLETRIALMODULE_GET_ROLETRIALINSTANCE_OFFSET UNITYSDK_OFFSET(0xF4906A0)
#define RPG_CLIENT_ROLETRIALMODULE_GET_ISINTRIAL_OFFSET UNITYSDK_OFFSET(0xF491E90)
#define RPG_CLIENT_ROLETRIALMODULE_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xF491F00)
#define RPG_CLIENT_ROLETRIALMODULE_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF491F80)
#define RPG_CLIENT_ROLETRIALMODULE_GET_DEMOTYPE_OFFSET UNITYSDK_OFFSET(0xF492010)
#define RPG_CLIENT_ROLETRIALMODULE_GET_CANCHANGELINEUPLEADER_OFFSET UNITYSDK_OFFSET(0xF492100)
#define RPG_CLIENT_ROLETRIALMODULE_ADDPASSEDSTAGE_OFFSET UNITYSDK_OFFSET(0xF4921E0)
#define RPG_CLIENT_ROLETRIALMODULE_ONGETTRIALACTIVITYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF492270)
#define RPG_CLIENT_ROLETRIALMODULE_ONTRIALACTIVITYDATACHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF4924F0)
#define RPG_CLIENT_ROLETRIALMODULE_ONTAKETRIALACTIVITYREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF4926F0)
#define RPG_CLIENT_ROLETRIALMODULE_ISINORIGINMAP_OFFSET UNITYSDK_OFFSET(0xF491170)

namespace RPG::Client {
namespace offsets {
struct RoleTrialModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71031u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CanTakeRewardEntranceID = 0x10u;
    static constexpr ::std::size_t kField_m_FirstPassedStage = 0x18u;
    static constexpr ::std::size_t kField_RoleTrialEntranceDataList = 0x20u;
    static constexpr ::std::size_t kField_m_CachePassedStage = 0x28u;
    static constexpr ::std::size_t kField_m_TakenRewardStage = 0x30u;
    static constexpr ::std::size_t kField_m_RoleTrialInstance = 0x38u;
    static constexpr ::std::size_t kField_m_AlreadyPlayedAvatar = 0x40u;
    static constexpr ::std::size_t kField_m_DefaultShowNormalTrialAvatarID = 0x48u;
    static constexpr ::std::size_t kField_m_DefaultShowCollaborationTrialStageID = 0x4Cu;
    static constexpr ::std::size_t kField_m_OriginFloorID = 0x50u;
    static constexpr ::std::size_t kField_m_DefaultShowCollaborationTrialGachaID = 0x54u;
    static constexpr ::std::size_t kField_m_DefaultShowNormalTrialStageID = 0x58u;
    static constexpr ::std::size_t kField_m_OriginPlaneID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF492950u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF48F850u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF48FBB0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF48FD80u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF48FDC0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF4901A0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_OnStartTrialActivity = 0xF490470u;
    static constexpr ::std::uintptr_t kRva_m_OnLeaveTrialActivity = 0xF4906E0u;
    static constexpr ::std::uintptr_t kRva_m_OnLeaveAndClearInstance = 0xF490320u;
    static constexpr ::std::uintptr_t kRva_m_OnTrialActivityNotify = 0xF490740u;
    static constexpr ::std::uintptr_t kRva_m_InitEntranceData = 0xF48F920u;
    static constexpr ::std::uintptr_t kRva_StartRoleTrial = 0xF490840u;
    static constexpr ::std::uintptr_t kRva_LeaveRoleTrial = 0xF490910u;
    static constexpr ::std::uintptr_t kRva_IsRewardCanTake = 0xF48ED50u;
    static constexpr ::std::uintptr_t kRva_GetCanTakeRewardEntranceID = 0xF490C50u;
    static constexpr ::std::uintptr_t kRva_TakeStageReward = 0xF490DD0u;
    static constexpr ::std::uintptr_t kRva_IsStageFirstPassed = 0xF490F10u;
    static constexpr ::std::uintptr_t kRva_IsStagePassed = 0xF490A60u;
    static constexpr ::std::uintptr_t kRva_IsRewardTaken = 0xF48EFA0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShowGachaNormalTrialPage = 0xF490F70u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowNormalStageID = 0xF4912E0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShowGachaCollaborationTrialPage = 0xF491490u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowCollaborationStageID = 0xF4916A0u;
    static constexpr ::std::uintptr_t kRva_IsAvatarShowTrialEntrance = 0xF491860u;
    static constexpr ::std::uintptr_t kRva_GetRoleTrialEntranceData = 0xF491940u;
    static constexpr ::std::uintptr_t kRva_IsAvatarAlreadyPlayed = 0xF491A40u;
    static constexpr ::std::uintptr_t kRva_IsAvatarAlreadyPlayedByStageID = 0xF490AC0u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowNormalAvatarID = 0xF491B00u;
    static constexpr ::std::uintptr_t kRva_TryAutoShowAvatarNormalTrialPage = 0xF491CB0u;
    static constexpr ::std::uintptr_t kRva_get_RoleTrialInstance = 0xF4906A0u;
    static constexpr ::std::uintptr_t kRva_get_IsInTrial = 0xF491E90u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xF491F00u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF491F80u;
    static constexpr ::std::uintptr_t kRva_get_DemoType = 0xF492010u;
    static constexpr ::std::uintptr_t kRva_get_CanChangeLineupLeader = 0xF492100u;
    static constexpr ::std::uintptr_t kRva_m_AddPassedStage = 0xF4921E0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetTrialActivityDataScRsp = 0xF492270u;
    static constexpr ::std::uintptr_t kRva_m_OnTrialActivityDataChangeScNotify = 0xF4924F0u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeTrialActivityRewardScRsp = 0xF4926F0u;
    static constexpr ::std::uintptr_t kRva_m_IsInOriginMap = 0xF491170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoleTrialModule_TypeDefinitionIndex = 71031u;
#pragma pack(push, 1)
class RoleTrialModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::RoleTrialModule__u_u_c_u_DisplayClass23_0;
    ::Il2CppList<::System::UInt32>* m_CanTakeRewardEntranceID; // 0x10
    ::Il2CppObject* m_FirstPassedStage; // 0x18
    ::Il2CppList<::RPG::Client::RoleTrialEntranceData*>* RoleTrialEntranceDataList; // 0x20
    ::Il2CppObject* m_CachePassedStage; // 0x28
    ::Il2CppObject* m_TakenRewardStage; // 0x30
    ::RPG::Client::RoleTrialInstance* m_RoleTrialInstance; // 0x38
    ::Il2CppList<::PAALDKHKOLE*>* m_AlreadyPlayedAvatar; // 0x40
    ::System::Int32 m_DefaultShowNormalTrialAvatarID; // 0x48
    ::System::Int32 m_DefaultShowCollaborationTrialStageID; // 0x4C
    ::System::UInt32 m_OriginFloorID; // 0x50
    ::System::Int32 m_DefaultShowCollaborationTrialGachaID; // 0x54
    ::System::Int32 m_DefaultShowNormalTrialStageID; // 0x58
    ::System::UInt32 m_OriginPlaneID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF492950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF48F850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF48FBB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF48FD80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF48FDC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF4901A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnStartTrialActivity = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartTrialActivity { static constexpr ::std::uintptr_t rva = 0xF490470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartTrialActivity"; using Fn = Fn_m_OnStartTrialActivity; };
    ::System::Void m_OnStartTrialActivity(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ONSTARTTRIALACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ONSTARTTRIALACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnLeaveTrialActivity = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLeaveTrialActivity { static constexpr ::std::uintptr_t rva = 0xF4906E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeaveTrialActivity"; using Fn = Fn_m_OnLeaveTrialActivity; };
    ::System::Void m_OnLeaveTrialActivity(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ONLEAVETRIALACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ONLEAVETRIALACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnLeaveAndClearInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLeaveAndClearInstance { static constexpr ::std::uintptr_t rva = 0xF490320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeaveAndClearInstance"; using Fn = Fn_m_OnLeaveAndClearInstance; };
    ::System::Void m_OnLeaveAndClearInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ONLEAVEANDCLEARINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ONLEAVEANDCLEARINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTrialActivityNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrialActivityNotify { static constexpr ::std::uintptr_t rva = 0xF490740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrialActivityNotify"; using Fn = Fn_m_OnTrialActivityNotify; };
    ::System::Void m_OnTrialActivityNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ONTRIALACTIVITYNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ONTRIALACTIVITYNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitEntranceData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEntranceData { static constexpr ::std::uintptr_t rva = 0xF48F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEntranceData"; using Fn = Fn_m_InitEntranceData; };
    ::System::Void m_InitEntranceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_INITENTRANCEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_INITENTRANCEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartRoleTrial = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartRoleTrial { static constexpr ::std::uintptr_t rva = 0xF490840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRoleTrial"; using Fn = Fn_StartRoleTrial; };
    ::System::Void StartRoleTrial(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_STARTROLETRIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_STARTROLETRIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LeaveRoleTrial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveRoleTrial { static constexpr ::std::uintptr_t rva = 0xF490910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveRoleTrial"; using Fn = Fn_LeaveRoleTrial; };
    ::System::Void LeaveRoleTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_LEAVEROLETRIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_LEAVEROLETRIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRewardCanTake = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF48ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRewardCanTake"; using Fn = Fn_IsRewardCanTake; };
    ::System::Boolean IsRewardCanTake(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ISREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ISREWARDCANTAKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCanTakeRewardEntranceID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanTakeRewardEntranceID { static constexpr ::std::uintptr_t rva = 0xF490C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCanTakeRewardEntranceID"; using Fn = Fn_GetCanTakeRewardEntranceID; };
    ::Il2CppList<::System::UInt32>* GetCanTakeRewardEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_GETCANTAKEREWARDENTRANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_GETCANTAKEREWARDENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeStageReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeStageReward { static constexpr ::std::uintptr_t rva = 0xF490DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeStageReward"; using Fn = Fn_TakeStageReward; };
    ::System::Void TakeStageReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_TAKESTAGEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_TAKESTAGEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStageFirstPassed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsStageFirstPassed { static constexpr ::std::uintptr_t rva = 0xF490F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStageFirstPassed"; using Fn = Fn_IsStageFirstPassed; };
    ::System::Boolean IsStageFirstPassed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ISSTAGEFIRSTPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ISSTAGEFIRSTPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStagePassed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsStagePassed { static constexpr ::std::uintptr_t rva = 0xF490A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStagePassed"; using Fn = Fn_IsStagePassed; };
    ::System::Boolean IsStagePassed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ISSTAGEPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ISSTAGEPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRewardTaken = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xF48EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRewardTaken"; using Fn = Fn_IsRewardTaken; };
    ::System::Boolean IsRewardTaken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoShowGachaNormalTrialPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShowGachaNormalTrialPage { static constexpr ::std::uintptr_t rva = 0xF490F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShowGachaNormalTrialPage"; using Fn = Fn_TryAutoShowGachaNormalTrialPage; };
    ::System::Void TryAutoShowGachaNormalTrialPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_TRYAUTOSHOWGACHANORMALTRIALPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_TRYAUTOSHOWGACHANORMALTRIALPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowNormalStageID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAutoShowNormalStageID { static constexpr ::std::uintptr_t rva = 0xF4912E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowNormalStageID"; using Fn = Fn_SetAutoShowNormalStageID; };
    ::System::Void SetAutoShowNormalStageID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_SETAUTOSHOWNORMALSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_SETAUTOSHOWNORMALSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoShowGachaCollaborationTrialPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShowGachaCollaborationTrialPage { static constexpr ::std::uintptr_t rva = 0xF491490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShowGachaCollaborationTrialPage"; using Fn = Fn_TryAutoShowGachaCollaborationTrialPage; };
    ::System::Void TryAutoShowGachaCollaborationTrialPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_TRYAUTOSHOWGACHACOLLABORATIONTRIALPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_TRYAUTOSHOWGACHACOLLABORATIONTRIALPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowCollaborationStageID = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAutoShowCollaborationStageID { static constexpr ::std::uintptr_t rva = 0xF4916A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowCollaborationStageID"; using Fn = Fn_SetAutoShowCollaborationStageID; };
    ::System::Void SetAutoShowCollaborationStageID(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_SETAUTOSHOWCOLLABORATIONSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_SETAUTOSHOWCOLLABORATIONSTAGEID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAvatarShowTrialEntrance = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarShowTrialEntrance { static constexpr ::std::uintptr_t rva = 0xF491860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarShowTrialEntrance"; using Fn = Fn_IsAvatarShowTrialEntrance; };
    ::System::Boolean IsAvatarShowTrialEntrance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ISAVATARSHOWTRIALENTRANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ISAVATARSHOWTRIALENTRANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRoleTrialEntranceData = ::RPG::Client::RoleTrialEntranceData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleTrialEntranceData { static constexpr ::std::uintptr_t rva = 0xF491940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleTrialEntranceData"; using Fn = Fn_GetRoleTrialEntranceData; };
    ::RPG::Client::RoleTrialEntranceData* GetRoleTrialEntranceData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_GETROLETRIALENTRANCEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoleTrialEntranceData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_GETROLETRIALENTRANCEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvatarAlreadyPlayed = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarAlreadyPlayed { static constexpr ::std::uintptr_t rva = 0xF491A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarAlreadyPlayed"; using Fn = Fn_IsAvatarAlreadyPlayed; };
    ::System::Boolean IsAvatarAlreadyPlayed(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ISAVATARALREADYPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ISAVATARALREADYPLAYED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAvatarAlreadyPlayedByStageID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarAlreadyPlayedByStageID { static constexpr ::std::uintptr_t rva = 0xF490AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarAlreadyPlayedByStageID"; using Fn = Fn_IsAvatarAlreadyPlayedByStageID; };
    ::System::Boolean IsAvatarAlreadyPlayedByStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ISAVATARALREADYPLAYEDBYSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ISAVATARALREADYPLAYEDBYSTAGEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAutoShowNormalAvatarID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAutoShowNormalAvatarID { static constexpr ::std::uintptr_t rva = 0xF491B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowNormalAvatarID"; using Fn = Fn_SetAutoShowNormalAvatarID; };
    ::System::Void SetAutoShowNormalAvatarID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_SETAUTOSHOWNORMALAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_SETAUTOSHOWNORMALAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoShowAvatarNormalTrialPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShowAvatarNormalTrialPage { static constexpr ::std::uintptr_t rva = 0xF491CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShowAvatarNormalTrialPage"; using Fn = Fn_TryAutoShowAvatarNormalTrialPage; };
    ::System::Void TryAutoShowAvatarNormalTrialPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_TRYAUTOSHOWAVATARNORMALTRIALPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_TRYAUTOSHOWAVATARNORMALTRIALPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleTrialInstance = ::RPG::Client::RoleTrialInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleTrialInstance { static constexpr ::std::uintptr_t rva = 0xF4906A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleTrialInstance"; using Fn = Fn_get_RoleTrialInstance; };
    ::RPG::Client::RoleTrialInstance* get_RoleTrialInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_GET_ROLETRIALINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoleTrialInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_GET_ROLETRIALINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTrial { static constexpr ::std::uintptr_t rva = 0xF491E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTrial"; using Fn = Fn_get_IsInTrial; };
    ::System::Boolean get_IsInTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_GET_ISINTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_GET_ISINTRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xF491F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF491F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DemoType = ::RPG::GameCore::AvatarDemoType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DemoType { static constexpr ::std::uintptr_t rva = 0xF492010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DemoType"; using Fn = Fn_get_DemoType; };
    ::RPG::GameCore::AvatarDemoType get_DemoType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_GET_DEMOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarDemoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_GET_DEMOTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanChangeLineupLeader = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanChangeLineupLeader { static constexpr ::std::uintptr_t rva = 0xF492100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanChangeLineupLeader"; using Fn = Fn_get_CanChangeLineupLeader; };
    ::System::Boolean get_CanChangeLineupLeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_GET_CANCHANGELINEUPLEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_GET_CANCHANGELINEUPLEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPassedStage = ::System::Void (*)(void*, ::GAJFCLMAAAP*, const ::MethodInfo*);
    struct Hook_m_AddPassedStage { static constexpr ::std::uintptr_t rva = 0xF4921E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPassedStage"; using Fn = Fn_m_AddPassedStage; };
    ::System::Void m_AddPassedStage(::GAJFCLMAAAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ADDPASSEDSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAJFCLMAAAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ADDPASSEDSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetTrialActivityDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetTrialActivityDataScRsp { static constexpr ::std::uintptr_t rva = 0xF492270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetTrialActivityDataScRsp"; using Fn = Fn_m_OnGetTrialActivityDataScRsp; };
    ::System::Void m_OnGetTrialActivityDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ONGETTRIALACTIVITYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ONGETTRIALACTIVITYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrialActivityDataChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrialActivityDataChangeScNotify { static constexpr ::std::uintptr_t rva = 0xF4924F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrialActivityDataChangeScNotify"; using Fn = Fn_m_OnTrialActivityDataChangeScNotify; };
    ::System::Void m_OnTrialActivityDataChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ONTRIALACTIVITYDATACHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ONTRIALACTIVITYDATACHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeTrialActivityRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeTrialActivityRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF4926F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeTrialActivityRewardScRsp"; using Fn = Fn_m_OnTakeTrialActivityRewardScRsp; };
    ::System::Void m_OnTakeTrialActivityRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ONTAKETRIALACTIVITYREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ONTAKETRIALACTIVITYREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsInOriginMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInOriginMap { static constexpr ::std::uintptr_t rva = 0xF491170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInOriginMap"; using Fn = Fn_m_IsInOriginMap; };
    ::System::Boolean m_IsInOriginMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLETRIALMODULE_ISINORIGINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLETRIALMODULE_ISINORIGINMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoleTrialModule) == 0x60, "RoleTrialModule size mismatch");
static_assert(offsetof(RoleTrialModule, m_CanTakeRewardEntranceID) == 0x10, "RoleTrialModule.m_CanTakeRewardEntranceID offset mismatch");
static_assert(offsetof(RoleTrialModule, m_FirstPassedStage) == 0x18, "RoleTrialModule.m_FirstPassedStage offset mismatch");
static_assert(offsetof(RoleTrialModule, RoleTrialEntranceDataList) == 0x20, "RoleTrialModule.RoleTrialEntranceDataList offset mismatch");
static_assert(offsetof(RoleTrialModule, m_CachePassedStage) == 0x28, "RoleTrialModule.m_CachePassedStage offset mismatch");
static_assert(offsetof(RoleTrialModule, m_TakenRewardStage) == 0x30, "RoleTrialModule.m_TakenRewardStage offset mismatch");
static_assert(offsetof(RoleTrialModule, m_RoleTrialInstance) == 0x38, "RoleTrialModule.m_RoleTrialInstance offset mismatch");
static_assert(offsetof(RoleTrialModule, m_AlreadyPlayedAvatar) == 0x40, "RoleTrialModule.m_AlreadyPlayedAvatar offset mismatch");
static_assert(offsetof(RoleTrialModule, m_DefaultShowNormalTrialAvatarID) == 0x48, "RoleTrialModule.m_DefaultShowNormalTrialAvatarID offset mismatch");
static_assert(offsetof(RoleTrialModule, m_DefaultShowCollaborationTrialStageID) == 0x4C, "RoleTrialModule.m_DefaultShowCollaborationTrialStageID offset mismatch");
static_assert(offsetof(RoleTrialModule, m_OriginFloorID) == 0x50, "RoleTrialModule.m_OriginFloorID offset mismatch");
static_assert(offsetof(RoleTrialModule, m_DefaultShowCollaborationTrialGachaID) == 0x54, "RoleTrialModule.m_DefaultShowCollaborationTrialGachaID offset mismatch");
static_assert(offsetof(RoleTrialModule, m_DefaultShowNormalTrialStageID) == 0x58, "RoleTrialModule.m_DefaultShowNormalTrialStageID offset mismatch");
static_assert(offsetof(RoleTrialModule, m_OriginPlaneID) == 0x5C, "RoleTrialModule.m_OriginPlaneID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
