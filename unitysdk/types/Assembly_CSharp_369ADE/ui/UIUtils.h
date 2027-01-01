#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UIUTILS_GET_UISCALEFACTOR_OFFSET UNITYSDK_OFFSET(0xF8B56C0)
#define RPG_CLIENT_UIUTILS_GET_ISGAMEPADMODE_OFFSET UNITYSDK_OFFSET(0xF8B5740)
#define RPG_CLIENT_UIUTILS_GET_ISMOBILEUI_OFFSET UNITYSDK_OFFSET(0xF8B5B00)
#define RPG_CLIENT_UIUTILS_GET_ISPCMODE_OFFSET UNITYSDK_OFFSET(0xF8B5830)
#define RPG_CLIENT_UIUTILS_GET_ISMOBILEGAMEPADMODE_OFFSET UNITYSDK_OFFSET(0xF8B5A50)
#define RPG_CLIENT_UIUTILS_GET_ISGAMEPADINPUT_OFFSET UNITYSDK_OFFSET(0xF8A3C00)
#define RPG_CLIENT_UIUTILS_GET_ISACCESSGAMEPAD_OFFSET UNITYSDK_OFFSET(0xF8B5B40)
#define RPG_CLIENT_UIUTILS_GET_ISSHOWCURSOR_OFFSET UNITYSDK_OFFSET(0xF8B6050)
#define RPG_CLIENT_UIUTILS_GET_ISLOCKINPUTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF8B6100)
#define RPG_CLIENT_UIUTILS_GET_ISADVENTUREPHASE_OFFSET UNITYSDK_OFFSET(0xF8B6210)
#define RPG_CLIENT_UIUTILS_GET_ISBATTLEGAMEPHASE_OFFSET UNITYSDK_OFFSET(0xF8B6320)
#define RPG_CLIENT_UIUTILS_GET_ISINFIVEDIMGAME_OFFSET UNITYSDK_OFFSET(0xF8B6430)
#define RPG_CLIENT_UIUTILS_GET_ISSHOWFIVEDIMSETTINGKEY_OFFSET UNITYSDK_OFFSET(0xF8B64F0)
#define RPG_CLIENT_UIUTILS_GET_ISINFOURROTATEVOXELGAME_OFFSET UNITYSDK_OFFSET(0xF8B6540)
#define RPG_CLIENT_UIUTILS_GET_ISANDROIDUSEVULKAN_OFFSET UNITYSDK_OFFSET(0xF8B6670)
#define RPG_CLIENT_UIUTILS_SET_ISANDROIDUSEVULKAN_OFFSET UNITYSDK_OFFSET(0xF8B66D0)
#define RPG_CLIENT_UIUTILS_GET_SUBMITBUTTONTYPE_OFFSET UNITYSDK_OFFSET(0xF8B6730)
#define RPG_CLIENT_UIUTILS_GET_CANCELBUTTONTYPE_OFFSET UNITYSDK_OFFSET(0xF8B67C0)
#define RPG_CLIENT_UIUTILS_GETGAMEPADTIPICONBYTYPE_OFFSET UNITYSDK_OFFSET(0xF8B6850)
#define RPG_CLIENT_UIUTILS_GETKEYBOARDTIPTEXTIDBYKEYINT_OFFSET UNITYSDK_OFFSET(0xF8B6990)
#define RPG_CLIENT_UIUTILS_GETKEYBOARDTIPTEXTIDBYKEY_OFFSET UNITYSDK_OFFSET(0xF8B6A90)
#define RPG_CLIENT_UIUTILS_VIBRATE_OFFSET UNITYSDK_OFFSET(0xF8B6D20)
#define RPG_CLIENT_UIUTILS_STOPVIBRATION_OFFSET UNITYSDK_OFFSET(0xF8B6EE0)
#define RPG_CLIENT_UIUTILS_GETANGLEBYPOS_OFFSET UNITYSDK_OFFSET(0xF8B7090)
#define RPG_CLIENT_UIUTILS_GETWHEELITEMINDEXBYEIGHTWHEEL_OFFSET UNITYSDK_OFFSET(0xF8B71A0)
#define RPG_CLIENT_UIUTILS_GETWHEELITEMINDEXBYFOURWHEEL_OFFSET UNITYSDK_OFFSET(0xF8B7370)
#define RPG_CLIENT_UIUTILS_GETRECTTRANSFORMCENTERPOSITION_OFFSET UNITYSDK_OFFSET(0xF8B74C0)
#define RPG_CLIENT_UIUTILS_SETEMISSIONENABLE_OFFSET UNITYSDK_OFFSET(0xF8B75A0)
#define RPG_CLIENT_UIUTILS_REMOVEGAMEOBJECTCLONENAME_OFFSET UNITYSDK_OFFSET(0xF8B76E0)
#define RPG_CLIENT_UIUTILS_CHANGECANVASSORTINGORDER_OFFSET UNITYSDK_OFFSET(0xF8B7770)
#define RPG_CLIENT_UIUTILS_SHOWRETERRORUI_OFFSET UNITYSDK_OFFSET(0xF8B7860)
#define RPG_CLIENT_UIUTILS_RAYCASTBYPOINTPOS_OFFSET UNITYSDK_OFFSET(0xF8B78D0)
#define RPG_CLIENT_UIUTILS_RAYCASTALLBYPOINTPOS_OFFSET UNITYSDK_OFFSET(0xF8B7BB0)
#define RPG_CLIENT_UIUTILS_RAYCASTBYMOUSEORTOUCH_OFFSET UNITYSDK_OFFSET(0xF8B8370)
#define RPG_CLIENT_UIUTILS_RAYCASTBYMOUSEORTOUCH_OFFSET_2 UNITYSDK_OFFSET(0xF8B8680)
#define RPG_CLIENT_UIUTILS_RAYCASTALLBYMOUSEORTOUCH_OFFSET UNITYSDK_OFFSET(0xF8B8990)
#define RPG_CLIENT_UIUTILS_GETTOUCHPOSITION_OFFSET UNITYSDK_OFFSET(0xF8B9180)
#define RPG_CLIENT_UIUTILS_GETMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0xF8B9230)
#define RPG_CLIENT_UIUTILS_CENTERTARGETINSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xF8B92B0)
#define RPG_CLIENT_UIUTILS_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0xF8B9490)
#define RPG_CLIENT_UIUTILS_GETSUBSTRINGBYCHARCOUNT_OFFSET UNITYSDK_OFFSET(0xF8B94E0)
#define RPG_CLIENT_UIUTILS_GET_ISMOBILEGAMEPADMODEBYSETTING_OFFSET UNITYSDK_OFFSET(0xF8B9580)
#define RPG_CLIENT_UIUTILS_SET_ISMOBILEGAMEPADMODEBYSETTING_OFFSET UNITYSDK_OFFSET(0xF8B95C0)
#define RPG_CLIENT_UIUTILS_DETERMINEMOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0xF8B9600)
#define RPG_CLIENT_UIUTILS_DETERMINELEFTSTICKMOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0xF8B96D0)
#define RPG_CLIENT_UIUTILS_GETITEMCORNERWORLDPOSARRAY_OFFSET UNITYSDK_OFFSET(0xF8B99B0)
#define RPG_CLIENT_UIUTILS_WORLDTOUILOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xF8B9A20)
#define RPG_CLIENT_UIUTILS_CLAMPSCREENPOINT_OFFSET UNITYSDK_OFFSET(0xF8B9BA0)
#define RPG_CLIENT_UIUTILS_GETINCONTROLINPUTVALUE_OFFSET UNITYSDK_OFFSET(0xF8B9DF0)
#define RPG_CLIENT_UIUTILS_SUSPENDUICAMERAINPUT_OFFSET UNITYSDK_OFFSET(0xF8B9FF0)
#define RPG_CLIENT_UIUTILS_RESUMEUICAMERAINPUT_OFFSET UNITYSDK_OFFSET(0xF8BA250)
#define RPG_CLIENT_UIUTILS_CREATEBLOCKER_OFFSET UNITYSDK_OFFSET(0xF8BA2B0)
#define RPG_CLIENT_UIUTILS_RAYCAST_OFFSET UNITYSDK_OFFSET(0xF8BA720)

namespace RPG::Client {
namespace offsets {
struct UIUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76535u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_IsMobileGamePadModeBySetting = 0xFC00u;
    static constexpr ::std::uintptr_t kRva_get_UIScaleFactor = 0xF8B56C0u;
    static constexpr ::std::uintptr_t kRva_get_IsGamePadMode = 0xF8B5740u;
    static constexpr ::std::uintptr_t kRva_get_IsMobileUI = 0xF8B5B00u;
    static constexpr ::std::uintptr_t kRva_get_IsPCMode = 0xF8B5830u;
    static constexpr ::std::uintptr_t kRva_get_IsMobileGamePadMode = 0xF8B5A50u;
    static constexpr ::std::uintptr_t kRva_get_IsGamePadInput = 0xF8A3C00u;
    static constexpr ::std::uintptr_t kRva_get_IsAccessGamePad = 0xF8B5B40u;
    static constexpr ::std::uintptr_t kRva_get_IsShowCursor = 0xF8B6050u;
    static constexpr ::std::uintptr_t kRva_get_IsLockInputController = 0xF8B6100u;
    static constexpr ::std::uintptr_t kRva_get_IsAdventurePhase = 0xF8B6210u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleGamePhase = 0xF8B6320u;
    static constexpr ::std::uintptr_t kRva_get_IsInFiveDimGame = 0xF8B6430u;
    static constexpr ::std::uintptr_t kRva_get_IsShowFiveDimSettingKey = 0xF8B64F0u;
    static constexpr ::std::uintptr_t kRva_get_IsInFourRotateVoxelGame = 0xF8B6540u;
    static constexpr ::std::uintptr_t kRva_get_IsAndroidUseVulkan = 0xF8B6670u;
    static constexpr ::std::uintptr_t kRva_set_IsAndroidUseVulkan = 0xF8B66D0u;
    static constexpr ::std::uintptr_t kRva_get_SubmitButtonType = 0xF8B6730u;
    static constexpr ::std::uintptr_t kRva_get_CancelButtonType = 0xF8B67C0u;
    static constexpr ::std::uintptr_t kRva_GetGamepadTipIconByType = 0xF8B6850u;
    static constexpr ::std::uintptr_t kRva_GetKeyboardTipTextIDByKeyInt = 0xF8B6990u;
    static constexpr ::std::uintptr_t kRva_GetKeyboardTipTextIDByKey = 0xF8B6A90u;
    static constexpr ::std::uintptr_t kRva_Vibrate = 0xF8B6D20u;
    static constexpr ::std::uintptr_t kRva_StopVibration = 0xF8B6EE0u;
    static constexpr ::std::uintptr_t kRva_GetAngleByPos = 0xF8B7090u;
    static constexpr ::std::uintptr_t kRva_GetWheelItemIndexByEightWheel = 0xF8B71A0u;
    static constexpr ::std::uintptr_t kRva_GetWheelItemIndexByFourWheel = 0xF8B7370u;
    static constexpr ::std::uintptr_t kRva_GetRectTransformCenterPosition = 0xF8B74C0u;
    static constexpr ::std::uintptr_t kRva_SetEmissionEnable = 0xF8B75A0u;
    static constexpr ::std::uintptr_t kRva_RemoveGameObjectCloneName = 0xF8B76E0u;
    static constexpr ::std::uintptr_t kRva_ChangeCanvasSortingOrder = 0xF8B7770u;
    static constexpr ::std::uintptr_t kRva_ShowRetErrorUI = 0xF8B7860u;
    static constexpr ::std::uintptr_t kRva_RaycastByPointPos = 0xF8B78D0u;
    static constexpr ::std::uintptr_t kRva_RaycastAllByPointPos = 0xF8B7BB0u;
    static constexpr ::std::uintptr_t kRva_RaycastByMouseOrTouch = 0xF8B8370u;
    static constexpr ::std::uintptr_t kRva_RaycastByMouseOrTouch_2 = 0xF8B8680u;
    static constexpr ::std::uintptr_t kRva_RaycastAllByMouseOrTouch = 0xF8B8990u;
    static constexpr ::std::uintptr_t kRva_GetTouchPosition = 0xF8B9180u;
    static constexpr ::std::uintptr_t kRva_GetMousePosition = 0xF8B9230u;
    static constexpr ::std::uintptr_t kRva_CenterTargetInScrollRect = 0xF8B92B0u;
    static constexpr ::std::uintptr_t kRva_GetCharCount = 0xF8B9490u;
    static constexpr ::std::uintptr_t kRva_GetSubStringByCharCount = 0xF8B94E0u;
    static constexpr ::std::uintptr_t kRva_get_IsMobileGamePadModeBySetting = 0xF8B9580u;
    static constexpr ::std::uintptr_t kRva_set_IsMobileGamePadModeBySetting = 0xF8B95C0u;
    static constexpr ::std::uintptr_t kRva_DetermineMoveDirection = 0xF8B9600u;
    static constexpr ::std::uintptr_t kRva_DetermineLeftStickMoveDirection = 0xF8B96D0u;
    static constexpr ::std::uintptr_t kRva_GetItemCornerWorldPosArray = 0xF8B99B0u;
    static constexpr ::std::uintptr_t kRva_WorldToUILocalPosition = 0xF8B9A20u;
    static constexpr ::std::uintptr_t kRva_ClampScreenPoint = 0xF8B9BA0u;
    static constexpr ::std::uintptr_t kRva_GetIncontrolInputValue = 0xF8B9DF0u;
    static constexpr ::std::uintptr_t kRva_SuspendUICameraInput = 0xF8B9FF0u;
    static constexpr ::std::uintptr_t kRva_ResumeUICameraInput = 0xF8BA250u;
    static constexpr ::std::uintptr_t kRva_CreateBlocker = 0xF8BA2B0u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0xF8BA720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIUtils_TypeDefinitionIndex = 76535u;
#pragma pack(push, 1)
class UIUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass67_0 = ::RPG::Client::UIUtils__u_u_c_u_DisplayClass67_0;
    using u_u_c_u_DisplayClass69_0 = ::RPG::Client::UIUtils__u_u_c_u_DisplayClass69_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsMobileGamePadModeBySetting() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIUtils_TypeDefinitionIndex, 0xFC00u));
    }
    using Fn_get_UIScaleFactor = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_UIScaleFactor { static constexpr ::std::uintptr_t rva = 0xF8B56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIScaleFactor"; using Fn = Fn_get_UIScaleFactor; };
    static ::System::Single get_UIScaleFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_UISCALEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_UISCALEFACTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsGamePadMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsGamePadMode { static constexpr ::std::uintptr_t rva = 0xF8B5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGamePadMode"; using Fn = Fn_get_IsGamePadMode; };
    static ::System::Boolean get_IsGamePadMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISGAMEPADMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISGAMEPADMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsMobileUI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsMobileUI { static constexpr ::std::uintptr_t rva = 0xF8B5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMobileUI"; using Fn = Fn_get_IsMobileUI; };
    static ::System::Boolean get_IsMobileUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISMOBILEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISMOBILEUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsPCMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsPCMode { static constexpr ::std::uintptr_t rva = 0xF8B5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPCMode"; using Fn = Fn_get_IsPCMode; };
    static ::System::Boolean get_IsPCMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISPCMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISPCMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsMobileGamePadMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsMobileGamePadMode { static constexpr ::std::uintptr_t rva = 0xF8B5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMobileGamePadMode"; using Fn = Fn_get_IsMobileGamePadMode; };
    static ::System::Boolean get_IsMobileGamePadMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISMOBILEGAMEPADMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISMOBILEGAMEPADMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsGamePadInput = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsGamePadInput { static constexpr ::std::uintptr_t rva = 0xF8A3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGamePadInput"; using Fn = Fn_get_IsGamePadInput; };
    static ::System::Boolean get_IsGamePadInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISGAMEPADINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISGAMEPADINPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsAccessGamePad = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAccessGamePad { static constexpr ::std::uintptr_t rva = 0xF8B5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAccessGamePad"; using Fn = Fn_get_IsAccessGamePad; };
    static ::System::Boolean get_IsAccessGamePad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISACCESSGAMEPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISACCESSGAMEPAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsShowCursor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsShowCursor { static constexpr ::std::uintptr_t rva = 0xF8B6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowCursor"; using Fn = Fn_get_IsShowCursor; };
    static ::System::Boolean get_IsShowCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISSHOWCURSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISSHOWCURSOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsLockInputController = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsLockInputController { static constexpr ::std::uintptr_t rva = 0xF8B6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLockInputController"; using Fn = Fn_get_IsLockInputController; };
    static ::System::Boolean get_IsLockInputController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISLOCKINPUTCONTROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISLOCKINPUTCONTROLLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsAdventurePhase = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAdventurePhase { static constexpr ::std::uintptr_t rva = 0xF8B6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAdventurePhase"; using Fn = Fn_get_IsAdventurePhase; };
    static ::System::Boolean get_IsAdventurePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISADVENTUREPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISADVENTUREPHASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsBattleGamePhase = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsBattleGamePhase { static constexpr ::std::uintptr_t rva = 0xF8B6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleGamePhase"; using Fn = Fn_get_IsBattleGamePhase; };
    static ::System::Boolean get_IsBattleGamePhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISBATTLEGAMEPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISBATTLEGAMEPHASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInFiveDimGame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsInFiveDimGame { static constexpr ::std::uintptr_t rva = 0xF8B6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFiveDimGame"; using Fn = Fn_get_IsInFiveDimGame; };
    static ::System::Boolean get_IsInFiveDimGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISINFIVEDIMGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISINFIVEDIMGAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsShowFiveDimSettingKey = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsShowFiveDimSettingKey { static constexpr ::std::uintptr_t rva = 0xF8B64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowFiveDimSettingKey"; using Fn = Fn_get_IsShowFiveDimSettingKey; };
    static ::System::Boolean get_IsShowFiveDimSettingKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISSHOWFIVEDIMSETTINGKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISSHOWFIVEDIMSETTINGKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInFourRotateVoxelGame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsInFourRotateVoxelGame { static constexpr ::std::uintptr_t rva = 0xF8B6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFourRotateVoxelGame"; using Fn = Fn_get_IsInFourRotateVoxelGame; };
    static ::System::Boolean get_IsInFourRotateVoxelGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISINFOURROTATEVOXELGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISINFOURROTATEVOXELGAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsAndroidUseVulkan = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsAndroidUseVulkan { static constexpr ::std::uintptr_t rva = 0xF8B6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAndroidUseVulkan"; using Fn = Fn_get_IsAndroidUseVulkan; };
    static ::System::Boolean get_IsAndroidUseVulkan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISANDROIDUSEVULKAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISANDROIDUSEVULKAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsAndroidUseVulkan = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAndroidUseVulkan { static constexpr ::std::uintptr_t rva = 0xF8B66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAndroidUseVulkan"; using Fn = Fn_set_IsAndroidUseVulkan; };
    static ::System::Void set_IsAndroidUseVulkan(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_SET_ISANDROIDUSEVULKAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_SET_ISANDROIDUSEVULKAN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SubmitButtonType = ::InControl::InputControlType (*)(const ::MethodInfo*);
    struct Hook_get_SubmitButtonType { static constexpr ::std::uintptr_t rva = 0xF8B6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitButtonType"; using Fn = Fn_get_SubmitButtonType; };
    static ::InControl::InputControlType get_SubmitButtonType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_SUBMITBUTTONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_SUBMITBUTTONTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CancelButtonType = ::InControl::InputControlType (*)(const ::MethodInfo*);
    struct Hook_get_CancelButtonType { static constexpr ::std::uintptr_t rva = 0xF8B67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancelButtonType"; using Fn = Fn_get_CancelButtonType; };
    static ::InControl::InputControlType get_CancelButtonType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_CANCELBUTTONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_CANCELBUTTONTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGamepadTipIconByType = ::System::String* (*)(::System::String*, ::InControl::InputDeviceStyle, const ::MethodInfo*);
    struct Hook_GetGamepadTipIconByType { static constexpr ::std::uintptr_t rva = 0xF8B6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGamepadTipIconByType"; using Fn = Fn_GetGamepadTipIconByType; };
    static ::System::String* GetGamepadTipIconByType(::System::String* a1, ::InControl::InputDeviceStyle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETGAMEPADTIPICONBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::InControl::InputDeviceStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETGAMEPADTIPICONBYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetKeyboardTipTextIDByKeyInt = ::RPG::Client::TextID (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetKeyboardTipTextIDByKeyInt { static constexpr ::std::uintptr_t rva = 0xF8B6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyboardTipTextIDByKeyInt"; using Fn = Fn_GetKeyboardTipTextIDByKeyInt; };
    static ::RPG::Client::TextID GetKeyboardTipTextIDByKeyInt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETKEYBOARDTIPTEXTIDBYKEYINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETKEYBOARDTIPTEXTIDBYKEYINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyboardTipTextIDByKey = ::RPG::Client::TextID (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetKeyboardTipTextIDByKey { static constexpr ::std::uintptr_t rva = 0xF8B6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyboardTipTextIDByKey"; using Fn = Fn_GetKeyboardTipTextIDByKey; };
    static ::RPG::Client::TextID GetKeyboardTipTextIDByKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETKEYBOARDTIPTEXTIDBYKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETKEYBOARDTIPTEXTIDBYKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Vibrate = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Vibrate { static constexpr ::std::uintptr_t rva = 0xF8B6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Vibrate"; using Fn = Fn_Vibrate; };
    static ::System::Void Vibrate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_VIBRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_VIBRATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopVibration = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StopVibration { static constexpr ::std::uintptr_t rva = 0xF8B6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopVibration"; using Fn = Fn_StopVibration; };
    static ::System::Void StopVibration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_STOPVIBRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_STOPVIBRATION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAngleByPos = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetAngleByPos { static constexpr ::std::uintptr_t rva = 0xF8B7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAngleByPos"; using Fn = Fn_GetAngleByPos; };
    static ::System::Single GetAngleByPos(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETANGLEBYPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETANGLEBYPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWheelItemIndexByEightWheel = ::System::Int32 (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetWheelItemIndexByEightWheel { static constexpr ::std::uintptr_t rva = 0xF8B71A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWheelItemIndexByEightWheel"; using Fn = Fn_GetWheelItemIndexByEightWheel; };
    static ::System::Int32 GetWheelItemIndexByEightWheel(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETWHEELITEMINDEXBYEIGHTWHEEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETWHEELITEMINDEXBYEIGHTWHEEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWheelItemIndexByFourWheel = ::System::Int32 (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetWheelItemIndexByFourWheel { static constexpr ::std::uintptr_t rva = 0xF8B7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWheelItemIndexByFourWheel"; using Fn = Fn_GetWheelItemIndexByFourWheel; };
    static ::System::Int32 GetWheelItemIndexByFourWheel(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETWHEELITEMINDEXBYFOURWHEEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETWHEELITEMINDEXBYFOURWHEEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRectTransformCenterPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetRectTransformCenterPosition { static constexpr ::std::uintptr_t rva = 0xF8B74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRectTransformCenterPosition"; using Fn = Fn_GetRectTransformCenterPosition; };
    static ::UnityEngine::Vector3 GetRectTransformCenterPosition(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETRECTTRANSFORMCENTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETRECTTRANSFORMCENTERPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEmissionEnable = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEmissionEnable { static constexpr ::std::uintptr_t rva = 0xF8B75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmissionEnable"; using Fn = Fn_SetEmissionEnable; };
    static ::System::Void SetEmissionEnable(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_SETEMISSIONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_SETEMISSIONENABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveGameObjectCloneName = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RemoveGameObjectCloneName { static constexpr ::std::uintptr_t rva = 0xF8B76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGameObjectCloneName"; using Fn = Fn_RemoveGameObjectCloneName; };
    static ::System::Void RemoveGameObjectCloneName(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_REMOVEGAMEOBJECTCLONENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_REMOVEGAMEOBJECTCLONENAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ChangeCanvasSortingOrder = ::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ChangeCanvasSortingOrder { static constexpr ::std::uintptr_t rva = 0xF8B7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeCanvasSortingOrder"; using Fn = Fn_ChangeCanvasSortingOrder; };
    static ::System::Void ChangeCanvasSortingOrder(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_CHANGECANVASSORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_CHANGECANVASSORTINGORDER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowRetErrorUI = ::System::Void (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowRetErrorUI { static constexpr ::std::uintptr_t rva = 0xF8B7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRetErrorUI"; using Fn = Fn_ShowRetErrorUI; };
    static ::System::Void ShowRetErrorUI(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_SHOWRETERRORUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_SHOWRETERRORUI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RaycastByPointPos = ::UnityEngine::Transform* (*)(::System::String*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_RaycastByPointPos { static constexpr ::std::uintptr_t rva = 0xF8B78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastByPointPos"; using Fn = Fn_RaycastByPointPos; };
    static ::UnityEngine::Transform* RaycastByPointPos(::System::String* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_RAYCASTBYPOINTPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::System::String*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_RAYCASTBYPOINTPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RaycastAllByPointPos = ::Il2CppList<::UnityEngine::Transform*>* (*)(::System::String*, ::UnityEngine::Vector2, ::System::String*, const ::MethodInfo*);
    struct Hook_RaycastAllByPointPos { static constexpr ::std::uintptr_t rva = 0xF8B7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastAllByPointPos"; using Fn = Fn_RaycastAllByPointPos; };
    static ::Il2CppList<::UnityEngine::Transform*>* RaycastAllByPointPos(::System::String* a1, ::UnityEngine::Vector2 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_RAYCASTALLBYPOINTPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(::System::String*, ::UnityEngine::Vector2, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_RAYCASTALLBYPOINTPOS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RaycastByMouseOrTouch = ::UnityEngine::Transform* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RaycastByMouseOrTouch { static constexpr ::std::uintptr_t rva = 0xF8B8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastByMouseOrTouch"; using Fn = Fn_RaycastByMouseOrTouch; };
    static ::UnityEngine::Transform* RaycastByMouseOrTouch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_RAYCASTBYMOUSEORTOUCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_RAYCASTBYMOUSEORTOUCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RaycastByMouseOrTouch_2 = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_RaycastByMouseOrTouch_2 { static constexpr ::std::uintptr_t rva = 0xF8B8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastByMouseOrTouch"; using Fn = Fn_RaycastByMouseOrTouch_2; };
    static ::UnityEngine::Vector3 RaycastByMouseOrTouch_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_RAYCASTBYMOUSEORTOUCH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_RAYCASTBYMOUSEORTOUCH_OFFSET_2);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RaycastAllByMouseOrTouch = ::Il2CppList<::UnityEngine::Transform*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RaycastAllByMouseOrTouch { static constexpr ::std::uintptr_t rva = 0xF8B8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastAllByMouseOrTouch"; using Fn = Fn_RaycastAllByMouseOrTouch; };
    static ::Il2CppList<::UnityEngine::Transform*>* RaycastAllByMouseOrTouch(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_RAYCASTALLBYMOUSEORTOUCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_RAYCASTALLBYMOUSEORTOUCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTouchPosition = ::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetTouchPosition { static constexpr ::std::uintptr_t rva = 0xF8B9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouchPosition"; using Fn = Fn_GetTouchPosition; };
    static ::System::Void GetTouchPosition(::System::Int32 a1, ::System::Boolean a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETTOUCHPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETTOUCHPOSITION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetMousePosition = ::System::Void (*)(::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetMousePosition { static constexpr ::std::uintptr_t rva = 0xF8B9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMousePosition"; using Fn = Fn_GetMousePosition; };
    static ::System::Void GetMousePosition(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETMOUSEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETMOUSEPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CenterTargetInScrollRect = ::System::Void (*)(::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_CenterTargetInScrollRect { static constexpr ::std::uintptr_t rva = 0xF8B92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CenterTargetInScrollRect"; using Fn = Fn_CenterTargetInScrollRect; };
    static ::System::Void CenterTargetInScrollRect(::UnityEngine::UI::ScrollRect* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_CENTERTARGETINSCROLLRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_CENTERTARGETINSCROLLRECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCharCount = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetCharCount { static constexpr ::std::uintptr_t rva = 0xF8B9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharCount"; using Fn = Fn_GetCharCount; };
    static ::System::Int32 GetCharCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETCHARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETCHARCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSubStringByCharCount = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubStringByCharCount { static constexpr ::std::uintptr_t rva = 0xF8B94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubStringByCharCount"; using Fn = Fn_GetSubStringByCharCount; };
    static ::System::String* GetSubStringByCharCount(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETSUBSTRINGBYCHARCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETSUBSTRINGBYCHARCOUNT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsMobileGamePadModeBySetting = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsMobileGamePadModeBySetting { static constexpr ::std::uintptr_t rva = 0xF8B9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMobileGamePadModeBySetting"; using Fn = Fn_get_IsMobileGamePadModeBySetting; };
    static ::System::Boolean get_IsMobileGamePadModeBySetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GET_ISMOBILEGAMEPADMODEBYSETTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GET_ISMOBILEGAMEPADMODEBYSETTING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsMobileGamePadModeBySetting = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMobileGamePadModeBySetting { static constexpr ::std::uintptr_t rva = 0xF8B95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMobileGamePadModeBySetting"; using Fn = Fn_set_IsMobileGamePadModeBySetting; };
    static ::System::Void set_IsMobileGamePadModeBySetting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_SET_ISMOBILEGAMEPADMODEBYSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_SET_ISMOBILEGAMEPADMODEBYSETTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DetermineMoveDirection = ::UnityEngine::EventSystems::MoveDirection (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DetermineMoveDirection { static constexpr ::std::uintptr_t rva = 0xF8B9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetermineMoveDirection"; using Fn = Fn_DetermineMoveDirection; };
    static ::UnityEngine::EventSystems::MoveDirection DetermineMoveDirection(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_DETERMINEMOVEDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::MoveDirection (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_DETERMINEMOVEDIRECTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DetermineLeftStickMoveDirection = ::UnityEngine::EventSystems::MoveDirection (*)(::System::Single, const ::MethodInfo*);
    struct Hook_DetermineLeftStickMoveDirection { static constexpr ::std::uintptr_t rva = 0xF8B96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetermineLeftStickMoveDirection"; using Fn = Fn_DetermineLeftStickMoveDirection; };
    static ::UnityEngine::EventSystems::MoveDirection DetermineLeftStickMoveDirection(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_DETERMINELEFTSTICKMOVEDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::MoveDirection (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_DETERMINELEFTSTICKMOVEDIRECTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetItemCornerWorldPosArray = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetItemCornerWorldPosArray { static constexpr ::std::uintptr_t rva = 0xF8B99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemCornerWorldPosArray"; using Fn = Fn_GetItemCornerWorldPosArray; };
    static ::Il2CppArray<::UnityEngine::Vector3>* GetItemCornerWorldPosArray(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETITEMCORNERWORLDPOSARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETITEMCORNERWORLDPOSARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WorldToUILocalPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldToUILocalPosition { static constexpr ::std::uintptr_t rva = 0xF8B9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToUILocalPosition"; using Fn = Fn_WorldToUILocalPosition; };
    static ::UnityEngine::Vector3 WorldToUILocalPosition(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_WORLDTOUILOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_WORLDTOUILOCALPOSITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClampScreenPoint = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_ClampScreenPoint { static constexpr ::std::uintptr_t rva = 0xF8B9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampScreenPoint"; using Fn = Fn_ClampScreenPoint; };
    static ::UnityEngine::Vector2 ClampScreenPoint(::UnityEngine::Vector2 a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_CLAMPSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_CLAMPSCREENPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetIncontrolInputValue = ::System::Single (*)(::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_GetIncontrolInputValue { static constexpr ::std::uintptr_t rva = 0xF8B9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIncontrolInputValue"; using Fn = Fn_GetIncontrolInputValue; };
    static ::System::Single GetIncontrolInputValue(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_GETINCONTROLINPUTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_GETINCONTROLINPUTVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SuspendUICameraInput = ::System::Action* (*)(const ::MethodInfo*);
    struct Hook_SuspendUICameraInput { static constexpr ::std::uintptr_t rva = 0xF8B9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SuspendUICameraInput"; using Fn = Fn_SuspendUICameraInput; };
    static ::System::Action* SuspendUICameraInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_SUSPENDUICAMERAINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_SUSPENDUICAMERAINPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResumeUICameraInput = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_ResumeUICameraInput { static constexpr ::std::uintptr_t rva = 0xF8BA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeUICameraInput"; using Fn = Fn_ResumeUICameraInput; };
    static ::System::Void ResumeUICameraInput(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_RESUMEUICAMERAINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_RESUMEUICAMERAINPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBlocker = ::UnityEngine::GameObject* (*)(::UnityEngine::Canvas*, ::UnityEngine::Events::UnityAction*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_CreateBlocker { static constexpr ::std::uintptr_t rva = 0xF8BA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBlocker"; using Fn = Fn_CreateBlocker; };
    static ::UnityEngine::GameObject* CreateBlocker(::UnityEngine::Canvas* a1, ::UnityEngine::Events::UnityAction* a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_CREATEBLOCKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Canvas*, ::UnityEngine::Events::UnityAction*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_CREATEBLOCKER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Raycast = ::System::Boolean (*)(::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0xF8BA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    static ::System::Boolean Raycast(::UnityEngine::RaycastHit* a1, ::System::Single a2, ::System::Int32 a3, ::UnityEngine::Camera* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIUTILS_RAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RaycastHit*, ::System::Single, ::System::Int32, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIUTILS_RAYCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIUtils) == 0x10, "UIUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
