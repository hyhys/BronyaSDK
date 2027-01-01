#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELFGAME_CTOR_OFFSET UNITYSDK_OFFSET(0xE100B00)
#define RPG_CLIENT_ELFGAME_CCTOR_OFFSET UNITYSDK_OFFSET(0xE100CF0)
#define RPG_CLIENT_ELFGAME_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE0F9220)
#define RPG_CLIENT_ELFGAME_RESET_OFFSET UNITYSDK_OFFSET(0xE0F9360)
#define RPG_CLIENT_ELFGAME_PREPARESHOWELFUI_OFFSET UNITYSDK_OFFSET(0xE0F93B0)
#define RPG_CLIENT_ELFGAME_PREPARESHOWELFUIAFTERFINISHMISSION_OFFSET UNITYSDK_OFFSET(0xE0F9D50)
#define RPG_CLIENT_ELFGAME_PREPAREEXITELFUI_OFFSET UNITYSDK_OFFSET(0xE0FA5A0)
#define RPG_CLIENT_ELFGAME_DISABLERECONNECT_OFFSET UNITYSDK_OFFSET(0xE0FAC40)
#define RPG_CLIENT_ELFGAME_ENABLERECONNECT_OFFSET UNITYSDK_OFFSET(0xE0FAD10)
#define RPG_CLIENT_ELFGAME_SHOWAUDIENCE_OFFSET UNITYSDK_OFFSET(0xE0FADE0)
#define RPG_CLIENT_ELFGAME_HIDEAUDIENCE_OFFSET UNITYSDK_OFFSET(0xE0FAE60)
#define RPG_CLIENT_ELFGAME_CLEARONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE0FAEE0)
#define RPG_CLIENT_ELFGAME_IMMEDIATECLEAR_OFFSET UNITYSDK_OFFSET(0xE0FC230)
#define RPG_CLIENT_ELFGAME_HANDLERECONNECT_OFFSET UNITYSDK_OFFSET(0xE0FC2C0)
#define RPG_CLIENT_ELFGAME_ENABLEELFSTREAMING_OFFSET UNITYSDK_OFFSET(0xE0FC320)
#define RPG_CLIENT_ELFGAME_DISABLEELFSTREAMING_OFFSET UNITYSDK_OFFSET(0xE0FB060)
#define RPG_CLIENT_ELFGAME_LOCKELFFARMGROUP_OFFSET UNITYSDK_OFFSET(0xE0FCD70)
#define RPG_CLIENT_ELFGAME_UNLOCKELFFARMGROUP_OFFSET UNITYSDK_OFFSET(0xE0FBDE0)
#define RPG_CLIENT_ELFGAME_ENABLERESTAURANTLITTLEGAME_OFFSET UNITYSDK_OFFSET(0xE0FCED0)
#define RPG_CLIENT_ELFGAME_DISABLEELFLITTLEGAME_OFFSET UNITYSDK_OFFSET(0xE0FBC50)
#define RPG_CLIENT_ELFGAME_LOCKPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE0FD300)
#define RPG_CLIENT_ELFGAME_UNLOCKPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE0FBFC0)
#define RPG_CLIENT_ELFGAME_LOCKPLAYERCONTROL_OFFSET UNITYSDK_OFFSET(0xE0FD460)
#define RPG_CLIENT_ELFGAME_UNLOCKPLAYERCONTROL_OFFSET UNITYSDK_OFFSET(0xE0FBD00)
#define RPG_CLIENT_ELFGAME_HIDEPETS_OFFSET UNITYSDK_OFFSET(0xE0FD540)
#define RPG_CLIENT_ELFGAME_SHOWPETS_OFFSET UNITYSDK_OFFSET(0xE0FB8F0)
#define RPG_CLIENT_ELFGAME_HIDELOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xE0FD6E0)
#define RPG_CLIENT_ELFGAME_SHOWLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xE0FBA70)
#define RPG_CLIENT_ELFGAME_SHOWTRANSITION_OFFSET UNITYSDK_OFFSET(0xE0F9C40)
#define RPG_CLIENT_ELFGAME_HIDETRANSITION_OFFSET UNITYSDK_OFFSET(0xE0FD8C0)
#define RPG_CLIENT_ELFGAME_PAUSETOASTQUEUE_OFFSET UNITYSDK_OFFSET(0xE0F9B50)
#define RPG_CLIENT_ELFGAME_RESUMETOASTQUEUE_OFFSET UNITYSDK_OFFSET(0xE0FD930)
#define RPG_CLIENT_ELFGAME_STARTMANAGERRESTAURANT_OFFSET UNITYSDK_OFFSET(0xE0FDA20)
#define RPG_CLIENT_ELFGAME_GET_CAMERAGO_OFFSET UNITYSDK_OFFSET(0xE0FDAE0)
#define RPG_CLIENT_ELFGAME_GET_ENTRANCECAMERA_OFFSET UNITYSDK_OFFSET(0xE0FDE10)
#define RPG_CLIENT_ELFGAME_UPDATECURRENTPREPARETIONCAMERA_OFFSET UNITYSDK_OFFSET(0xE0FDF20)
#define RPG_CLIENT_ELFGAME_ENABLEENTRANCECAMERA_OFFSET UNITYSDK_OFFSET(0xE0FE1E0)
#define RPG_CLIENT_ELFGAME_DISABLEENTRANCECAMERA_OFFSET UNITYSDK_OFFSET(0xE0FE8A0)
#define RPG_CLIENT_ELFGAME_TRYAPPLYBLEND_OFFSET UNITYSDK_OFFSET(0xE0FEB50)
#define RPG_CLIENT_ELFGAME_ENABLEPREPARETIONCAMERA_OFFSET UNITYSDK_OFFSET(0xE0FEE10)
#define RPG_CLIENT_ELFGAME_DISABLEPREPARETIONCAMERA_OFFSET UNITYSDK_OFFSET(0xE0FE5A0)
#define RPG_CLIENT_ELFGAME_UNLOADANDDISABLECAMERA_OFFSET UNITYSDK_OFFSET(0xE0FAF80)
#define RPG_CLIENT_ELFGAME_SETTLEMANAGERESTAURANT_OFFSET UNITYSDK_OFFSET(0xE0FF4C0)
#define RPG_CLIENT_ELFGAME_TRYLEAVEENVAFTERMANAGE_OFFSET UNITYSDK_OFFSET(0xE0FF570)
#define RPG_CLIENT_ELFGAME_GETHINTTEXTIDS_OFFSET UNITYSDK_OFFSET(0xE0FF5D0)
#define RPG_CLIENT_ELFGAME_ENTERNEXTDAY_OFFSET UNITYSDK_OFFSET(0xE0FF620)
#define RPG_CLIENT_ELFGAME_TRYSHOWNEXTDAYHINT_OFFSET UNITYSDK_OFFSET(0xE0FF880)
#define RPG_CLIENT_ELFGAME_GETRANDOMNUMBERS_OFFSET UNITYSDK_OFFSET(0xE0FFAA0)
#define RPG_CLIENT_ELFGAME_LOADENTRANCEELFS_OFFSET UNITYSDK_OFFSET(0xE0FFDA0)
#define RPG_CLIENT_ELFGAME_UNLOADENTRANCEELFS_OFFSET UNITYSDK_OFFSET(0xE0FB730)
#define RPG_CLIENT_ELFGAME_TRYUPDATEENTRANCEELFS_OFFSET UNITYSDK_OFFSET(0xE1001E0)
#define RPG_CLIENT_ELFGAME_UNLOCKORUPGRADEFACILITY_OFFSET UNITYSDK_OFFSET(0xE100240)
#define RPG_CLIENT_ELFGAME_TRYRECYCLE_OFFSET UNITYSDK_OFFSET(0xE100420)
#define RPG_CLIENT_ELFGAME_SYNCCLIENTSTATUSTOSERVER_OFFSET UNITYSDK_OFFSET(0xE100690)
#define RPG_CLIENT_ELFGAME_WAITSUBMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xE100790)
#define RPG_CLIENT_ELFGAME_ONSUBMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xE100990)
#define RPG_CLIENT_ELFGAME_RESOLVEWAITINGSUBMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xE0FC150)
#define RPG_CLIENT_ELFGAME_GET_ENTRANCECONFIG_OFFSET UNITYSDK_OFFSET(0xE100A60)
#define RPG_CLIENT_ELFGAME_PREPARESHOWELFUI_B_2_0_OFFSET UNITYSDK_OFFSET(0xE100D00)
#define RPG_CLIENT_ELFGAME_WAITSUBMISSIONFINISH_B_60_0_OFFSET UNITYSDK_OFFSET(0xE100D10)

namespace RPG::Client {
namespace offsets {
struct ElfGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66317u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraPrefab = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentCamera = 0x18u;
    static constexpr ::std::size_t kField_m_FacilitySelectEffect = 0x20u;
    static constexpr ::std::size_t kField_HintToastManager = 0x28u;
    static constexpr ::std::size_t kField_m_PetShowSuppressor = 0x30u;
    static constexpr ::std::size_t kField_m_PreparetionCamera = 0x38u;
    static constexpr ::std::size_t kField_PrepareModelManager = 0x40u;
    static constexpr ::std::size_t kField_m_ProgressIDToElfGroupMap = 0x48u;
    static constexpr ::std::size_t kField_m_EntranceElfs = 0x50u;
    static constexpr ::std::size_t kField_m_CameraGO = 0x58u;
    static constexpr ::std::size_t kField_m_WaitingSubMissionFinish = 0x60u;
    static constexpr ::std::size_t kField_m_EnterNextDayEvaluator = 0x68u;
    static constexpr ::std::size_t kField_m_ActivedElfGroupID = 0x70u;
    static constexpr ::std::size_t kField_m_RestaurantStreamingSourcePos = 0x74u;
    static constexpr ::std::size_t kField_m_EntranceStreamingSourcePos = 0x80u;
    static constexpr ::std::size_t kField_m_WaitingSubMissionID = 0x8Cu;
    static constexpr ::std::size_t kField_m_AutoLeaveEnvAfterManage = 0x90u;
    static constexpr ::std::size_t kField_m_ElfEnvCount = 0x94u;
    static constexpr ::std::uint32_t kStatic_FarmGroupID = 0x10850u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE100B00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE100CF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE0F9220u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE0F9360u;
    static constexpr ::std::uintptr_t kRva_PrepareShowElfUI = 0xE0F93B0u;
    static constexpr ::std::uintptr_t kRva_PrepareShowElfUIAfterFinishMission = 0xE0F9D50u;
    static constexpr ::std::uintptr_t kRva_PrepareExitElfUI = 0xE0FA5A0u;
    static constexpr ::std::uintptr_t kRva_m_DisableReconnect = 0xE0FAC40u;
    static constexpr ::std::uintptr_t kRva_m_EnableReconnect = 0xE0FAD10u;
    static constexpr ::std::uintptr_t kRva_m_ShowAudience = 0xE0FADE0u;
    static constexpr ::std::uintptr_t kRva_m_HideAudience = 0xE0FAE60u;
    static constexpr ::std::uintptr_t kRva_m_ClearOnReconnect = 0xE0FAEE0u;
    static constexpr ::std::uintptr_t kRva_ImmediateClear = 0xE0FC230u;
    static constexpr ::std::uintptr_t kRva_HandleReconnect = 0xE0FC2C0u;
    static constexpr ::std::uintptr_t kRva_m_EnableElfStreaming = 0xE0FC320u;
    static constexpr ::std::uintptr_t kRva_m_DisableElfStreaming = 0xE0FB060u;
    static constexpr ::std::uintptr_t kRva_m_LockElfFarmGroup = 0xE0FCD70u;
    static constexpr ::std::uintptr_t kRva_m_UnLockElfFarmGroup = 0xE0FBDE0u;
    static constexpr ::std::uintptr_t kRva_m_EnableRestaurantLittleGame = 0xE0FCED0u;
    static constexpr ::std::uintptr_t kRva_m_DisableElfLittleGame = 0xE0FBC50u;
    static constexpr ::std::uintptr_t kRva_m_LockPerformance = 0xE0FD300u;
    static constexpr ::std::uintptr_t kRva_m_UnLockPerformance = 0xE0FBFC0u;
    static constexpr ::std::uintptr_t kRva_m_LockPlayerControl = 0xE0FD460u;
    static constexpr ::std::uintptr_t kRva_m_UnlockPlayerControl = 0xE0FBD00u;
    static constexpr ::std::uintptr_t kRva_m_HidePets = 0xE0FD540u;
    static constexpr ::std::uintptr_t kRva_m_ShowPets = 0xE0FB8F0u;
    static constexpr ::std::uintptr_t kRva_m_HideLocalPlayer = 0xE0FD6E0u;
    static constexpr ::std::uintptr_t kRva_m_ShowLocalPlayer = 0xE0FBA70u;
    static constexpr ::std::uintptr_t kRva_m_ShowTransition = 0xE0F9C40u;
    static constexpr ::std::uintptr_t kRva_m_HideTransition = 0xE0FD8C0u;
    static constexpr ::std::uintptr_t kRva_m_PauseToastQueue = 0xE0F9B50u;
    static constexpr ::std::uintptr_t kRva_m_ResumeToastQueue = 0xE0FD930u;
    static constexpr ::std::uintptr_t kRva_StartManagerRestaurant = 0xE0FDA20u;
    static constexpr ::std::uintptr_t kRva_get_CameraGO = 0xE0FDAE0u;
    static constexpr ::std::uintptr_t kRva_get_u_EntranceCamera = 0xE0FDE10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurrentPreparetionCamera = 0xE0FDF20u;
    static constexpr ::std::uintptr_t kRva_EnableEntranceCamera = 0xE0FE1E0u;
    static constexpr ::std::uintptr_t kRva_DisableEntranceCamera = 0xE0FE8A0u;
    static constexpr ::std::uintptr_t kRva_m_TryApplyBlend = 0xE0FEB50u;
    static constexpr ::std::uintptr_t kRva_EnablePreparetionCamera = 0xE0FEE10u;
    static constexpr ::std::uintptr_t kRva_DisablePreparetionCamera = 0xE0FE5A0u;
    static constexpr ::std::uintptr_t kRva_UnLoadAndDisableCamera = 0xE0FAF80u;
    static constexpr ::std::uintptr_t kRva_SettleManageRestaurant = 0xE0FF4C0u;
    static constexpr ::std::uintptr_t kRva_TryLeaveEnvAfterManage = 0xE0FF570u;
    static constexpr ::std::uintptr_t kRva_GetHintTextIDs = 0xE0FF5D0u;
    static constexpr ::std::uintptr_t kRva_EnterNextDay = 0xE0FF620u;
    static constexpr ::std::uintptr_t kRva_TryShowNextDayHint = 0xE0FF880u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomNumbers = 0xE0FFAA0u;
    static constexpr ::std::uintptr_t kRva_m_LoadEntranceElfs = 0xE0FFDA0u;
    static constexpr ::std::uintptr_t kRva_m_UnloadEntranceElfs = 0xE0FB730u;
    static constexpr ::std::uintptr_t kRva_TryUpdateEntranceElfs = 0xE1001E0u;
    static constexpr ::std::uintptr_t kRva_UnlockOrUpgradeFacility = 0xE100240u;
    static constexpr ::std::uintptr_t kRva_TryRecycle = 0xE100420u;
    static constexpr ::std::uintptr_t kRva_m_SyncClientStatusToServer = 0xE100690u;
    static constexpr ::std::uintptr_t kRva_m_WaitSubMissionFinish = 0xE100790u;
    static constexpr ::std::uintptr_t kRva_m_OnSubMissionFinish = 0xE100990u;
    static constexpr ::std::uintptr_t kRva_m_ResolveWaitingSubMissionFinish = 0xE0FC150u;
    static constexpr ::std::uintptr_t kRva_get_u_EntranceConfig = 0xE100A60u;
    static constexpr ::std::uintptr_t kRva_m_PrepareShowElfUI_b_u_2_0 = 0xE100D00u;
    static constexpr ::std::uintptr_t kRva_u_u_WaitSubMissionFinish_b_u_60_0 = 0xE100D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfGame_TypeDefinitionIndex = 66317u;
#pragma pack(push, 1)
class ElfGame : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::ElfGame__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::ElfGame__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ElfGame__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass43_0 = ::RPG::Client::ElfGame__u_u_c_u_DisplayClass43_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ElfGame__u_u_c_u_DisplayClass4_0;
    ::UnityEngine::GameObject* m_CameraPrefab; // 0x10
    ::Cinemachine::CinemachineVirtualCamera* m_CurrentCamera; // 0x18
    ::RPG::Client::MonoEffect* m_FacilitySelectEffect; // 0x20
    ::RPG::Client::ElfHintToastManager* HintToastManager; // 0x28
    ::System::IDisposable* m_PetShowSuppressor; // 0x30
    ::Cinemachine::CinemachineVirtualCamera* m_PreparetionCamera; // 0x38
    ::RPG::Client::ElfPrepareModelManager* PrepareModelManager; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ProgressIDToElfGroupMap; // 0x48
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_EntranceElfs; // 0x50
    ::UnityEngine::GameObject* m_CameraGO; // 0x58
    ::RPG::Client::Promises::Promise* m_WaitingSubMissionFinish; // 0x60
    ::KBIPOKKCFFH* m_EnterNextDayEvaluator; // 0x68
    ::System::UInt32 m_ActivedElfGroupID; // 0x70
    ::UnityEngine::Vector3 m_RestaurantStreamingSourcePos; // 0x74
    ::UnityEngine::Vector3 m_EntranceStreamingSourcePos; // 0x80
    ::System::UInt32 m_WaitingSubMissionID; // 0x8C
    ::System::Boolean m_AutoLeaveEnvAfterManage; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Int32 m_ElfEnvCount; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_FarmGroupID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ElfGame_TypeDefinitionIndex, 0x10850u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE100B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE100CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE0F9220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE0F9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareShowElfUI = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareShowElfUI { static constexpr ::std::uintptr_t rva = 0xE0F93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareShowElfUI"; using Fn = Fn_PrepareShowElfUI; };
    ::RPG::Client::Promises::IPromise* PrepareShowElfUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_PREPARESHOWELFUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_PREPARESHOWELFUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareShowElfUIAfterFinishMission = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PrepareShowElfUIAfterFinishMission { static constexpr ::std::uintptr_t rva = 0xE0F9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareShowElfUIAfterFinishMission"; using Fn = Fn_PrepareShowElfUIAfterFinishMission; };
    ::RPG::Client::Promises::IPromise* PrepareShowElfUIAfterFinishMission(::System::Action* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_PREPARESHOWELFUIAFTERFINISHMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_PREPARESHOWELFUIAFTERFINISHMISSION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PrepareExitElfUI = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareExitElfUI { static constexpr ::std::uintptr_t rva = 0xE0FA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareExitElfUI"; using Fn = Fn_PrepareExitElfUI; };
    ::RPG::Client::Promises::IPromise* PrepareExitElfUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_PREPAREEXITELFUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_PREPAREEXITELFUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisableReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisableReconnect { static constexpr ::std::uintptr_t rva = 0xE0FAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisableReconnect"; using Fn = Fn_m_DisableReconnect; };
    ::System::Void m_DisableReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_DISABLERECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_DISABLERECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnableReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnableReconnect { static constexpr ::std::uintptr_t rva = 0xE0FAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableReconnect"; using Fn = Fn_m_EnableReconnect; };
    ::System::Void m_EnableReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_ENABLERECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_ENABLERECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAudience = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAudience { static constexpr ::std::uintptr_t rva = 0xE0FADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowAudience"; using Fn = Fn_m_ShowAudience; };
    ::System::Void m_ShowAudience(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_SHOWAUDIENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_SHOWAUDIENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideAudience = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideAudience { static constexpr ::std::uintptr_t rva = 0xE0FAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideAudience"; using Fn = Fn_m_HideAudience; };
    ::System::Void m_HideAudience(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_HIDEAUDIENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_HIDEAUDIENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearOnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearOnReconnect { static constexpr ::std::uintptr_t rva = 0xE0FAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearOnReconnect"; using Fn = Fn_m_ClearOnReconnect; };
    ::System::Void m_ClearOnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_CLEARONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_CLEARONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ImmediateClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ImmediateClear { static constexpr ::std::uintptr_t rva = 0xE0FC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImmediateClear"; using Fn = Fn_ImmediateClear; };
    ::System::Void ImmediateClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_IMMEDIATECLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_IMMEDIATECLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleReconnect { static constexpr ::std::uintptr_t rva = 0xE0FC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleReconnect"; using Fn = Fn_HandleReconnect; };
    ::System::Void HandleReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_HANDLERECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_HANDLERECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnableElfStreaming = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnableElfStreaming { static constexpr ::std::uintptr_t rva = 0xE0FC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableElfStreaming"; using Fn = Fn_m_EnableElfStreaming; };
    ::RPG::Client::Promises::IPromise* m_EnableElfStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_ENABLEELFSTREAMING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_ENABLEELFSTREAMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisableElfStreaming = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisableElfStreaming { static constexpr ::std::uintptr_t rva = 0xE0FB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisableElfStreaming"; using Fn = Fn_m_DisableElfStreaming; };
    ::RPG::Client::Promises::IPromise* m_DisableElfStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_DISABLEELFSTREAMING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_DISABLEELFSTREAMING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LockElfFarmGroup = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LockElfFarmGroup { static constexpr ::std::uintptr_t rva = 0xE0FCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LockElfFarmGroup"; using Fn = Fn_m_LockElfFarmGroup; };
    ::RPG::Client::Promises::IPromise* m_LockElfFarmGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_LOCKELFFARMGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_LOCKELFFARMGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnLockElfFarmGroup = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnLockElfFarmGroup { static constexpr ::std::uintptr_t rva = 0xE0FBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnLockElfFarmGroup"; using Fn = Fn_m_UnLockElfFarmGroup; };
    ::RPG::Client::Promises::IPromise* m_UnLockElfFarmGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_UNLOCKELFFARMGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_UNLOCKELFFARMGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnableRestaurantLittleGame = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnableRestaurantLittleGame { static constexpr ::std::uintptr_t rva = 0xE0FCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableRestaurantLittleGame"; using Fn = Fn_m_EnableRestaurantLittleGame; };
    ::RPG::Client::Promises::IPromise* m_EnableRestaurantLittleGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_ENABLERESTAURANTLITTLEGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_ENABLERESTAURANTLITTLEGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisableElfLittleGame = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisableElfLittleGame { static constexpr ::std::uintptr_t rva = 0xE0FBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisableElfLittleGame"; using Fn = Fn_m_DisableElfLittleGame; };
    ::RPG::Client::Promises::IPromise* m_DisableElfLittleGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_DISABLEELFLITTLEGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_DISABLEELFLITTLEGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LockPerformance = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LockPerformance { static constexpr ::std::uintptr_t rva = 0xE0FD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LockPerformance"; using Fn = Fn_m_LockPerformance; };
    ::RPG::Client::Promises::IPromise* m_LockPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_LOCKPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_LOCKPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnLockPerformance = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnLockPerformance { static constexpr ::std::uintptr_t rva = 0xE0FBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnLockPerformance"; using Fn = Fn_m_UnLockPerformance; };
    ::RPG::Client::Promises::IPromise* m_UnLockPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_UNLOCKPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_UNLOCKPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LockPlayerControl = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LockPlayerControl { static constexpr ::std::uintptr_t rva = 0xE0FD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LockPlayerControl"; using Fn = Fn_m_LockPlayerControl; };
    ::RPG::Client::Promises::IPromise* m_LockPlayerControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_LOCKPLAYERCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_LOCKPLAYERCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnlockPlayerControl = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnlockPlayerControl { static constexpr ::std::uintptr_t rva = 0xE0FBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnlockPlayerControl"; using Fn = Fn_m_UnlockPlayerControl; };
    ::RPG::Client::Promises::IPromise* m_UnlockPlayerControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_UNLOCKPLAYERCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_UNLOCKPLAYERCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HidePets = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HidePets { static constexpr ::std::uintptr_t rva = 0xE0FD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HidePets"; using Fn = Fn_m_HidePets; };
    ::RPG::Client::Promises::IPromise* m_HidePets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_HIDEPETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_HIDEPETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPets = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPets { static constexpr ::std::uintptr_t rva = 0xE0FB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowPets"; using Fn = Fn_m_ShowPets; };
    ::RPG::Client::Promises::IPromise* m_ShowPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_SHOWPETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_SHOWPETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideLocalPlayer = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideLocalPlayer { static constexpr ::std::uintptr_t rva = 0xE0FD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideLocalPlayer"; using Fn = Fn_m_HideLocalPlayer; };
    ::RPG::Client::Promises::IPromise* m_HideLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_HIDELOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_HIDELOCALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowLocalPlayer = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowLocalPlayer { static constexpr ::std::uintptr_t rva = 0xE0FBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowLocalPlayer"; using Fn = Fn_m_ShowLocalPlayer; };
    ::RPG::Client::Promises::IPromise* m_ShowLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_SHOWLOCALPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_SHOWLOCALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTransition = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTransition { static constexpr ::std::uintptr_t rva = 0xE0F9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowTransition"; using Fn = Fn_m_ShowTransition; };
    ::RPG::Client::Promises::IPromise* m_ShowTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_SHOWTRANSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_SHOWTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideTransition = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideTransition { static constexpr ::std::uintptr_t rva = 0xE0FD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideTransition"; using Fn = Fn_m_HideTransition; };
    ::RPG::Client::Promises::IPromise* m_HideTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_HIDETRANSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_HIDETRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PauseToastQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PauseToastQueue { static constexpr ::std::uintptr_t rva = 0xE0F9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PauseToastQueue"; using Fn = Fn_m_PauseToastQueue; };
    ::System::Void m_PauseToastQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_PAUSETOASTQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_PAUSETOASTQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResumeToastQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResumeToastQueue { static constexpr ::std::uintptr_t rva = 0xE0FD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResumeToastQueue"; using Fn = Fn_m_ResumeToastQueue; };
    ::System::Void m_ResumeToastQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_RESUMETOASTQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_RESUMETOASTQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartManagerRestaurant = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartManagerRestaurant { static constexpr ::std::uintptr_t rva = 0xE0FDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartManagerRestaurant"; using Fn = Fn_StartManagerRestaurant; };
    ::System::Void StartManagerRestaurant(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_STARTMANAGERRESTAURANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_STARTMANAGERRESTAURANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CameraGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraGO { static constexpr ::std::uintptr_t rva = 0xE0FDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraGO"; using Fn = Fn_get_CameraGO; };
    ::UnityEngine::GameObject* get_CameraGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_GET_CAMERAGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_GET_CAMERAGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_EntranceCamera = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EntranceCamera { static constexpr ::std::uintptr_t rva = 0xE0FDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EntranceCamera"; using Fn = Fn_get_u_EntranceCamera; };
    ::Cinemachine::CinemachineVirtualCamera* get_u_EntranceCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_GET_ENTRANCECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_GET_ENTRANCECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCurrentPreparetionCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCurrentPreparetionCamera { static constexpr ::std::uintptr_t rva = 0xE0FDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCurrentPreparetionCamera"; using Fn = Fn_m_UpdateCurrentPreparetionCamera; };
    ::System::Void m_UpdateCurrentPreparetionCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_UPDATECURRENTPREPARETIONCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_UPDATECURRENTPREPARETIONCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableEntranceCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableEntranceCamera { static constexpr ::std::uintptr_t rva = 0xE0FE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableEntranceCamera"; using Fn = Fn_EnableEntranceCamera; };
    ::System::Void EnableEntranceCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_ENABLEENTRANCECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_ENABLEENTRANCECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableEntranceCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableEntranceCamera { static constexpr ::std::uintptr_t rva = 0xE0FE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableEntranceCamera"; using Fn = Fn_DisableEntranceCamera; };
    ::System::Void DisableEntranceCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_DISABLEENTRANCECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_DISABLEENTRANCECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryApplyBlend = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryApplyBlend { static constexpr ::std::uintptr_t rva = 0xE0FEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryApplyBlend"; using Fn = Fn_m_TryApplyBlend; };
    ::System::Void m_TryApplyBlend(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_TRYAPPLYBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_TRYAPPLYBLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnablePreparetionCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePreparetionCamera { static constexpr ::std::uintptr_t rva = 0xE0FEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnablePreparetionCamera"; using Fn = Fn_EnablePreparetionCamera; };
    ::System::Void EnablePreparetionCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_ENABLEPREPARETIONCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_ENABLEPREPARETIONCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisablePreparetionCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePreparetionCamera { static constexpr ::std::uintptr_t rva = 0xE0FE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisablePreparetionCamera"; using Fn = Fn_DisablePreparetionCamera; };
    ::System::Void DisablePreparetionCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_DISABLEPREPARETIONCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_DISABLEPREPARETIONCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnLoadAndDisableCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnLoadAndDisableCamera { static constexpr ::std::uintptr_t rva = 0xE0FAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLoadAndDisableCamera"; using Fn = Fn_UnLoadAndDisableCamera; };
    ::System::Void UnLoadAndDisableCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_UNLOADANDDISABLECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_UNLOADANDDISABLECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SettleManageRestaurant = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SettleManageRestaurant { static constexpr ::std::uintptr_t rva = 0xE0FF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SettleManageRestaurant"; using Fn = Fn_SettleManageRestaurant; };
    ::System::Void SettleManageRestaurant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_SETTLEMANAGERESTAURANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_SETTLEMANAGERESTAURANT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryLeaveEnvAfterManage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryLeaveEnvAfterManage { static constexpr ::std::uintptr_t rva = 0xE0FF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLeaveEnvAfterManage"; using Fn = Fn_TryLeaveEnvAfterManage; };
    ::System::Boolean TryLeaveEnvAfterManage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_TRYLEAVEENVAFTERMANAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_TRYLEAVEENVAFTERMANAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHintTextIDs = ::Il2CppList<::RPG::Client::ElfEnterNextDayHint*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHintTextIDs { static constexpr ::std::uintptr_t rva = 0xE0FF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHintTextIDs"; using Fn = Fn_GetHintTextIDs; };
    ::Il2CppList<::RPG::Client::ElfEnterNextDayHint*>* GetHintTextIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_GETHINTTEXTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfEnterNextDayHint*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_GETHINTTEXTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterNextDay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterNextDay { static constexpr ::std::uintptr_t rva = 0xE0FF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterNextDay"; using Fn = Fn_EnterNextDay; };
    ::System::Void EnterNextDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_ENTERNEXTDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_ENTERNEXTDAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowNextDayHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowNextDayHint { static constexpr ::std::uintptr_t rva = 0xE0FF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowNextDayHint"; using Fn = Fn_TryShowNextDayHint; };
    ::System::Void TryShowNextDayHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_TRYSHOWNEXTDAYHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_TRYSHOWNEXTDAYHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRandomNumbers = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetRandomNumbers { static constexpr ::std::uintptr_t rva = 0xE0FFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRandomNumbers"; using Fn = Fn_m_GetRandomNumbers; };
    ::Il2CppList<::System::Int32>* m_GetRandomNumbers(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_GETRANDOMNUMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_GETRANDOMNUMBERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadEntranceElfs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadEntranceElfs { static constexpr ::std::uintptr_t rva = 0xE0FFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadEntranceElfs"; using Fn = Fn_m_LoadEntranceElfs; };
    ::System::Void m_LoadEntranceElfs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_LOADENTRANCEELFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_LOADENTRANCEELFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnloadEntranceElfs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnloadEntranceElfs { static constexpr ::std::uintptr_t rva = 0xE0FB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadEntranceElfs"; using Fn = Fn_m_UnloadEntranceElfs; };
    ::System::Void m_UnloadEntranceElfs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_UNLOADENTRANCEELFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_UNLOADENTRANCEELFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUpdateEntranceElfs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryUpdateEntranceElfs { static constexpr ::std::uintptr_t rva = 0xE1001E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateEntranceElfs"; using Fn = Fn_TryUpdateEntranceElfs; };
    ::System::Void TryUpdateEntranceElfs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_TRYUPDATEENTRANCEELFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_TRYUPDATEENTRANCEELFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnlockOrUpgradeFacility = ::System::Void (*)(void*, ::RPG::Client::ElfFacilityDataItem*, const ::MethodInfo*);
    struct Hook_UnlockOrUpgradeFacility { static constexpr ::std::uintptr_t rva = 0xE100240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockOrUpgradeFacility"; using Fn = Fn_UnlockOrUpgradeFacility; };
    ::System::Void UnlockOrUpgradeFacility(::RPG::Client::ElfFacilityDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_UNLOCKORUPGRADEFACILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFacilityDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_UNLOCKORUPGRADEFACILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRecycle = ::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, const ::MethodInfo*);
    struct Hook_TryRecycle { static constexpr ::std::uintptr_t rva = 0xE100420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRecycle"; using Fn = Fn_TryRecycle; };
    ::System::Void TryRecycle(::RPG::Client::ElfFarmFieldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_TRYRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_TRYRECYCLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncClientStatusToServer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncClientStatusToServer { static constexpr ::std::uintptr_t rva = 0xE100690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncClientStatusToServer"; using Fn = Fn_m_SyncClientStatusToServer; };
    ::System::Void m_SyncClientStatusToServer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_SYNCCLIENTSTATUSTOSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_SYNCCLIENTSTATUSTOSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WaitSubMissionFinish = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_WaitSubMissionFinish { static constexpr ::std::uintptr_t rva = 0xE100790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WaitSubMissionFinish"; using Fn = Fn_m_WaitSubMissionFinish; };
    ::RPG::Client::Promises::IPromise* m_WaitSubMissionFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_WAITSUBMISSIONFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_WAITSUBMISSIONFINISH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSubMissionFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSubMissionFinish { static constexpr ::std::uintptr_t rva = 0xE100990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSubMissionFinish"; using Fn = Fn_m_OnSubMissionFinish; };
    ::System::Void m_OnSubMissionFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_ONSUBMISSIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_ONSUBMISSIONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResolveWaitingSubMissionFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResolveWaitingSubMissionFinish { static constexpr ::std::uintptr_t rva = 0xE0FC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveWaitingSubMissionFinish"; using Fn = Fn_m_ResolveWaitingSubMissionFinish; };
    ::System::Void m_ResolveWaitingSubMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_RESOLVEWAITINGSUBMISSIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_RESOLVEWAITINGSUBMISSIONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_EntranceConfig = ::RPG::GameCore::ElfEntranceObjects* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EntranceConfig { static constexpr ::std::uintptr_t rva = 0xE100A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EntranceConfig"; using Fn = Fn_get_u_EntranceConfig; };
    ::RPG::GameCore::ElfEntranceObjects* get_u_EntranceConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_GET_ENTRANCECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElfEntranceObjects* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_GET_ENTRANCECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareShowElfUI_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareShowElfUI_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE100D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PrepareShowElfUI>b__2_0"; using Fn = Fn_m_PrepareShowElfUI_b_u_2_0; };
    ::System::Void m_PrepareShowElfUI_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_PREPARESHOWELFUI_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_PREPARESHOWELFUI_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_WaitSubMissionFinish_b_u_60_0 = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_u_u_WaitSubMissionFinish_b_u_60_0 { static constexpr ::std::uintptr_t rva = 0xE100D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_WaitSubMissionFinish>b__60_0"; using Fn = Fn_u_u_WaitSubMissionFinish_b_u_60_0; };
    ::System::Void u_u_WaitSubMissionFinish_b_u_60_0(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFGAME_WAITSUBMISSIONFINISH_B_60_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFGAME_WAITSUBMISSIONFINISH_B_60_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfGame) == 0x98, "ElfGame size mismatch");
static_assert(offsetof(ElfGame, m_CameraPrefab) == 0x10, "ElfGame.m_CameraPrefab offset mismatch");
static_assert(offsetof(ElfGame, m_CurrentCamera) == 0x18, "ElfGame.m_CurrentCamera offset mismatch");
static_assert(offsetof(ElfGame, m_FacilitySelectEffect) == 0x20, "ElfGame.m_FacilitySelectEffect offset mismatch");
static_assert(offsetof(ElfGame, HintToastManager) == 0x28, "ElfGame.HintToastManager offset mismatch");
static_assert(offsetof(ElfGame, m_PetShowSuppressor) == 0x30, "ElfGame.m_PetShowSuppressor offset mismatch");
static_assert(offsetof(ElfGame, m_PreparetionCamera) == 0x38, "ElfGame.m_PreparetionCamera offset mismatch");
static_assert(offsetof(ElfGame, PrepareModelManager) == 0x40, "ElfGame.PrepareModelManager offset mismatch");
static_assert(offsetof(ElfGame, m_ProgressIDToElfGroupMap) == 0x48, "ElfGame.m_ProgressIDToElfGroupMap offset mismatch");
static_assert(offsetof(ElfGame, m_EntranceElfs) == 0x50, "ElfGame.m_EntranceElfs offset mismatch");
static_assert(offsetof(ElfGame, m_CameraGO) == 0x58, "ElfGame.m_CameraGO offset mismatch");
static_assert(offsetof(ElfGame, m_WaitingSubMissionFinish) == 0x60, "ElfGame.m_WaitingSubMissionFinish offset mismatch");
static_assert(offsetof(ElfGame, m_EnterNextDayEvaluator) == 0x68, "ElfGame.m_EnterNextDayEvaluator offset mismatch");
static_assert(offsetof(ElfGame, m_ActivedElfGroupID) == 0x70, "ElfGame.m_ActivedElfGroupID offset mismatch");
static_assert(offsetof(ElfGame, m_RestaurantStreamingSourcePos) == 0x74, "ElfGame.m_RestaurantStreamingSourcePos offset mismatch");
static_assert(offsetof(ElfGame, m_EntranceStreamingSourcePos) == 0x80, "ElfGame.m_EntranceStreamingSourcePos offset mismatch");
static_assert(offsetof(ElfGame, m_WaitingSubMissionID) == 0x8C, "ElfGame.m_WaitingSubMissionID offset mismatch");
static_assert(offsetof(ElfGame, m_AutoLeaveEnvAfterManage) == 0x90, "ElfGame.m_AutoLeaveEnvAfterManage offset mismatch");
static_assert(offsetof(ElfGame, m_ElfEnvCount) == 0x94, "ElfGame.m_ElfEnvCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
