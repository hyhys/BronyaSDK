#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarblePVPManagerBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetMarbleLevelMode.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD7151B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_BINDBATTLECLIENTAPI_OFFSET UNITYSDK_OFFSET(0xD712670)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_STARTCLIENTGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xD7126D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_RESETCLIENTFLOWSTATE_OFFSET UNITYSDK_OFFSET(0xD712880)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_RELEASECLIENTINSTANCE_OFFSET UNITYSDK_OFFSET(0xD7128F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLESESSIONEXITED_OFFSET UNITYSDK_OFFSET(0xD7129A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEBATTLEINITINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xD712A40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEBATTLESNAPSHOTNOTIFY_OFFSET UNITYSDK_OFFSET(0xD712D40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEBATTLECHOOSEPETSYNCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD713060)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_TRYCREATECLIENTINSTANCE_OFFSET UNITYSDK_OFFSET(0xD712780)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ONGAMEAREAREADY_OFFSET UNITYSDK_OFFSET(0xD713390)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_SESSIONEXITED_OFFSET UNITYSDK_OFFSET(0xD713690)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_SESSIONEXITED_OFFSET UNITYSDK_OFFSET(0xD7136F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_CHOOSEPETSYNCRECEIVED_OFFSET UNITYSDK_OFFSET(0xD713750)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_CHOOSEPETSYNCRECEIVED_OFFSET UNITYSDK_OFFSET(0xD7137B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_INITINFORECEIVED_OFFSET UNITYSDK_OFFSET(0xD713810)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_INITINFORECEIVED_OFFSET UNITYSDK_OFFSET(0xD713870)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_SNAPSHOTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD7138D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_SNAPSHOTRECEIVED_OFFSET UNITYSDK_OFFSET(0xD713930)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GET_CLIENTAPI_OFFSET UNITYSDK_OFFSET(0xD713990)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_DISPOSEBATTLE_OFFSET UNITYSDK_OFFSET(0xD7139D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ISCHOOSEPETCREATIONSEED_OFFSET UNITYSDK_OFFSET(0xD712CB0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_CHOOSEPET_OFFSET UNITYSDK_OFFSET(0xD713A80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ISINCOOPBOSSSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD713CF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ISPVPUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD713D30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REQUESTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xD713610)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_STARTCLIENTGAMEPLAY_OFFSET_2 UNITYSDK_OFFSET(0xD713E30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GET_LEVELMODE_OFFSET UNITYSDK_OFFSET(0xD713E80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_STARTMATCH_OFFSET UNITYSDK_OFFSET(0xD714050)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET UNITYSDK_OFFSET(0xD7149B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEINITINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xD714A70)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLESNAPSHOTNOTIFY_OFFSET UNITYSDK_OFFSET(0xD714F20)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLECUSTOMFIGHTNOTIFY_OFFSET UNITYSDK_OFFSET(0xD714F90)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD715100)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GOTOACTIVITYMULTIPLAYERPAGE_B_43_0_OFFSET UNITYSDK_OFFSET(0xD7151D0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleCoopBossPVPManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79570u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingSnapShot = 0x30u;
    static constexpr ::std::size_t kField_SessionExited = 0x38u;
    static constexpr ::std::size_t kField_ChoosePetSyncReceived = 0x40u;
    static constexpr ::std::size_t kField_m_PendingChoosePetSync = 0x48u;
    static constexpr ::std::size_t kField_m_ClientApi = 0x50u;
    static constexpr ::std::size_t kField_SnapShotReceived = 0x58u;
    static constexpr ::std::size_t kField_m_PendingInitInfo = 0x60u;
    static constexpr ::std::size_t kField_InitInfoReceived = 0x68u;
    static constexpr ::std::size_t kField_m_PendingCreationInitInfo = 0x70u;
    static constexpr ::std::size_t kField_m_GameplayStartRequested = 0x78u;
    static constexpr ::std::size_t kField_m_IsLoadingGameArea = 0x79u;
    static constexpr ::std::size_t kField_m_ClientFlowVersion = 0x7Cu;
    static constexpr ::std::size_t kField_m_BattleLevelMode = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7151B0u;
    static constexpr ::std::uintptr_t kRva_BindBattleClientApi = 0xD712670u;
    static constexpr ::std::uintptr_t kRva_m_StartClientGameplay = 0xD7126D0u;
    static constexpr ::std::uintptr_t kRva_ResetClientFlowState = 0xD712880u;
    static constexpr ::std::uintptr_t kRva_ReleaseClientInstance = 0xD7128F0u;
    static constexpr int kSlot_ReleaseClientInstance = 27;
    static constexpr ::std::uintptr_t kRva_m_HandleSessionExited = 0xD7129A0u;
    static constexpr ::std::uintptr_t kRva_m_HandleBattleInitInfoNotify = 0xD712A40u;
    static constexpr ::std::uintptr_t kRva_m_HandleBattleSnapShotNotify = 0xD712D40u;
    static constexpr ::std::uintptr_t kRva_m_HandleBattleChoosePetSyncNotify = 0xD713060u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateClientInstance = 0xD712780u;
    static constexpr ::std::uintptr_t kRva_m_OnGameAreaReady = 0xD713390u;
    static constexpr ::std::uintptr_t kRva_add_SessionExited = 0xD713690u;
    static constexpr int kSlot_add_SessionExited = 29;
    static constexpr ::std::uintptr_t kRva_remove_SessionExited = 0xD7136F0u;
    static constexpr int kSlot_remove_SessionExited = 30;
    static constexpr ::std::uintptr_t kRva_add_ChoosePetSyncReceived = 0xD713750u;
    static constexpr int kSlot_add_ChoosePetSyncReceived = 31;
    static constexpr ::std::uintptr_t kRva_remove_ChoosePetSyncReceived = 0xD7137B0u;
    static constexpr int kSlot_remove_ChoosePetSyncReceived = 32;
    static constexpr ::std::uintptr_t kRva_add_InitInfoReceived = 0xD713810u;
    static constexpr int kSlot_add_InitInfoReceived = 33;
    static constexpr ::std::uintptr_t kRva_remove_InitInfoReceived = 0xD713870u;
    static constexpr int kSlot_remove_InitInfoReceived = 34;
    static constexpr ::std::uintptr_t kRva_add_SnapShotReceived = 0xD7138D0u;
    static constexpr int kSlot_add_SnapShotReceived = 35;
    static constexpr ::std::uintptr_t kRva_remove_SnapShotReceived = 0xD713930u;
    static constexpr int kSlot_remove_SnapShotReceived = 36;
    static constexpr ::std::uintptr_t kRva_get_ClientApi = 0xD713990u;
    static constexpr ::std::uintptr_t kRva_m_DisposeBattle = 0xD7139D0u;
    static constexpr ::std::uintptr_t kRva_m_IsChoosePetCreationSeed = 0xD712CB0u;
    static constexpr ::std::uintptr_t kRva_ChoosePet = 0xD713A80u;
    static constexpr int kSlot_ChoosePet = 25;
    static constexpr ::std::uintptr_t kRva_IsInCoopBossSchedule = 0xD713CF0u;
    static constexpr ::std::uintptr_t kRva_IsPVPUnlocked = 0xD713D30u;
    static constexpr ::std::uintptr_t kRva_RequestSnapShot = 0xD713610u;
    static constexpr int kSlot_RequestSnapShot = 26;
    static constexpr ::std::uintptr_t kRva_StartClientGameplay = 0xD713E30u;
    static constexpr ::std::uintptr_t kRva_get_LevelMode = 0xD713E80u;
    static constexpr int kSlot_get_LevelMode = 28;
    static constexpr ::std::uintptr_t kRva_StartMatch = 0xD714050u;
    static constexpr int kSlot_StartMatch = 21;
    static constexpr ::std::uintptr_t kRva_GotoActivityMultiPlayerPage = 0xD7149B0u;
    static constexpr ::std::uintptr_t kRva_HandleInitInfoNotify = 0xD714A70u;
    static constexpr int kSlot_HandleInitInfoNotify = 22;
    static constexpr ::std::uintptr_t kRva_HandleSnapShotNotify = 0xD714F20u;
    static constexpr int kSlot_HandleSnapShotNotify = 23;
    static constexpr ::std::uintptr_t kRva_HandleCustomFightNotify = 0xD714F90u;
    static constexpr int kSlot_HandleCustomFightNotify = 24;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD715100u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_m_GotoActivityMultiPlayerPage_b_u_43_0 = 0xD7151D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleCoopBossPVPManager_TypeDefinitionIndex = 79570u;
#pragma pack(push, 1)
class MarbleCoopBossPVPManager : public ::RPG::Client::ActivityMarble::MarblePVPManagerBase {
public:
    using u_u_c_u_DisplayClass43_0 = ::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager__u_u_c_u_DisplayClass8_0;
    ::MBDOBECHOJA* m_PendingSnapShot; // 0x30
    ::System::Action* SessionExited; // 0x38
    ::Il2CppObject* ChoosePetSyncReceived; // 0x40
    ::DOIPOJANKGI* m_PendingChoosePetSync; // 0x48
    ::PLHAEBMKIFA* m_ClientApi; // 0x50
    ::Il2CppObject* SnapShotReceived; // 0x58
    ::GFHCKBHCNDF* m_PendingInitInfo; // 0x60
    ::Il2CppObject* InitInfoReceived; // 0x68
    ::GFHCKBHCNDF* m_PendingCreationInitInfo; // 0x70
    ::System::Boolean m_GameplayStartRequested; // 0x78
    ::System::Boolean m_IsLoadingGameArea; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::System::Int32 m_ClientFlowVersion; // 0x7C
    ::RPG::GameCore::PetMarbleLevelMode m_BattleLevelMode; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7151B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindBattleClientApi = ::System::Void (*)(void*, ::PLHAEBMKIFA*, const ::MethodInfo*);
    struct Hook_BindBattleClientApi { static constexpr ::std::uintptr_t rva = 0xD712670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBattleClientApi"; using Fn = Fn_BindBattleClientApi; };
    ::System::Void BindBattleClientApi(::PLHAEBMKIFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_BINDBATTLECLIENTAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLHAEBMKIFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_BINDBATTLECLIENTAPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartClientGameplay = ::System::Void (*)(void*, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*);
    struct Hook_m_StartClientGameplay { static constexpr ::std::uintptr_t rva = 0xD7126D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartClientGameplay"; using Fn = Fn_m_StartClientGameplay; };
    ::System::Void m_StartClientGameplay(::RPG::GameCore::PetMarbleLevelMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_STARTCLIENTGAMEPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_STARTCLIENTGAMEPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetClientFlowState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetClientFlowState { static constexpr ::std::uintptr_t rva = 0xD712880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetClientFlowState"; using Fn = Fn_ResetClientFlowState; };
    ::System::Void ResetClientFlowState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_RESETCLIENTFLOWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_RESETCLIENTFLOWSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseClientInstance = ::System::Void (*)(void*, ::IFFJIHFGOBO*, const ::MethodInfo*);
    struct Hook_ReleaseClientInstance { static constexpr ::std::uintptr_t rva = 0xD7128F0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "ReleaseClientInstance"; using Fn = Fn_ReleaseClientInstance; };
    ::System::Void ReleaseClientInstance(::IFFJIHFGOBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_RELEASECLIENTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFFJIHFGOBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_RELEASECLIENTINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseClientInstance(::IFFJIHFGOBO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_m_HandleSessionExited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleSessionExited { static constexpr ::std::uintptr_t rva = 0xD7129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleSessionExited"; using Fn = Fn_m_HandleSessionExited; };
    ::System::Void m_HandleSessionExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLESESSIONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLESESSIONEXITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleBattleInitInfoNotify = ::System::Void (*)(void*, ::GFHCKBHCNDF*, const ::MethodInfo*);
    struct Hook_m_HandleBattleInitInfoNotify { static constexpr ::std::uintptr_t rva = 0xD712A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleBattleInitInfoNotify"; using Fn = Fn_m_HandleBattleInitInfoNotify; };
    ::System::Void m_HandleBattleInitInfoNotify(::GFHCKBHCNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEBATTLEINITINFONOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFHCKBHCNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEBATTLEINITINFONOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleBattleSnapShotNotify = ::System::Boolean (*)(void*, ::MBDOBECHOJA*, const ::MethodInfo*);
    struct Hook_m_HandleBattleSnapShotNotify { static constexpr ::std::uintptr_t rva = 0xD712D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleBattleSnapShotNotify"; using Fn = Fn_m_HandleBattleSnapShotNotify; };
    ::System::Boolean m_HandleBattleSnapShotNotify(::MBDOBECHOJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEBATTLESNAPSHOTNOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MBDOBECHOJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEBATTLESNAPSHOTNOTIFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleBattleChoosePetSyncNotify = ::System::Void (*)(void*, ::DOIPOJANKGI*, const ::MethodInfo*);
    struct Hook_m_HandleBattleChoosePetSyncNotify { static constexpr ::std::uintptr_t rva = 0xD713060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleBattleChoosePetSyncNotify"; using Fn = Fn_m_HandleBattleChoosePetSyncNotify; };
    ::System::Void m_HandleBattleChoosePetSyncNotify(::DOIPOJANKGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEBATTLECHOOSEPETSYNCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOIPOJANKGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEBATTLECHOOSEPETSYNCNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryCreateClientInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCreateClientInstance { static constexpr ::std::uintptr_t rva = 0xD712780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCreateClientInstance"; using Fn = Fn_m_TryCreateClientInstance; };
    ::System::Void m_TryCreateClientInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_TRYCREATECLIENTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_TRYCREATECLIENTINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGameAreaReady = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGameAreaReady { static constexpr ::std::uintptr_t rva = 0xD713390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameAreaReady"; using Fn = Fn_m_OnGameAreaReady; };
    ::System::Void m_OnGameAreaReady(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ONGAMEAREAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ONGAMEAREAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_SessionExited = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_SessionExited { static constexpr ::std::uintptr_t rva = 0xD713690u; static constexpr int slot = 29; static constexpr ::std::string_view name = "add_SessionExited"; using Fn = Fn_add_SessionExited; };
    ::System::Void add_SessionExited(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_SESSIONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_SESSIONEXITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_SessionExited(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_remove_SessionExited = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_SessionExited { static constexpr ::std::uintptr_t rva = 0xD7136F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "remove_SessionExited"; using Fn = Fn_remove_SessionExited; };
    ::System::Void remove_SessionExited(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_SESSIONEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_SESSIONEXITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_SessionExited(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_add_ChoosePetSyncReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ChoosePetSyncReceived { static constexpr ::std::uintptr_t rva = 0xD713750u; static constexpr int slot = 31; static constexpr ::std::string_view name = "add_ChoosePetSyncReceived"; using Fn = Fn_add_ChoosePetSyncReceived; };
    ::System::Void add_ChoosePetSyncReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_CHOOSEPETSYNCRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_CHOOSEPETSYNCRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ChoosePetSyncReceived(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_remove_ChoosePetSyncReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ChoosePetSyncReceived { static constexpr ::std::uintptr_t rva = 0xD7137B0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "remove_ChoosePetSyncReceived"; using Fn = Fn_remove_ChoosePetSyncReceived; };
    ::System::Void remove_ChoosePetSyncReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_CHOOSEPETSYNCRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_CHOOSEPETSYNCRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ChoosePetSyncReceived(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_add_InitInfoReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_InitInfoReceived { static constexpr ::std::uintptr_t rva = 0xD713810u; static constexpr int slot = 33; static constexpr ::std::string_view name = "add_InitInfoReceived"; using Fn = Fn_add_InitInfoReceived; };
    ::System::Void add_InitInfoReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_INITINFORECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_INITINFORECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_InitInfoReceived(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_remove_InitInfoReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_InitInfoReceived { static constexpr ::std::uintptr_t rva = 0xD713870u; static constexpr int slot = 34; static constexpr ::std::string_view name = "remove_InitInfoReceived"; using Fn = Fn_remove_InitInfoReceived; };
    ::System::Void remove_InitInfoReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_INITINFORECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_INITINFORECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_InitInfoReceived(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_add_SnapShotReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_SnapShotReceived { static constexpr ::std::uintptr_t rva = 0xD7138D0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "add_SnapShotReceived"; using Fn = Fn_add_SnapShotReceived; };
    ::System::Void add_SnapShotReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_SNAPSHOTRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ADD_SNAPSHOTRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_SnapShotReceived(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_remove_SnapShotReceived = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_SnapShotReceived { static constexpr ::std::uintptr_t rva = 0xD713930u; static constexpr int slot = 36; static constexpr ::std::string_view name = "remove_SnapShotReceived"; using Fn = Fn_remove_SnapShotReceived; };
    ::System::Void remove_SnapShotReceived(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_SNAPSHOTRECEIVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REMOVE_SNAPSHOTRECEIVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_SnapShotReceived(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_get_ClientApi = ::PLHAEBMKIFA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientApi { static constexpr ::std::uintptr_t rva = 0xD713990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientApi"; using Fn = Fn_get_ClientApi; };
    ::PLHAEBMKIFA* get_ClientApi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GET_CLIENTAPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLHAEBMKIFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GET_CLIENTAPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeBattle { static constexpr ::std::uintptr_t rva = 0xD7139D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeBattle"; using Fn = Fn_m_DisposeBattle; };
    ::System::Void m_DisposeBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_DISPOSEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_DISPOSEBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsChoosePetCreationSeed = ::System::Boolean (*)(::GFHCKBHCNDF*, const ::MethodInfo*);
    struct Hook_m_IsChoosePetCreationSeed { static constexpr ::std::uintptr_t rva = 0xD712CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsChoosePetCreationSeed"; using Fn = Fn_m_IsChoosePetCreationSeed; };
    static ::System::Boolean m_IsChoosePetCreationSeed(::GFHCKBHCNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ISCHOOSEPETCREATIONSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GFHCKBHCNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ISCHOOSEPETCREATIONSEED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ChoosePet = ::System::Void (*)(void*, ::HNBOHDBLMBE*, const ::MethodInfo*);
    struct Hook_ChoosePet { static constexpr ::std::uintptr_t rva = 0xD713A80u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ChoosePet"; using Fn = Fn_ChoosePet; };
    ::System::Void ChoosePet(::HNBOHDBLMBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_CHOOSEPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNBOHDBLMBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_CHOOSEPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ChoosePet(::HNBOHDBLMBE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_IsInCoopBossSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInCoopBossSchedule { static constexpr ::std::uintptr_t rva = 0xD713CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCoopBossSchedule"; using Fn = Fn_IsInCoopBossSchedule; };
    ::System::Boolean IsInCoopBossSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ISINCOOPBOSSSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ISINCOOPBOSSSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPVPUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPVPUnlocked { static constexpr ::std::uintptr_t rva = 0xD713D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPVPUnlocked"; using Fn = Fn_IsPVPUnlocked; };
    ::System::Boolean IsPVPUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ISPVPUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_ISPVPUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestSnapShot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestSnapShot { static constexpr ::std::uintptr_t rva = 0xD713610u; static constexpr int slot = 26; static constexpr ::std::string_view name = "RequestSnapShot"; using Fn = Fn_RequestSnapShot; };
    ::System::Void RequestSnapShot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REQUESTSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_REQUESTSNAPSHOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestSnapShot() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_StartClientGameplay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartClientGameplay { static constexpr ::std::uintptr_t rva = 0xD713E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartClientGameplay"; using Fn = Fn_StartClientGameplay; };
    ::System::Void StartClientGameplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_STARTCLIENTGAMEPLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_STARTCLIENTGAMEPLAY_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelMode = ::RPG::GameCore::PetMarbleLevelMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelMode { static constexpr ::std::uintptr_t rva = 0xD713E80u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_LevelMode"; using Fn = Fn_get_LevelMode; };
    ::RPG::GameCore::PetMarbleLevelMode get_LevelMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GET_LEVELMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetMarbleLevelMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GET_LEVELMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PetMarbleLevelMode CallVirtual_get_LevelMode() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PetMarbleLevelMode>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_StartMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMatch { static constexpr ::std::uintptr_t rva = 0xD714050u; static constexpr int slot = 21; static constexpr ::std::string_view name = "StartMatch"; using Fn = Fn_StartMatch; };
    ::System::Void StartMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_STARTMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_STARTMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartMatch() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_GotoActivityMultiPlayerPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMultiPlayerPage { static constexpr ::std::uintptr_t rva = 0xD7149B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GotoActivityMultiPlayerPage"; using Fn = Fn_GotoActivityMultiPlayerPage; };
    ::System::Void GotoActivityMultiPlayerPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleInitInfoNotify = ::System::Void (*)(void*, ::GFHCKBHCNDF*, const ::MethodInfo*);
    struct Hook_HandleInitInfoNotify { static constexpr ::std::uintptr_t rva = 0xD714A70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "HandleInitInfoNotify"; using Fn = Fn_HandleInitInfoNotify; };
    ::System::Void HandleInitInfoNotify(::GFHCKBHCNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEINITINFONOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFHCKBHCNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLEINITINFONOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HandleInitInfoNotify(::GFHCKBHCNDF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_HandleSnapShotNotify = ::System::Boolean (*)(void*, ::MBDOBECHOJA*, const ::MethodInfo*);
    struct Hook_HandleSnapShotNotify { static constexpr ::std::uintptr_t rva = 0xD714F20u; static constexpr int slot = 23; static constexpr ::std::string_view name = "HandleSnapShotNotify"; using Fn = Fn_HandleSnapShotNotify; };
    ::System::Boolean HandleSnapShotNotify(::MBDOBECHOJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLESNAPSHOTNOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MBDOBECHOJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLESNAPSHOTNOTIFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HandleSnapShotNotify(::MBDOBECHOJA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_HandleCustomFightNotify = ::System::Boolean (*)(void*, ::CELLCCKJIGL*, const ::MethodInfo*);
    struct Hook_HandleCustomFightNotify { static constexpr ::std::uintptr_t rva = 0xD714F90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "HandleCustomFightNotify"; using Fn = Fn_HandleCustomFightNotify; };
    ::System::Boolean HandleCustomFightNotify(::CELLCCKJIGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLECUSTOMFIGHTNOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CELLCCKJIGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_HANDLECUSTOMFIGHTNOTIFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HandleCustomFightNotify(::CELLCCKJIGL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD715100u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_m_GotoActivityMultiPlayerPage_b_u_43_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoActivityMultiPlayerPage_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0xD7151D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoActivityMultiPlayerPage>b__43_0"; using Fn = Fn_m_GotoActivityMultiPlayerPage_b_u_43_0; };
    ::System::Void m_GotoActivityMultiPlayerPage_b_u_43_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GOTOACTIVITYMULTIPLAYERPAGE_B_43_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_GOTOACTIVITYMULTIPLAYERPAGE_B_43_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleCoopBossPVPManager) == 0x88, "MarbleCoopBossPVPManager size mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, m_PendingSnapShot) == 0x30, "MarbleCoopBossPVPManager.m_PendingSnapShot offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, SessionExited) == 0x38, "MarbleCoopBossPVPManager.SessionExited offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, ChoosePetSyncReceived) == 0x40, "MarbleCoopBossPVPManager.ChoosePetSyncReceived offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, m_PendingChoosePetSync) == 0x48, "MarbleCoopBossPVPManager.m_PendingChoosePetSync offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, m_ClientApi) == 0x50, "MarbleCoopBossPVPManager.m_ClientApi offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, SnapShotReceived) == 0x58, "MarbleCoopBossPVPManager.SnapShotReceived offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, m_PendingInitInfo) == 0x60, "MarbleCoopBossPVPManager.m_PendingInitInfo offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, InitInfoReceived) == 0x68, "MarbleCoopBossPVPManager.InitInfoReceived offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, m_PendingCreationInitInfo) == 0x70, "MarbleCoopBossPVPManager.m_PendingCreationInitInfo offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, m_GameplayStartRequested) == 0x78, "MarbleCoopBossPVPManager.m_GameplayStartRequested offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, m_IsLoadingGameArea) == 0x79, "MarbleCoopBossPVPManager.m_IsLoadingGameArea offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, m_ClientFlowVersion) == 0x7C, "MarbleCoopBossPVPManager.m_ClientFlowVersion offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager, m_BattleLevelMode) == 0x80, "MarbleCoopBossPVPManager.m_BattleLevelMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
