#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InControlTipType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOINCONTROLTIP_CTOR_OFFSET UNITYSDK_OFFSET(0xEC483B0)
#define RPG_CLIENT_MONOINCONTROLTIP_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC484A0)
#define RPG_CLIENT_MONOINCONTROLTIP_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC44240)
#define RPG_CLIENT_MONOINCONTROLTIP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC44B10)
#define RPG_CLIENT_MONOINCONTROLTIP_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC44B60)
#define RPG_CLIENT_MONOINCONTROLTIP_RESETLONGPRESSING_OFFSET UNITYSDK_OFFSET(0xEC44EC0)
#define RPG_CLIENT_MONOINCONTROLTIP_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC451B0)
#define RPG_CLIENT_MONOINCONTROLTIP_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC45210)
#define RPG_CLIENT_MONOINCONTROLTIP_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEC44830)
#define RPG_CLIENT_MONOINCONTROLTIP_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEC45010)
#define RPG_CLIENT_MONOINCONTROLTIP_ONINPUTFILEDSELECTEDCHANGED_OFFSET UNITYSDK_OFFSET(0xEC45270)
#define RPG_CLIENT_MONOINCONTROLTIP_ONINPUTACTIONWHITELISTCHANGED_OFFSET UNITYSDK_OFFSET(0xEC453B0)
#define RPG_CLIENT_MONOINCONTROLTIP_ONIHIDEINCONTROLTIP_OFFSET UNITYSDK_OFFSET(0xEC45560)
#define RPG_CLIENT_MONOINCONTROLTIP_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC455B0)
#define RPG_CLIENT_MONOINCONTROLTIP_GET_ISSHOWTIP_OFFSET UNITYSDK_OFFSET(0xEC45A60)
#define RPG_CLIENT_MONOINCONTROLTIP_SET_ISSHOWTIP_OFFSET UNITYSDK_OFFSET(0xEC423D0)
#define RPG_CLIENT_MONOINCONTROLTIP_GET_ISSHOWTIPBYSELECTED_OFFSET UNITYSDK_OFFSET(0xEC45AD0)
#define RPG_CLIENT_MONOINCONTROLTIP_SET_ISSHOWTIPBYSELECTED_OFFSET UNITYSDK_OFFSET(0xEC45AE0)
#define RPG_CLIENT_MONOINCONTROLTIP_GET_ISSHOWTIPINTERNAL_OFFSET UNITYSDK_OFFSET(0xEC45A70)
#define RPG_CLIENT_MONOINCONTROLTIP_SETINCONTROLTIPKEY_OFFSET UNITYSDK_OFFSET(0xEC43130)
#define RPG_CLIENT_MONOINCONTROLTIP_SETINCONTROLKEY_OFFSET UNITYSDK_OFFSET(0xEC45B90)
#define RPG_CLIENT_MONOINCONTROLTIP_SETISSUPPORTHOTSWITCH_OFFSET UNITYSDK_OFFSET(0xEC45C70)
#define RPG_CLIENT_MONOINCONTROLTIP_ADDLONGPRESSPROGRESSEVENT_OFFSET UNITYSDK_OFFSET(0xEC449D0)
#define RPG_CLIENT_MONOINCONTROLTIP_CLEARLONGPRESSPROGRESSEVENT_OFFSET UNITYSDK_OFFSET(0xEC44CD0)
#define RPG_CLIENT_MONOINCONTROLTIP_CLEARLONGPRESSVIEW_OFFSET UNITYSDK_OFFSET(0xEC45CC0)
#define RPG_CLIENT_MONOINCONTROLTIP_ONLONGPRESSING_OFFSET UNITYSDK_OFFSET(0xEC45D20)
#define RPG_CLIENT_MONOINCONTROLTIP_ONLONGPRESSRELEASE_OFFSET UNITYSDK_OFFSET(0xEC45F70)
#define RPG_CLIENT_MONOINCONTROLTIP_ONREFRESHINCONTROLTIP_OFFSET UNITYSDK_OFFSET(0xEC46100)
#define RPG_CLIENT_MONOINCONTROLTIP_ONINPUTDEVICECLASSSWITCHED_OFFSET UNITYSDK_OFFSET(0xEC46150)
#define RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIP_OFFSET UNITYSDK_OFFSET(0xEC443B0)
#define RPG_CLIENT_MONOINCONTROLTIP_UPDATEDESCTEXT_OFFSET UNITYSDK_OFFSET(0xEC461B0)
#define RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTION_OFFSET UNITYSDK_OFFSET(0xEC46230)
#define RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC46600)
#define RPG_CLIENT_MONOINCONTROLTIP_INITACTIONPREFABOBJECT_OFFSET UNITYSDK_OFFSET(0xEC46330)
#define RPG_CLIENT_MONOINCONTROLTIP_ONASYNCACTIONLOAD_OFFSET UNITYSDK_OFFSET(0xEC46D70)
#define RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTIONGROUP_OFFSET UNITYSDK_OFFSET(0xEC462E0)
#define RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTIONGROUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC472B0)
#define RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYICONPATH_OFFSET UNITYSDK_OFFSET(0xEC47B30)
#define RPG_CLIENT_MONOINCONTROLTIP_INITACTIONGROUPPREFABOBJECT_OFFSET UNITYSDK_OFFSET(0xEC47060)
#define RPG_CLIENT_MONOINCONTROLTIP_ONASYNCACTIONGROUPLOAD_OFFSET UNITYSDK_OFFSET(0xEC47E20)
#define RPG_CLIENT_MONOINCONTROLTIP_INITUINODE_OFFSET UNITYSDK_OFFSET(0xEC46A90)
#define RPG_CLIENT_MONOINCONTROLTIP_SHOWPARENTNODE_OFFSET UNITYSDK_OFFSET(0xEC46880)
#define RPG_CLIENT_MONOINCONTROLTIP_HIDEPARENTNODE_OFFSET UNITYSDK_OFFSET(0xEC46570)
#define RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPTEXTID_OFFSET UNITYSDK_OFFSET(0xEC469B0)
#define RPG_CLIENT_MONOINCONTROLTIP_TRYGETACTIONLISTFOROR_OFFSET UNITYSDK_OFFSET(0xEC47690)
#define RPG_CLIENT_MONOINCONTROLTIP_TRYGETACTIONLISTFORAND_OFFSET UNITYSDK_OFFSET(0xEC47C60)
#define RPG_CLIENT_MONOINCONTROLTIP_TRYGETINCONTROLACTIONDATABYGROUP_OFFSET UNITYSDK_OFFSET(0xEC47D00)
#define RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPICON_OFFSET UNITYSDK_OFFSET(0xEC47730)
#define RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLGROUPTIPICON_OFFSET UNITYSDK_OFFSET(0xEC47800)
#define RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPICONBYACTION_OFFSET UNITYSDK_OFFSET(0xEC46910)
#define RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPTYPE_OFFSET UNITYSDK_OFFSET(0xEC45880)
#define RPG_CLIENT_MONOINCONTROLTIP_GETMOUSETIPICON_OFFSET UNITYSDK_OFFSET(0xEC48200)
#define RPG_CLIENT_MONOINCONTROLTIP_GETCONTROLLERTIPICON_OFFSET UNITYSDK_OFFSET(0xEC48110)
#define RPG_CLIENT_MONOINCONTROLTIP_ONKEYBOARDLAYOUTCHANGED_OFFSET UNITYSDK_OFFSET(0xEC482F0)

namespace RPG::Client {
namespace offsets {
struct MonoInControlTip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63891u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::size_t kField_MouseTipEnable = 0x20u;
    static constexpr ::std::size_t kField_KeyboardTipEnable = 0x21u;
    static constexpr ::std::size_t kField_ControllerTipEnable = 0x22u;
    static constexpr ::std::size_t kField_NeedHideNode = 0x28u;
    static constexpr ::std::size_t kField_NeedShowNode = 0x30u;
    static constexpr ::std::size_t kField_LongPressEvent = 0x38u;
    static constexpr ::std::size_t kField_LongPressProgressEnable = 0x40u;
    static constexpr ::std::size_t kField_MonoInControlButton = 0x48u;
    static constexpr ::std::size_t kField_m_DescText = 0x50u;
    static constexpr ::std::size_t kField_m_EnableAutoHide = 0x58u;
    static constexpr ::std::size_t kField_m_PrefabObject = 0x60u;
    static constexpr ::std::size_t kField_m_PrefabName = 0x68u;
    static constexpr ::std::size_t kField_m_PrefabPath = 0x70u;
    static constexpr ::std::size_t kField_m_AssetOperation = 0x78u;
    static constexpr ::std::size_t kField_m_KeyMapInfo = 0x80u;
    static constexpr ::std::size_t kField_m_ImgMarkInfo = 0x88u;
    static constexpr ::std::size_t kField_m_NodePressProgress = 0x90u;
    static constexpr ::std::size_t kField_m_ExtendPanel = 0x98u;
    static constexpr ::std::size_t kField_m_ExtendAddMark = 0xA0u;
    static constexpr ::std::size_t kField_m_ExtendKeyMapInfo = 0xA8u;
    static constexpr ::std::size_t kField_m_ExtendImgMarkInfo = 0xB0u;
    static constexpr ::std::size_t kField_m_ExtendImage = 0xB8u;
    static constexpr ::std::size_t kField_m_ExtendText = 0xC0u;
    static constexpr ::std::size_t kField_m_Image = 0xC8u;
    static constexpr ::std::size_t kField_m_PressProgress = 0xD0u;
    static constexpr ::std::size_t kField_m_Text = 0xD8u;
    static constexpr ::std::size_t kField_m_IsBottom = 0xE0u;
    static constexpr ::std::size_t kField_m_IsSupportHotSwitch = 0xE1u;
    static constexpr ::std::size_t kField_m_IsShowTip = 0xE2u;
    static constexpr ::std::size_t kField_m_IsShowTipBackup = 0xE3u;
    static constexpr ::std::size_t kField_m_IsShowTipBySelected = 0xE4u;
    static constexpr ::std::size_t kField_m_AssetLoader = 0xE8u;
    static constexpr ::std::size_t kField_m_Controller = 0xF0u;
    static constexpr ::std::size_t kField_m_MonoInControlEvent = 0xF8u;
    static constexpr ::std::size_t kField_m_BlockActionWhilte = 0x100u;
    static constexpr ::std::size_t kField_m_Enter_Chat_Action_Name = 0x108u;
    static constexpr ::std::size_t kField_m_KeyboardLayoutType = 0x110u;
    static constexpr ::std::size_t kField_m_IsKeyboardLayoutSwitched = 0x114u;
    static constexpr ::std::size_t kField_m_CurInControlTipType = 0x118u;
    static constexpr ::std::uint32_t kStatic_InControlTipUpdateMarker = 0x15F60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC483B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC484A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC44240u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC44B10u;
    static constexpr ::std::uintptr_t kRva_m_Clear = 0xEC44B60u;
    static constexpr ::std::uintptr_t kRva_m_ResetLongPressing = 0xEC44EC0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEC451B0u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEC45210u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEC44830u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xEC45010u;
    static constexpr ::std::uintptr_t kRva_m_OnInputFiledSelectedChanged = 0xEC45270u;
    static constexpr ::std::uintptr_t kRva_m_OnInputActionWhiteListChanged = 0xEC453B0u;
    static constexpr ::std::uintptr_t kRva_m_OnIHideInControlTip = 0xEC45560u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC455B0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowTip = 0xEC45A60u;
    static constexpr ::std::uintptr_t kRva_set_IsShowTip = 0xEC423D0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowTipBySelected = 0xEC45AD0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowTipBySelected = 0xEC45AE0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsShowTipInternal = 0xEC45A70u;
    static constexpr ::std::uintptr_t kRva_SetInControlTipKey = 0xEC43130u;
    static constexpr ::std::uintptr_t kRva_SetInControlKey = 0xEC45B90u;
    static constexpr ::std::uintptr_t kRva_SetIsSupportHotSwitch = 0xEC45C70u;
    static constexpr ::std::uintptr_t kRva_AddLongPressProgressEvent = 0xEC449D0u;
    static constexpr ::std::uintptr_t kRva_ClearLongPressProgressEvent = 0xEC44CD0u;
    static constexpr ::std::uintptr_t kRva_ClearLongPressView = 0xEC45CC0u;
    static constexpr ::std::uintptr_t kRva_m_OnLongPressing = 0xEC45D20u;
    static constexpr ::std::uintptr_t kRva_m_OnLongPressRelease = 0xEC45F70u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshInControlTip = 0xEC46100u;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceClassSwitched = 0xEC46150u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInControlTip = 0xEC443B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDescText = 0xEC461B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInControlTipByAction = 0xEC46230u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInControlTipByActionCallback = 0xEC46600u;
    static constexpr ::std::uintptr_t kRva_m_InitActionPrefabObject = 0xEC46330u;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncActionLoad = 0xEC46D70u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInControlTipByActionGroup = 0xEC462E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInControlTipByActionGroupCallback = 0xEC472B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInControlTipByIconPath = 0xEC47B30u;
    static constexpr ::std::uintptr_t kRva_m_InitActionGroupPrefabObject = 0xEC47060u;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncActionGroupLoad = 0xEC47E20u;
    static constexpr ::std::uintptr_t kRva_m_InitUINode = 0xEC46A90u;
    static constexpr ::std::uintptr_t kRva_m_ShowParentNode = 0xEC46880u;
    static constexpr ::std::uintptr_t kRva_m_HideParentNode = 0xEC46570u;
    static constexpr ::std::uintptr_t kRva_m_GetInControlTipTextID = 0xEC469B0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetActionListForOr = 0xEC47690u;
    static constexpr ::std::uintptr_t kRva_m_TryGetActionListForAnd = 0xEC47C60u;
    static constexpr ::std::uintptr_t kRva_m_TryGetInControlActionDataByGroup = 0xEC47D00u;
    static constexpr ::std::uintptr_t kRva_m_GetInControlTipIcon = 0xEC47730u;
    static constexpr ::std::uintptr_t kRva_m_GetInControlGroupTipIcon = 0xEC47800u;
    static constexpr ::std::uintptr_t kRva_m_GetInControlTipIconByAction = 0xEC46910u;
    static constexpr ::std::uintptr_t kRva_m_GetInControlTipType = 0xEC45880u;
    static constexpr ::std::uintptr_t kRva_m_GetMouseTipIcon = 0xEC48200u;
    static constexpr ::std::uintptr_t kRva_m_GetControllerTipIcon = 0xEC48110u;
    static constexpr ::std::uintptr_t kRva_m_OnKeyboardLayoutChanged = 0xEC482F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoInControlTip_TypeDefinitionIndex = 63891u;
#pragma pack(push, 1)
class MonoInControlTip : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* Key; // 0x18
    ::System::Boolean MouseTipEnable; // 0x20
    ::System::Boolean KeyboardTipEnable; // 0x21
    ::System::Boolean ControllerTipEnable; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::UnityEngine::GameObject* NeedHideNode; // 0x28
    ::UnityEngine::GameObject* NeedShowNode; // 0x30
    ::RPG::Client::LongPressEvent* LongPressEvent; // 0x38
    ::System::Boolean LongPressProgressEnable; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::Client::MonoInControlButton* MonoInControlButton; // 0x48
    ::RPG::Client::LocalizedText* m_DescText; // 0x50
    ::System::Boolean m_EnableAutoHide; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::UnityEngine::GameObject* m_PrefabObject; // 0x60
    ::System::String* m_PrefabName; // 0x68
    ::System::String* m_PrefabPath; // 0x70
    ::RPG::Client::IAssetOperation* m_AssetOperation; // 0x78
    ::UnityEngine::Transform* m_KeyMapInfo; // 0x80
    ::UnityEngine::Transform* m_ImgMarkInfo; // 0x88
    ::UnityEngine::Transform* m_NodePressProgress; // 0x90
    ::UnityEngine::Transform* m_ExtendPanel; // 0x98
    ::UnityEngine::Transform* m_ExtendAddMark; // 0xA0
    ::UnityEngine::Transform* m_ExtendKeyMapInfo; // 0xA8
    ::UnityEngine::Transform* m_ExtendImgMarkInfo; // 0xB0
    ::UnityEngine::UI::Image* m_ExtendImage; // 0xB8
    ::UnityEngine::UI::Text* m_ExtendText; // 0xC0
    ::UnityEngine::UI::Image* m_Image; // 0xC8
    ::UnityEngine::UI::SmoothMask* m_PressProgress; // 0xD0
    ::UnityEngine::UI::Text* m_Text; // 0xD8
    ::System::Boolean m_IsBottom; // 0xE0
    ::System::Boolean m_IsSupportHotSwitch; // 0xE1
    ::System::Boolean m_IsShowTip; // 0xE2
    ::System::Boolean m_IsShowTipBackup; // 0xE3
    ::System::Boolean m_IsShowTipBySelected; // 0xE4
    ::std::uint8_t _pad_0xE5[0x3];
    ::RPG::Client::UIContextAssetLoader* m_AssetLoader; // 0xE8
    ::RPG::Client::UIController* m_Controller; // 0xF0
    ::RPG::Client::MonoInControlEvent* m_MonoInControlEvent; // 0xF8
    ::Il2CppObject* m_BlockActionWhilte; // 0x100
    ::System::String* m_Enter_Chat_Action_Name; // 0x108
    ::System::Int32 m_KeyboardLayoutType; // 0x110
    ::System::Boolean m_IsKeyboardLayoutSwitched; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::RPG::Client::InControlTipType m_CurInControlTipType; // 0x118
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_InControlTipUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(MonoInControlTip_TypeDefinitionIndex, 0x15F60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC483B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC484A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC44240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC44B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clear { static constexpr ::std::uintptr_t rva = 0xEC44B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Clear"; using Fn = Fn_m_Clear; };
    ::System::Void m_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetLongPressing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetLongPressing { static constexpr ::std::uintptr_t rva = 0xEC44EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetLongPressing"; using Fn = Fn_m_ResetLongPressing; };
    ::System::Void m_ResetLongPressing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_RESETLONGPRESSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_RESETLONGPRESSING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEC451B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEC45210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEC44830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEC45010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    ::System::Void m_RemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInputFiledSelectedChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputFiledSelectedChanged { static constexpr ::std::uintptr_t rva = 0xEC45270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputFiledSelectedChanged"; using Fn = Fn_m_OnInputFiledSelectedChanged; };
    ::System::Void m_OnInputFiledSelectedChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONINPUTFILEDSELECTEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONINPUTFILEDSELECTEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInputActionWhiteListChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputActionWhiteListChanged { static constexpr ::std::uintptr_t rva = 0xEC453B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputActionWhiteListChanged"; using Fn = Fn_m_OnInputActionWhiteListChanged; };
    ::System::Void m_OnInputActionWhiteListChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONINPUTACTIONWHITELISTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONINPUTACTIONWHITELISTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnIHideInControlTip = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnIHideInControlTip { static constexpr ::std::uintptr_t rva = 0xEC45560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnIHideInControlTip"; using Fn = Fn_m_OnIHideInControlTip; };
    ::System::Void m_OnIHideInControlTip(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONIHIDEINCONTROLTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONIHIDEINCONTROLTIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC455B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowTip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowTip { static constexpr ::std::uintptr_t rva = 0xEC45A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowTip"; using Fn = Fn_get_IsShowTip; };
    ::System::Boolean get_IsShowTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GET_ISSHOWTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GET_ISSHOWTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowTip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowTip { static constexpr ::std::uintptr_t rva = 0xEC423D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowTip"; using Fn = Fn_set_IsShowTip; };
    ::System::Void set_IsShowTip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_SET_ISSHOWTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_SET_ISSHOWTIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowTipBySelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowTipBySelected { static constexpr ::std::uintptr_t rva = 0xEC45AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowTipBySelected"; using Fn = Fn_get_IsShowTipBySelected; };
    ::System::Boolean get_IsShowTipBySelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GET_ISSHOWTIPBYSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GET_ISSHOWTIPBYSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowTipBySelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowTipBySelected { static constexpr ::std::uintptr_t rva = 0xEC45AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowTipBySelected"; using Fn = Fn_set_IsShowTipBySelected; };
    ::System::Void set_IsShowTipBySelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_SET_ISSHOWTIPBYSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_SET_ISSHOWTIPBYSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsShowTipInternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsShowTipInternal { static constexpr ::std::uintptr_t rva = 0xEC45A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsShowTipInternal"; using Fn = Fn_get_u_IsShowTipInternal; };
    ::System::Boolean get_u_IsShowTipInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GET_ISSHOWTIPINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GET_ISSHOWTIPINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInControlTipKey = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInControlTipKey { static constexpr ::std::uintptr_t rva = 0xEC43130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInControlTipKey"; using Fn = Fn_SetInControlTipKey; };
    ::System::Void SetInControlTipKey(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_SETINCONTROLTIPKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_SETINCONTROLTIPKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInControlKey = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInControlKey { static constexpr ::std::uintptr_t rva = 0xEC45B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInControlKey"; using Fn = Fn_SetInControlKey; };
    ::System::Void SetInControlKey(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_SETINCONTROLKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_SETINCONTROLKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIsSupportHotSwitch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsSupportHotSwitch { static constexpr ::std::uintptr_t rva = 0xEC45C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsSupportHotSwitch"; using Fn = Fn_SetIsSupportHotSwitch; };
    ::System::Void SetIsSupportHotSwitch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_SETISSUPPORTHOTSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_SETISSUPPORTHOTSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLongPressProgressEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddLongPressProgressEvent { static constexpr ::std::uintptr_t rva = 0xEC449D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLongPressProgressEvent"; using Fn = Fn_AddLongPressProgressEvent; };
    ::System::Void AddLongPressProgressEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ADDLONGPRESSPROGRESSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ADDLONGPRESSPROGRESSEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearLongPressProgressEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLongPressProgressEvent { static constexpr ::std::uintptr_t rva = 0xEC44CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLongPressProgressEvent"; using Fn = Fn_ClearLongPressProgressEvent; };
    ::System::Void ClearLongPressProgressEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_CLEARLONGPRESSPROGRESSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_CLEARLONGPRESSPROGRESSEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearLongPressView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLongPressView { static constexpr ::std::uintptr_t rva = 0xEC45CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLongPressView"; using Fn = Fn_ClearLongPressView; };
    ::System::Void ClearLongPressView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_CLEARLONGPRESSVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_CLEARLONGPRESSVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLongPressing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnLongPressing { static constexpr ::std::uintptr_t rva = 0xEC45D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLongPressing"; using Fn = Fn_m_OnLongPressing; };
    ::System::Void m_OnLongPressing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONLONGPRESSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONLONGPRESSING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLongPressRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLongPressRelease { static constexpr ::std::uintptr_t rva = 0xEC45F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLongPressRelease"; using Fn = Fn_m_OnLongPressRelease; };
    ::System::Void m_OnLongPressRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONLONGPRESSRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONLONGPRESSRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRefreshInControlTip = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshInControlTip { static constexpr ::std::uintptr_t rva = 0xEC46100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshInControlTip"; using Fn = Fn_m_OnRefreshInControlTip; };
    ::System::Void m_OnRefreshInControlTip(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONREFRESHINCONTROLTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONREFRESHINCONTROLTIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInputDeviceClassSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceClassSwitched { static constexpr ::std::uintptr_t rva = 0xEC46150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputDeviceClassSwitched"; using Fn = Fn_m_OnInputDeviceClassSwitched; };
    ::System::Void m_OnInputDeviceClassSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONINPUTDEVICECLASSSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONINPUTDEVICECLASSSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateInControlTip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateInControlTip { static constexpr ::std::uintptr_t rva = 0xEC443B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInControlTip"; using Fn = Fn_m_UpdateInControlTip; };
    ::System::Void m_UpdateInControlTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDescText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_UpdateDescText { static constexpr ::std::uintptr_t rva = 0xEC461B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDescText"; using Fn = Fn_m_UpdateDescText; };
    ::System::Void m_UpdateDescText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_UPDATEDESCTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_UPDATEDESCTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateInControlTipByAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateInControlTipByAction { static constexpr ::std::uintptr_t rva = 0xEC46230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInControlTipByAction"; using Fn = Fn_m_UpdateInControlTipByAction; };
    ::System::Void m_UpdateInControlTipByAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateInControlTipByActionCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateInControlTipByActionCallback { static constexpr ::std::uintptr_t rva = 0xEC46600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInControlTipByActionCallback"; using Fn = Fn_m_UpdateInControlTipByActionCallback; };
    ::System::Void m_UpdateInControlTipByActionCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTIONCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitActionPrefabObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActionPrefabObject { static constexpr ::std::uintptr_t rva = 0xEC46330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitActionPrefabObject"; using Fn = Fn_m_InitActionPrefabObject; };
    ::System::Void m_InitActionPrefabObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_INITACTIONPREFABOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_INITACTIONPREFABOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAsyncActionLoad = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_OnAsyncActionLoad { static constexpr ::std::uintptr_t rva = 0xEC46D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncActionLoad"; using Fn = Fn_m_OnAsyncActionLoad; };
    ::System::Boolean m_OnAsyncActionLoad(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONASYNCACTIONLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONASYNCACTIONLOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateInControlTipByActionGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateInControlTipByActionGroup { static constexpr ::std::uintptr_t rva = 0xEC462E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInControlTipByActionGroup"; using Fn = Fn_m_UpdateInControlTipByActionGroup; };
    ::System::Void m_UpdateInControlTipByActionGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTIONGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTIONGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateInControlTipByActionGroupCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateInControlTipByActionGroupCallback { static constexpr ::std::uintptr_t rva = 0xEC472B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInControlTipByActionGroupCallback"; using Fn = Fn_m_UpdateInControlTipByActionGroupCallback; };
    ::System::Void m_UpdateInControlTipByActionGroupCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTIONGROUPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYACTIONGROUPCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateInControlTipByIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_UpdateInControlTipByIconPath { static constexpr ::std::uintptr_t rva = 0xEC47B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInControlTipByIconPath"; using Fn = Fn_m_UpdateInControlTipByIconPath; };
    ::System::Void m_UpdateInControlTipByIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_UPDATEINCONTROLTIPBYICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitActionGroupPrefabObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActionGroupPrefabObject { static constexpr ::std::uintptr_t rva = 0xEC47060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitActionGroupPrefabObject"; using Fn = Fn_m_InitActionGroupPrefabObject; };
    ::System::Void m_InitActionGroupPrefabObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_INITACTIONGROUPPREFABOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_INITACTIONGROUPPREFABOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAsyncActionGroupLoad = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_OnAsyncActionGroupLoad { static constexpr ::std::uintptr_t rva = 0xEC47E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncActionGroupLoad"; using Fn = Fn_m_OnAsyncActionGroupLoad; };
    ::System::Boolean m_OnAsyncActionGroupLoad(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONASYNCACTIONGROUPLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONASYNCACTIONGROUPLOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitUINode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUINode { static constexpr ::std::uintptr_t rva = 0xEC46A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUINode"; using Fn = Fn_m_InitUINode; };
    ::System::Void m_InitUINode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_INITUINODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_INITUINODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowParentNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowParentNode { static constexpr ::std::uintptr_t rva = 0xEC46880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowParentNode"; using Fn = Fn_m_ShowParentNode; };
    ::System::Void m_ShowParentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_SHOWPARENTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_SHOWPARENTNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideParentNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideParentNode { static constexpr ::std::uintptr_t rva = 0xEC46570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideParentNode"; using Fn = Fn_m_HideParentNode; };
    ::System::Void m_HideParentNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_HIDEPARENTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_HIDEPARENTNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInControlTipTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetInControlTipTextID { static constexpr ::std::uintptr_t rva = 0xEC469B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInControlTipTextID"; using Fn = Fn_m_GetInControlTipTextID; };
    ::RPG::Client::TextID m_GetInControlTipTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetActionListForOr = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetActionListForOr { static constexpr ::std::uintptr_t rva = 0xEC47690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetActionListForOr"; using Fn = Fn_m_TryGetActionListForOr; };
    ::Il2CppArray<::System::String*>* m_TryGetActionListForOr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_TRYGETACTIONLISTFOROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_TRYGETACTIONLISTFOROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetActionListForAnd = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetActionListForAnd { static constexpr ::std::uintptr_t rva = 0xEC47C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetActionListForAnd"; using Fn = Fn_m_TryGetActionListForAnd; };
    ::Il2CppArray<::System::String*>* m_TryGetActionListForAnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_TRYGETACTIONLISTFORAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_TRYGETACTIONLISTFORAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetInControlActionDataByGroup = ::RPG::Client::InControlActionData* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetInControlActionDataByGroup { static constexpr ::std::uintptr_t rva = 0xEC47D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetInControlActionDataByGroup"; using Fn = Fn_m_TryGetInControlActionDataByGroup; };
    ::RPG::Client::InControlActionData* m_TryGetInControlActionDataByGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_TRYGETINCONTROLACTIONDATABYGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InControlActionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_TRYGETINCONTROLACTIONDATABYGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetInControlTipIcon = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetInControlTipIcon { static constexpr ::std::uintptr_t rva = 0xEC47730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInControlTipIcon"; using Fn = Fn_m_GetInControlTipIcon; };
    ::System::String* m_GetInControlTipIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInControlGroupTipIcon = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetInControlGroupTipIcon { static constexpr ::std::uintptr_t rva = 0xEC47800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInControlGroupTipIcon"; using Fn = Fn_m_GetInControlGroupTipIcon; };
    ::System::String* m_GetInControlGroupTipIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLGROUPTIPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLGROUPTIPICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInControlTipIconByAction = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetInControlTipIconByAction { static constexpr ::std::uintptr_t rva = 0xEC46910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInControlTipIconByAction"; using Fn = Fn_m_GetInControlTipIconByAction; };
    ::System::String* m_GetInControlTipIconByAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPICONBYACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPICONBYACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetInControlTipType = ::RPG::Client::InControlTipType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetInControlTipType { static constexpr ::std::uintptr_t rva = 0xEC45880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInControlTipType"; using Fn = Fn_m_GetInControlTipType; };
    ::RPG::Client::InControlTipType m_GetInControlTipType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InControlTipType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GETINCONTROLTIPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMouseTipIcon = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetMouseTipIcon { static constexpr ::std::uintptr_t rva = 0xEC48200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMouseTipIcon"; using Fn = Fn_m_GetMouseTipIcon; };
    ::System::String* m_GetMouseTipIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GETMOUSETIPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GETMOUSETIPICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetControllerTipIcon = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetControllerTipIcon { static constexpr ::std::uintptr_t rva = 0xEC48110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetControllerTipIcon"; using Fn = Fn_m_GetControllerTipIcon; };
    ::System::String* m_GetControllerTipIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_GETCONTROLLERTIPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_GETCONTROLLERTIPICON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnKeyboardLayoutChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnKeyboardLayoutChanged { static constexpr ::std::uintptr_t rva = 0xEC482F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnKeyboardLayoutChanged"; using Fn = Fn_m_OnKeyboardLayoutChanged; };
    ::System::Void m_OnKeyboardLayoutChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLTIP_ONKEYBOARDLAYOUTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLTIP_ONKEYBOARDLAYOUTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoInControlTip) == 0x120, "MonoInControlTip size mismatch");
static_assert(offsetof(MonoInControlTip, Key) == 0x18, "MonoInControlTip.Key offset mismatch");
static_assert(offsetof(MonoInControlTip, MouseTipEnable) == 0x20, "MonoInControlTip.MouseTipEnable offset mismatch");
static_assert(offsetof(MonoInControlTip, KeyboardTipEnable) == 0x21, "MonoInControlTip.KeyboardTipEnable offset mismatch");
static_assert(offsetof(MonoInControlTip, ControllerTipEnable) == 0x22, "MonoInControlTip.ControllerTipEnable offset mismatch");
static_assert(offsetof(MonoInControlTip, NeedHideNode) == 0x28, "MonoInControlTip.NeedHideNode offset mismatch");
static_assert(offsetof(MonoInControlTip, NeedShowNode) == 0x30, "MonoInControlTip.NeedShowNode offset mismatch");
static_assert(offsetof(MonoInControlTip, LongPressEvent) == 0x38, "MonoInControlTip.LongPressEvent offset mismatch");
static_assert(offsetof(MonoInControlTip, LongPressProgressEnable) == 0x40, "MonoInControlTip.LongPressProgressEnable offset mismatch");
static_assert(offsetof(MonoInControlTip, MonoInControlButton) == 0x48, "MonoInControlTip.MonoInControlButton offset mismatch");
static_assert(offsetof(MonoInControlTip, m_DescText) == 0x50, "MonoInControlTip.m_DescText offset mismatch");
static_assert(offsetof(MonoInControlTip, m_EnableAutoHide) == 0x58, "MonoInControlTip.m_EnableAutoHide offset mismatch");
static_assert(offsetof(MonoInControlTip, m_PrefabObject) == 0x60, "MonoInControlTip.m_PrefabObject offset mismatch");
static_assert(offsetof(MonoInControlTip, m_PrefabName) == 0x68, "MonoInControlTip.m_PrefabName offset mismatch");
static_assert(offsetof(MonoInControlTip, m_PrefabPath) == 0x70, "MonoInControlTip.m_PrefabPath offset mismatch");
static_assert(offsetof(MonoInControlTip, m_AssetOperation) == 0x78, "MonoInControlTip.m_AssetOperation offset mismatch");
static_assert(offsetof(MonoInControlTip, m_KeyMapInfo) == 0x80, "MonoInControlTip.m_KeyMapInfo offset mismatch");
static_assert(offsetof(MonoInControlTip, m_ImgMarkInfo) == 0x88, "MonoInControlTip.m_ImgMarkInfo offset mismatch");
static_assert(offsetof(MonoInControlTip, m_NodePressProgress) == 0x90, "MonoInControlTip.m_NodePressProgress offset mismatch");
static_assert(offsetof(MonoInControlTip, m_ExtendPanel) == 0x98, "MonoInControlTip.m_ExtendPanel offset mismatch");
static_assert(offsetof(MonoInControlTip, m_ExtendAddMark) == 0xA0, "MonoInControlTip.m_ExtendAddMark offset mismatch");
static_assert(offsetof(MonoInControlTip, m_ExtendKeyMapInfo) == 0xA8, "MonoInControlTip.m_ExtendKeyMapInfo offset mismatch");
static_assert(offsetof(MonoInControlTip, m_ExtendImgMarkInfo) == 0xB0, "MonoInControlTip.m_ExtendImgMarkInfo offset mismatch");
static_assert(offsetof(MonoInControlTip, m_ExtendImage) == 0xB8, "MonoInControlTip.m_ExtendImage offset mismatch");
static_assert(offsetof(MonoInControlTip, m_ExtendText) == 0xC0, "MonoInControlTip.m_ExtendText offset mismatch");
static_assert(offsetof(MonoInControlTip, m_Image) == 0xC8, "MonoInControlTip.m_Image offset mismatch");
static_assert(offsetof(MonoInControlTip, m_PressProgress) == 0xD0, "MonoInControlTip.m_PressProgress offset mismatch");
static_assert(offsetof(MonoInControlTip, m_Text) == 0xD8, "MonoInControlTip.m_Text offset mismatch");
static_assert(offsetof(MonoInControlTip, m_IsBottom) == 0xE0, "MonoInControlTip.m_IsBottom offset mismatch");
static_assert(offsetof(MonoInControlTip, m_IsSupportHotSwitch) == 0xE1, "MonoInControlTip.m_IsSupportHotSwitch offset mismatch");
static_assert(offsetof(MonoInControlTip, m_IsShowTip) == 0xE2, "MonoInControlTip.m_IsShowTip offset mismatch");
static_assert(offsetof(MonoInControlTip, m_IsShowTipBackup) == 0xE3, "MonoInControlTip.m_IsShowTipBackup offset mismatch");
static_assert(offsetof(MonoInControlTip, m_IsShowTipBySelected) == 0xE4, "MonoInControlTip.m_IsShowTipBySelected offset mismatch");
static_assert(offsetof(MonoInControlTip, m_AssetLoader) == 0xE8, "MonoInControlTip.m_AssetLoader offset mismatch");
static_assert(offsetof(MonoInControlTip, m_Controller) == 0xF0, "MonoInControlTip.m_Controller offset mismatch");
static_assert(offsetof(MonoInControlTip, m_MonoInControlEvent) == 0xF8, "MonoInControlTip.m_MonoInControlEvent offset mismatch");
static_assert(offsetof(MonoInControlTip, m_BlockActionWhilte) == 0x100, "MonoInControlTip.m_BlockActionWhilte offset mismatch");
static_assert(offsetof(MonoInControlTip, m_Enter_Chat_Action_Name) == 0x108, "MonoInControlTip.m_Enter_Chat_Action_Name offset mismatch");
static_assert(offsetof(MonoInControlTip, m_KeyboardLayoutType) == 0x110, "MonoInControlTip.m_KeyboardLayoutType offset mismatch");
static_assert(offsetof(MonoInControlTip, m_IsKeyboardLayoutSwitched) == 0x114, "MonoInControlTip.m_IsKeyboardLayoutSwitched offset mismatch");
static_assert(offsetof(MonoInControlTip, m_CurInControlTipType) == 0x118, "MonoInControlTip.m_CurInControlTipType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
