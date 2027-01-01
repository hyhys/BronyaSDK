#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenGameConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenMiniGameBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenPickingGoodsMiniGame__InnerState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_CTOR_OFFSET UNITYSDK_OFFSET(0xD653B40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONGOODSCLICK_OFFSET UNITYSDK_OFFSET(0xD653BC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONAUTOINPUT_OFFSET UNITYSDK_OFFSET(0xD654740)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONINPUTDEVICECHANGED_OFFSET UNITYSDK_OFFSET(0xD654C80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SETCOUNTDOWNHANDLER_OFFSET UNITYSDK_OFFSET(0xD654DF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_REGISTERTIMECHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD654E40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_REGISTERSHOWHINTUIHANDLER_OFFSET UNITYSDK_OFFSET(0xD654E90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SETHINTDELEGATE_OFFSET UNITYSDK_OFFSET(0xD654EE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_PAUSE_OFFSET UNITYSDK_OFFSET(0xD654F30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_RESUME_OFFSET UNITYSDK_OFFSET(0xD655030)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_RESTART_OFFSET UNITYSDK_OFFSET(0xD655130)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_DOREPORT_OFFSET UNITYSDK_OFFSET(0xD655620)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_CANRESTART_OFFSET UNITYSDK_OFFSET(0xD655890)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xD6558E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONINIT_OFFSET UNITYSDK_OFFSET(0xD655A70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD656770)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSTART_OFFSET UNITYSDK_OFFSET(0xD6552C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONTICK_OFFSET UNITYSDK_OFFSET(0xD656B00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_INITGOODS_OFFSET UNITYSDK_OFFSET(0xD656320)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_INITNPCS_OFFSET UNITYSDK_OFFSET(0xD656580)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONTIMEOUT_OFFSET UNITYSDK_OFFSET(0xD656C70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SETFINISHED_OFFSET UNITYSDK_OFFSET(0xD656CE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_TRYSHOWNEXTNPC_OFFSET UNITYSDK_OFFSET(0xD6569D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_INITREQUIREGOODS_OFFSET UNITYSDK_OFFSET(0xD656F20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0xD657110)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SHOWREQUIREGOODSBUBBLE_OFFSET UNITYSDK_OFFSET(0xD6571E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_LOADNPC_OFFSET UNITYSDK_OFFSET(0xD657610)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_DESTROYCURNPCIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xD6551B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ISALLREQUIREGOODSCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD657710)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONFAIL_OFFSET UNITYSDK_OFFSET(0xD654300)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSUCCESS_OFFSET UNITYSDK_OFFSET(0xD6578B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSELECTEDGOODSCHANGED_OFFSET UNITYSDK_OFFSET(0xD657BF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_LOOKATCAMERA_OFFSET UNITYSDK_OFFSET(0xD656680)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETGOODSVIEWBYID_OFFSET UNITYSDK_OFFSET(0xD654B60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_REFRESH_OFFSET UNITYSDK_OFFSET(0xD654690)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONAUTOMODECHANGED_OFFSET UNITYSDK_OFFSET(0xD658010)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETGRADETYPE_OFFSET UNITYSDK_OFFSET(0xD655790)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_HIDEUIHINT_OFFSET UNITYSDK_OFFSET(0xD658120)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSETTLE_OFFSET UNITYSDK_OFFSET(0xD6582C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETAUTOINPUTWAITINGTIME_OFFSET UNITYSDK_OFFSET(0xD6573A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GET_TOTALTIME_OFFSET UNITYSDK_OFFSET(0xD656970)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GET_TOTALNPCCOUNT_OFFSET UNITYSDK_OFFSET(0xD6583D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SET_TOTALNPCCOUNT_OFFSET UNITYSDK_OFFSET(0xD6583E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GET_SUCCESSNPCCOUNT_OFFSET UNITYSDK_OFFSET(0xD6583F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SET_SUCCESSNPCCOUNT_OFFSET UNITYSDK_OFFSET(0xD658400)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONINIT_B_15_0_OFFSET UNITYSDK_OFFSET(0xD658410)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_TRYSHOWNEXTNPC_B_23_0_OFFSET UNITYSDK_OFFSET(0xD658470)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_TRYSHOWNEXTNPC_B_23_1_OFFSET UNITYSDK_OFFSET(0xD6586E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONFAIL_B_30_0_OFFSET UNITYSDK_OFFSET(0xD6586F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSUCCESS_B_31_0_OFFSET UNITYSDK_OFFSET(0xD658720)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenPickingGoodsMiniGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79168u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GoodsViews = 0x70u;
    static constexpr ::std::size_t kField_m_RequireGoodsList = 0x78u;
    static constexpr ::std::size_t kField_m_RequireGoodsBubbleInfo = 0x80u;
    static constexpr ::std::size_t kField_m_CountDownVisibilityHandler = 0x88u;
    static constexpr ::std::size_t kField_m_HintDelegate = 0x90u;
    static constexpr ::std::size_t kField_m_InputControl = 0x98u;
    static constexpr ::std::size_t kField_m_ConfigRef = 0xA0u;
    static constexpr ::std::size_t kField_m_CurNpcRef = 0xA8u;
    static constexpr ::std::size_t kField_m_OnTimeChanged = 0xB0u;
    static constexpr ::std::size_t kField_m_CurNpcConfig = 0xB8u;
    static constexpr ::std::size_t kField_m_TotalNpcCount_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_CurNpcIndex = 0xC4u;
    static constexpr ::std::size_t kField_m_RemainTime = 0xC8u;
    static constexpr ::std::size_t kField_m_State = 0xCCu;
    static constexpr ::std::size_t kField_m_IsPaused = 0xD0u;
    static constexpr ::std::size_t kField_m_SuccessNpcCount_k_u_BackingField = 0xD4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD653B40u;
    static constexpr ::std::uintptr_t kRva_OnGoodsClick = 0xD653BC0u;
    static constexpr ::std::uintptr_t kRva_OnAutoInput = 0xD654740u;
    static constexpr ::std::uintptr_t kRva_OnInputDeviceChanged = 0xD654C80u;
    static constexpr ::std::uintptr_t kRva_SetCountDownHandler = 0xD654DF0u;
    static constexpr ::std::uintptr_t kRva_RegisterTimeChangedCallback = 0xD654E40u;
    static constexpr ::std::uintptr_t kRva_RegisterShowHintUIHandler = 0xD654E90u;
    static constexpr ::std::uintptr_t kRva_SetHintDelegate = 0xD654EE0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xD654F30u;
    static constexpr int kSlot_Pause = 4;
    static constexpr ::std::uintptr_t kRva_Resume = 0xD655030u;
    static constexpr int kSlot_Resume = 5;
    static constexpr ::std::uintptr_t kRva_Restart = 0xD655130u;
    static constexpr int kSlot_Restart = 6;
    static constexpr ::std::uintptr_t kRva_DoReport = 0xD655620u;
    static constexpr int kSlot_DoReport = 7;
    static constexpr ::std::uintptr_t kRva_CanRestart = 0xD655890u;
    static constexpr int kSlot_CanRestart = 8;
    static constexpr ::std::uintptr_t kRva_OnUIScreenSizeChanged = 0xD6558E0u;
    static constexpr int kSlot_OnUIScreenSizeChanged = 9;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xD655A70u;
    static constexpr int kSlot_m_OnInit = 11;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD656770u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xD6552C0u;
    static constexpr int kSlot_m_OnStart = 10;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xD656B00u;
    static constexpr int kSlot_m_OnTick = 12;
    static constexpr ::std::uintptr_t kRva_m_InitGoods = 0xD656320u;
    static constexpr ::std::uintptr_t kRva_m_InitNPCs = 0xD656580u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeOut = 0xD656C70u;
    static constexpr ::std::uintptr_t kRva_m_SetFinished = 0xD656CE0u;
    static constexpr ::std::uintptr_t kRva_m_TryShowNextNPC = 0xD6569D0u;
    static constexpr ::std::uintptr_t kRva_m_InitRequireGoods = 0xD656F20u;
    static constexpr ::std::uintptr_t kRva_m_GetBubbleOffset = 0xD657110u;
    static constexpr ::std::uintptr_t kRva_m_ShowRequireGoodsBubble = 0xD6571E0u;
    static constexpr ::std::uintptr_t kRva_m_LoadNpc = 0xD657610u;
    static constexpr ::std::uintptr_t kRva_m_DestroyCurNpcImmediately = 0xD6551B0u;
    static constexpr ::std::uintptr_t kRva_m_IsAllRequireGoodsComplete = 0xD657710u;
    static constexpr ::std::uintptr_t kRva_m_OnFail = 0xD654300u;
    static constexpr ::std::uintptr_t kRva_m_OnSuccess = 0xD6578B0u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectedGoodsChanged = 0xD657BF0u;
    static constexpr ::std::uintptr_t kRva_m_LookAtCamera = 0xD656680u;
    static constexpr ::std::uintptr_t kRva_m_GetGoodsViewByID = 0xD654B60u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xD654690u;
    static constexpr ::std::uintptr_t kRva_m_OnAutoModeChanged = 0xD658010u;
    static constexpr int kSlot_m_OnAutoModeChanged = 16;
    static constexpr ::std::uintptr_t kRva_m_GetGradeType = 0xD655790u;
    static constexpr int kSlot_m_GetGradeType = 15;
    static constexpr ::std::uintptr_t kRva_m_HideUIHint = 0xD658120u;
    static constexpr ::std::uintptr_t kRva_m_OnSettle = 0xD6582C0u;
    static constexpr int kSlot_m_OnSettle = 14;
    static constexpr ::std::uintptr_t kRva_m_GetAutoInputWaitingTime = 0xD6573A0u;
    static constexpr ::std::uintptr_t kRva_get_TotalTime = 0xD656970u;
    static constexpr ::std::uintptr_t kRva_get_TotalNpcCount = 0xD6583D0u;
    static constexpr ::std::uintptr_t kRva_set_TotalNpcCount = 0xD6583E0u;
    static constexpr ::std::uintptr_t kRva_get_SuccessNpcCount = 0xD6583F0u;
    static constexpr ::std::uintptr_t kRva_set_SuccessNpcCount = 0xD658400u;
    static constexpr ::std::uintptr_t kRva_u_u_OnInit_b_u_15_0 = 0xD658410u;
    static constexpr ::std::uintptr_t kRva_u_u_TryShowNextNPC_b_u_23_0 = 0xD658470u;
    static constexpr ::std::uintptr_t kRva_u_u_TryShowNextNPC_b_u_23_1 = 0xD6586E0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnFail_b_u_30_0 = 0xD6586F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnSuccess_b_u_31_0 = 0xD658720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenPickingGoodsMiniGame_TypeDefinitionIndex = 79168u;
#pragma pack(push, 1)
class HipplenPickingGoodsMiniGame : public ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameBase {
public:
    using InnerState = ::RPG::Client::ActivityHipplen::HipplenPickingGoodsMiniGame__InnerState;
    ::Il2CppList<::PMOMDOHCCOO*>* m_GoodsViews; // 0x70
    ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>* m_RequireGoodsList; // 0x78
    ::RPG::Client::ActivityHipplen::ActivityHipplenRequireGoodsBubbleInfo* m_RequireGoodsBubbleInfo; // 0x80
    ::Il2CppObject* m_CountDownVisibilityHandler; // 0x88
    ::RPG::Client::ActivityHipplen::HipplenPickingGoodsUIHintDelegate* m_HintDelegate; // 0x90
    ::MIBJOOGFKIN* m_InputControl; // 0x98
    ::RPG::GameCore::HipplenPickingGoodsMiniGameConfig* m_ConfigRef; // 0xA0
    ::RPG::GameCore::GameEntity* m_CurNpcRef; // 0xA8
    ::Il2CppObject* m_OnTimeChanged; // 0xB0
    ::RPG::GameCore::HipplenPickingGoodsNPCConfig* m_CurNpcConfig; // 0xB8
    ::System::Int32 m_TotalNpcCount_k_u_BackingField; // 0xC0
    ::System::Int32 m_CurNpcIndex; // 0xC4
    ::System::Single m_RemainTime; // 0xC8
    ::RPG::Client::ActivityHipplen::HipplenPickingGoodsMiniGame__InnerState m_State; // 0xCC
    ::System::Boolean m_IsPaused; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Int32 m_SuccessNpcCount_k_u_BackingField; // 0xD4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD653B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGoodsClick = ::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*);
    struct Hook_OnGoodsClick { static constexpr ::std::uintptr_t rva = 0xD653BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGoodsClick"; using Fn = Fn_OnGoodsClick; };
    ::System::Void OnGoodsClick(::PMOMDOHCCOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONGOODSCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONGOODSCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAutoInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAutoInput { static constexpr ::std::uintptr_t rva = 0xD654740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAutoInput"; using Fn = Fn_OnAutoInput; };
    ::System::Void OnAutoInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONAUTOINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONAUTOINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInputDeviceChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInputDeviceChanged { static constexpr ::std::uintptr_t rva = 0xD654C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInputDeviceChanged"; using Fn = Fn_OnInputDeviceChanged; };
    ::System::Void OnInputDeviceChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONINPUTDEVICECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONINPUTDEVICECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCountDownHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCountDownHandler { static constexpr ::std::uintptr_t rva = 0xD654DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCountDownHandler"; using Fn = Fn_SetCountDownHandler; };
    ::System::Void SetCountDownHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SETCOUNTDOWNHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SETCOUNTDOWNHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterTimeChangedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterTimeChangedCallback { static constexpr ::std::uintptr_t rva = 0xD654E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTimeChangedCallback"; using Fn = Fn_RegisterTimeChangedCallback; };
    ::System::Void RegisterTimeChangedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_REGISTERTIMECHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_REGISTERTIMECHANGEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterShowHintUIHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterShowHintUIHandler { static constexpr ::std::uintptr_t rva = 0xD654E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterShowHintUIHandler"; using Fn = Fn_RegisterShowHintUIHandler; };
    ::System::Void RegisterShowHintUIHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_REGISTERSHOWHINTUIHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_REGISTERSHOWHINTUIHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHintDelegate = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::HipplenPickingGoodsUIHintDelegate*, const ::MethodInfo*);
    struct Hook_SetHintDelegate { static constexpr ::std::uintptr_t rva = 0xD654EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHintDelegate"; using Fn = Fn_SetHintDelegate; };
    ::System::Void SetHintDelegate(::RPG::Client::ActivityHipplen::HipplenPickingGoodsUIHintDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SETHINTDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::HipplenPickingGoodsUIHintDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SETHINTDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xD654F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Pause() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xD655030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Resume() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Restart { static constexpr ::std::uintptr_t rva = 0xD655130u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart; };
    ::System::Void Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Restart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DoReport = ::System::Void (*)(void*, ::ELMBLCNMADI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoReport { static constexpr ::std::uintptr_t rva = 0xD655620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DoReport"; using Fn = Fn_DoReport; };
    ::System::Void DoReport(::ELMBLCNMADI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_DOREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELMBLCNMADI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_DOREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoReport(::ELMBLCNMADI* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CanRestart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanRestart { static constexpr ::std::uintptr_t rva = 0xD655890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CanRestart"; using Fn = Fn_CanRestart; };
    ::System::Boolean CanRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_CANRESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_CANRESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanRestart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnUIScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xD6558E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnUIScreenSizeChanged"; using Fn = Fn_OnUIScreenSizeChanged; };
    ::System::Void OnUIScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUIScreenSizeChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xD655A70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD656770u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xD6552C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xD656B00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_InitGoods = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGoods { static constexpr ::std::uintptr_t rva = 0xD656320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGoods"; using Fn = Fn_m_InitGoods; };
    ::System::Void m_InitGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_INITGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_INITGOODS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitNPCs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNPCs { static constexpr ::std::uintptr_t rva = 0xD656580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNPCs"; using Fn = Fn_m_InitNPCs; };
    ::System::Void m_InitNPCs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_INITNPCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_INITNPCS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTimeOut { static constexpr ::std::uintptr_t rva = 0xD656C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeOut"; using Fn = Fn_m_OnTimeOut; };
    ::System::Void m_OnTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetFinished { static constexpr ::std::uintptr_t rva = 0xD656CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFinished"; using Fn = Fn_m_SetFinished; };
    ::System::Void m_SetFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SETFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SETFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowNextNPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowNextNPC { static constexpr ::std::uintptr_t rva = 0xD6569D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowNextNPC"; using Fn = Fn_m_TryShowNextNPC; };
    ::System::Void m_TryShowNextNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_TRYSHOWNEXTNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_TRYSHOWNEXTNPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRequireGoods = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRequireGoods { static constexpr ::std::uintptr_t rva = 0xD656F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRequireGoods"; using Fn = Fn_m_InitRequireGoods; };
    ::System::Void m_InitRequireGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_INITREQUIREGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_INITREQUIREGOODS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBubbleOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBubbleOffset { static constexpr ::std::uintptr_t rva = 0xD657110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBubbleOffset"; using Fn = Fn_m_GetBubbleOffset; };
    ::UnityEngine::Vector3 m_GetBubbleOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETBUBBLEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETBUBBLEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowRequireGoodsBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowRequireGoodsBubble { static constexpr ::std::uintptr_t rva = 0xD6571E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowRequireGoodsBubble"; using Fn = Fn_m_ShowRequireGoodsBubble; };
    ::System::Void m_ShowRequireGoodsBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SHOWREQUIREGOODSBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SHOWREQUIREGOODSBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadNpc = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_m_LoadNpc { static constexpr ::std::uintptr_t rva = 0xD657610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadNpc"; using Fn = Fn_m_LoadNpc; };
    ::System::Void m_LoadNpc(::System::String* a1, ::System::Boolean a2, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_LOADNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_LOADNPC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DestroyCurNpcImmediately = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DestroyCurNpcImmediately { static constexpr ::std::uintptr_t rva = 0xD6551B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DestroyCurNpcImmediately"; using Fn = Fn_m_DestroyCurNpcImmediately; };
    ::System::Void m_DestroyCurNpcImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_DESTROYCURNPCIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_DESTROYCURNPCIMMEDIATELY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllRequireGoodsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsAllRequireGoodsComplete { static constexpr ::std::uintptr_t rva = 0xD657710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsAllRequireGoodsComplete"; using Fn = Fn_m_IsAllRequireGoodsComplete; };
    ::System::Boolean m_IsAllRequireGoodsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ISALLREQUIREGOODSCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ISALLREQUIREGOODSCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFail { static constexpr ::std::uintptr_t rva = 0xD654300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFail"; using Fn = Fn_m_OnFail; };
    ::System::Void m_OnFail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONFAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSuccess { static constexpr ::std::uintptr_t rva = 0xD6578B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSuccess"; using Fn = Fn_m_OnSuccess; };
    ::System::Void m_OnSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelectedGoodsChanged = ::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*);
    struct Hook_m_OnSelectedGoodsChanged { static constexpr ::std::uintptr_t rva = 0xD657BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectedGoodsChanged"; using Fn = Fn_m_OnSelectedGoodsChanged; };
    ::System::Void m_OnSelectedGoodsChanged(::PMOMDOHCCOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSELECTEDGOODSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSELECTEDGOODSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LookAtCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LookAtCamera { static constexpr ::std::uintptr_t rva = 0xD656680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LookAtCamera"; using Fn = Fn_m_LookAtCamera; };
    ::System::Void m_LookAtCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_LOOKATCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_LOOKATCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGoodsViewByID = ::PMOMDOHCCOO* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetGoodsViewByID { static constexpr ::std::uintptr_t rva = 0xD654B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGoodsViewByID"; using Fn = Fn_m_GetGoodsViewByID; };
    ::PMOMDOHCCOO* m_GetGoodsViewByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETGOODSVIEWBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMOMDOHCCOO* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETGOODSVIEWBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xD654690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAutoModeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAutoModeChanged { static constexpr ::std::uintptr_t rva = 0xD658010u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_OnAutoModeChanged"; using Fn = Fn_m_OnAutoModeChanged; };
    ::System::Void m_OnAutoModeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONAUTOMODECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONAUTOMODECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnAutoModeChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_GetGradeType = ::RPG::GameCore::HipplenGameGradeType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGradeType { static constexpr ::std::uintptr_t rva = 0xD655790u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_GetGradeType"; using Fn = Fn_m_GetGradeType; };
    ::RPG::GameCore::HipplenGameGradeType m_GetGradeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETGRADETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenGameGradeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETGRADETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::HipplenGameGradeType CallVirtual_m_GetGradeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::HipplenGameGradeType>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_HideUIHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideUIHint { static constexpr ::std::uintptr_t rva = 0xD658120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideUIHint"; using Fn = Fn_m_HideUIHint; };
    ::System::Void m_HideUIHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_HIDEUIHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_HIDEUIHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSettle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSettle { static constexpr ::std::uintptr_t rva = 0xD6582C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnSettle"; using Fn = Fn_m_OnSettle; };
    ::System::Void m_OnSettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSettle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_GetAutoInputWaitingTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAutoInputWaitingTime { static constexpr ::std::uintptr_t rva = 0xD6573A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAutoInputWaitingTime"; using Fn = Fn_m_GetAutoInputWaitingTime; };
    ::System::Single m_GetAutoInputWaitingTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETAUTOINPUTWAITINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GETAUTOINPUTWAITINGTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalTime { static constexpr ::std::uintptr_t rva = 0xD656970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalTime"; using Fn = Fn_get_TotalTime; };
    ::System::Single get_TotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GET_TOTALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GET_TOTALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalNpcCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNpcCount { static constexpr ::std::uintptr_t rva = 0xD6583D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalNpcCount"; using Fn = Fn_get_TotalNpcCount; };
    ::System::Int32 get_TotalNpcCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GET_TOTALNPCCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GET_TOTALNPCCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalNpcCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalNpcCount { static constexpr ::std::uintptr_t rva = 0xD6583E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalNpcCount"; using Fn = Fn_set_TotalNpcCount; };
    ::System::Void set_TotalNpcCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SET_TOTALNPCCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SET_TOTALNPCCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuccessNpcCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuccessNpcCount { static constexpr ::std::uintptr_t rva = 0xD6583F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuccessNpcCount"; using Fn = Fn_get_SuccessNpcCount; };
    ::System::Int32 get_SuccessNpcCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GET_SUCCESSNPCCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_GET_SUCCESSNPCCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SuccessNpcCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SuccessNpcCount { static constexpr ::std::uintptr_t rva = 0xD658400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuccessNpcCount"; using Fn = Fn_set_SuccessNpcCount; };
    ::System::Void set_SuccessNpcCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SET_SUCCESSNPCCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_SET_SUCCESSNPCCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnInit_b_u_15_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnInit_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xD658410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnInit>b__15_0"; using Fn = Fn_u_u_OnInit_b_u_15_0; };
    ::System::Void u_u_OnInit_b_u_15_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONINIT_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONINIT_B_15_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryShowNextNPC_b_u_23_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryShowNextNPC_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xD658470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryShowNextNPC>b__23_0"; using Fn = Fn_u_u_TryShowNextNPC_b_u_23_0; };
    ::System::Void u_u_TryShowNextNPC_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_TRYSHOWNEXTNPC_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_TRYSHOWNEXTNPC_B_23_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryShowNextNPC_b_u_23_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryShowNextNPC_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xD6586E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryShowNextNPC>b__23_1"; using Fn = Fn_u_u_TryShowNextNPC_b_u_23_1; };
    ::System::Void u_u_TryShowNextNPC_b_u_23_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_TRYSHOWNEXTNPC_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_TRYSHOWNEXTNPC_B_23_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnFail_b_u_30_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnFail_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xD6586F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnFail>b__30_0"; using Fn = Fn_u_u_OnFail_b_u_30_0; };
    ::System::Void u_u_OnFail_b_u_30_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONFAIL_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONFAIL_B_30_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnSuccess_b_u_31_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnSuccess_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xD658720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnSuccess>b__31_0"; using Fn = Fn_u_u_OnSuccess_b_u_31_0; };
    ::System::Void u_u_OnSuccess_b_u_31_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSUCCESS_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENPICKINGGOODSMINIGAME_ONSUCCESS_B_31_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenPickingGoodsMiniGame) == 0xD8, "HipplenPickingGoodsMiniGame size mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_GoodsViews) == 0x70, "HipplenPickingGoodsMiniGame.m_GoodsViews offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_RequireGoodsList) == 0x78, "HipplenPickingGoodsMiniGame.m_RequireGoodsList offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_RequireGoodsBubbleInfo) == 0x80, "HipplenPickingGoodsMiniGame.m_RequireGoodsBubbleInfo offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_CountDownVisibilityHandler) == 0x88, "HipplenPickingGoodsMiniGame.m_CountDownVisibilityHandler offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_HintDelegate) == 0x90, "HipplenPickingGoodsMiniGame.m_HintDelegate offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_InputControl) == 0x98, "HipplenPickingGoodsMiniGame.m_InputControl offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_ConfigRef) == 0xA0, "HipplenPickingGoodsMiniGame.m_ConfigRef offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_CurNpcRef) == 0xA8, "HipplenPickingGoodsMiniGame.m_CurNpcRef offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_OnTimeChanged) == 0xB0, "HipplenPickingGoodsMiniGame.m_OnTimeChanged offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_CurNpcConfig) == 0xB8, "HipplenPickingGoodsMiniGame.m_CurNpcConfig offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_TotalNpcCount_k_u_BackingField) == 0xC0, "HipplenPickingGoodsMiniGame.m_TotalNpcCount_k_u_BackingField offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_CurNpcIndex) == 0xC4, "HipplenPickingGoodsMiniGame.m_CurNpcIndex offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_RemainTime) == 0xC8, "HipplenPickingGoodsMiniGame.m_RemainTime offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_State) == 0xCC, "HipplenPickingGoodsMiniGame.m_State offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_IsPaused) == 0xD0, "HipplenPickingGoodsMiniGame.m_IsPaused offset mismatch");
static_assert(offsetof(HipplenPickingGoodsMiniGame, m_SuccessNpcCount_k_u_BackingField) == 0xD4, "HipplenPickingGoodsMiniGame.m_SuccessNpcCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
