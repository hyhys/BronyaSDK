#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define UNITYENGINE_GUI_CCTOR_OFFSET UNITYSDK_OFFSET(0x215EC420)
#define UNITYENGINE_GUI_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x215EBF40)
#define UNITYENGINE_GUI_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x215EBFB0)
#define UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x215EC020)
#define UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x215EC090)
#define UNITYENGINE_GUI_GET_CONTENTCOLOR_OFFSET UNITYSDK_OFFSET(0x215EC100)
#define UNITYENGINE_GUI_SET_CONTENTCOLOR_OFFSET UNITYSDK_OFFSET(0x215EC170)
#define UNITYENGINE_GUI_GET_CHANGED_OFFSET UNITYSDK_OFFSET(0x215EC1E0)
#define UNITYENGINE_GUI_SET_CHANGED_OFFSET UNITYSDK_OFFSET(0x215EC1F0)
#define UNITYENGINE_GUI_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x215EC200)
#define UNITYENGINE_GUI_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x215EC210)
#define UNITYENGINE_GUI_GET_USEPAGESCROLLBARS_OFFSET UNITYSDK_OFFSET(0x215EC220)
#define UNITYENGINE_GUI_GET_BLENDMATERIAL_OFFSET UNITYSDK_OFFSET(0x215EC230)
#define UNITYENGINE_GUI_GET_BLITMATERIAL_OFFSET UNITYSDK_OFFSET(0x215EC240)
#define UNITYENGINE_GUI_GET_ROUNDEDRECTMATERIAL_OFFSET UNITYSDK_OFFSET(0x215EC250)
#define UNITYENGINE_GUI_GET_ROUNDEDRECTWITHCOLORPERBORDERMATERIAL_OFFSET UNITYSDK_OFFSET(0x215EC260)
#define UNITYENGINE_GUI_GRABMOUSECONTROL_OFFSET UNITYSDK_OFFSET(0x215EC270)
#define UNITYENGINE_GUI_HASMOUSECONTROL_OFFSET UNITYSDK_OFFSET(0x215EC280)
#define UNITYENGINE_GUI_RELEASEMOUSECONTROL_OFFSET UNITYSDK_OFFSET(0x215EC290)
#define UNITYENGINE_GUI_SETNEXTCONTROLNAME_OFFSET UNITYSDK_OFFSET(0x215EC2A0)
#define UNITYENGINE_GUI_INTERNALREPAINTEDITORWINDOW_OFFSET UNITYSDK_OFFSET(0x215EC2B0)
#define UNITYENGINE_GUI_INTERNAL_DOWINDOW_OFFSET UNITYSDK_OFFSET(0x215EC2C0)
#define UNITYENGINE_GUI_DRAGWINDOW_OFFSET UNITYSDK_OFFSET(0x215EC3B0)
#define UNITYENGINE_GUI_GET_SCROLLTROUGHSIDE_OFFSET UNITYSDK_OFFSET(0x215EC9B0)
#define UNITYENGINE_GUI_SET_SCROLLTROUGHSIDE_OFFSET UNITYSDK_OFFSET(0x215ECA10)
#define UNITYENGINE_GUI_GET_NEXTSCROLLSTEPTIME_OFFSET UNITYSDK_OFFSET(0x215ECA70)
#define UNITYENGINE_GUI_SET_NEXTSCROLLSTEPTIME_OFFSET UNITYSDK_OFFSET(0x215ECAD0)
#define UNITYENGINE_GUI_SET_SKIN_OFFSET UNITYSDK_OFFSET(0x215ECB30)
#define UNITYENGINE_GUI_GET_SKIN_OFFSET UNITYSDK_OFFSET(0x215ECDC0)
#define UNITYENGINE_GUI_DOSETSKIN_OFFSET UNITYSDK_OFFSET(0x215ECC50)
#define UNITYENGINE_GUI_GET_MATRIX_OFFSET UNITYSDK_OFFSET(0x215ECF40)
#define UNITYENGINE_GUI_SET_MATRIX_OFFSET UNITYSDK_OFFSET(0x215ED000)
#define UNITYENGINE_GUI_LABEL_OFFSET UNITYSDK_OFFSET(0x215ED050)
#define UNITYENGINE_GUI_LABEL_OFFSET_2 UNITYSDK_OFFSET(0x215ED350)
#define UNITYENGINE_GUI_LABEL_OFFSET_3 UNITYSDK_OFFSET(0x215ED270)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET UNITYSDK_OFFSET(0x215ED6B0)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x215ED720)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_3 UNITYSDK_OFFSET(0x215ED7F0)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_4 UNITYSDK_OFFSET(0x215ED870)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_5 UNITYSDK_OFFSET(0x215EDA10)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_6 UNITYSDK_OFFSET(0x215EDB60)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_7 UNITYSDK_OFFSET(0x215EDD10)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_8 UNITYSDK_OFFSET(0x215EDE60)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_9 UNITYSDK_OFFSET(0x215EE040)
#define UNITYENGINE_GUI_CALCULATESCALEDTEXTURERECTS_OFFSET UNITYSDK_OFFSET(0x215EE810)
#define UNITYENGINE_GUI_DRAWTEXTUREWITHTEXCOORDS_OFFSET UNITYSDK_OFFSET(0x215EE9C0)
#define UNITYENGINE_GUI_DRAWTEXTUREWITHTEXCOORDS_OFFSET_2 UNITYSDK_OFFSET(0x215EEA50)
#define UNITYENGINE_GUI_BOX_OFFSET UNITYSDK_OFFSET(0x215EEE10)
#define UNITYENGINE_GUI_BOX_OFFSET_2 UNITYSDK_OFFSET(0x215EF1E0)
#define UNITYENGINE_GUI_BOX_OFFSET_3 UNITYSDK_OFFSET(0x215EEF90)
#define UNITYENGINE_GUI_BUTTON_OFFSET UNITYSDK_OFFSET(0x215EF380)
#define UNITYENGINE_GUI_BUTTON_OFFSET_2 UNITYSDK_OFFSET(0x215EF580)
#define UNITYENGINE_GUI_BUTTON_OFFSET_3 UNITYSDK_OFFSET(0x215EF630)
#define UNITYENGINE_GUI_REPEATBUTTON_OFFSET UNITYSDK_OFFSET(0x215EF810)
#define UNITYENGINE_GUI_REPEATBUTTON_OFFSET_2 UNITYSDK_OFFSET(0x215EFD80)
#define UNITYENGINE_GUI_DOREPEATBUTTON_OFFSET UNITYSDK_OFFSET(0x215EF990)
#define UNITYENGINE_GUI_PASSWORDFIELDGETSTRTOSHOW_OFFSET UNITYSDK_OFFSET(0x215EFFC0)
#define UNITYENGINE_GUI_DOTEXTFIELD_OFFSET UNITYSDK_OFFSET(0x215F0050)
#define UNITYENGINE_GUI_DOTEXTFIELD_OFFSET_2 UNITYSDK_OFFSET(0x215F0150)
#define UNITYENGINE_GUI_DOTEXTFIELD_OFFSET_3 UNITYSDK_OFFSET(0x215F0210)
#define UNITYENGINE_GUI_HANDLETEXTFIELDEVENTFORTOUCHSCREEN_OFFSET UNITYSDK_OFFSET(0x215F0C50)
#define UNITYENGINE_GUI_HANDLETEXTFIELDEVENTFORDESKTOP_OFFSET UNITYSDK_OFFSET(0x215F1160)
#define UNITYENGINE_GUI_HANDLETEXTFIELDEVENTFORDESKTOPWITHFORCEDKEYBOARD_OFFSET UNITYSDK_OFFSET(0x215F0910)
#define UNITYENGINE_GUI_TOGGLE_OFFSET UNITYSDK_OFFSET(0x215F2BD0)
#define UNITYENGINE_GUI_SELECTIONGRID_OFFSET UNITYSDK_OFFSET(0x215F2E00)
#define UNITYENGINE_GUI_CALCTOTALHORIZSPACING_OFFSET UNITYSDK_OFFSET(0x215F3D00)
#define UNITYENGINE_GUI_DOCONTROL_OFFSET UNITYSDK_OFFSET(0x215F3FD0)
#define UNITYENGINE_GUI_DOLABEL_OFFSET UNITYSDK_OFFSET(0x215ED4A0)
#define UNITYENGINE_GUI_DOTOGGLE_OFFSET UNITYSDK_OFFSET(0x215F2CF0)
#define UNITYENGINE_GUI_DOBUTTON_OFFSET UNITYSDK_OFFSET(0x215EF710)
#define UNITYENGINE_GUI_DOBUTTONGRID_OFFSET UNITYSDK_OFFSET(0x215F2F20)
#define UNITYENGINE_GUI_CALCMOUSERECTS_OFFSET UNITYSDK_OFFSET(0x215F4660)
#define UNITYENGINE_GUI_HORIZONTALSLIDER_OFFSET UNITYSDK_OFFSET(0x215F4BC0)
#define UNITYENGINE_GUI_SLIDER_OFFSET UNITYSDK_OFFSET(0x215F4CB0)
#define UNITYENGINE_GUI_HORIZONTALSCROLLBAR_OFFSET UNITYSDK_OFFSET(0x215F4FA0)
#define UNITYENGINE_GUI_SCROLLERREPEATBUTTON_OFFSET UNITYSDK_OFFSET(0x215F5B00)
#define UNITYENGINE_GUI_VERTICALSCROLLBAR_OFFSET UNITYSDK_OFFSET(0x215F5F70)
#define UNITYENGINE_GUI_SCROLLER_OFFSET UNITYSDK_OFFSET(0x215F5580)
#define UNITYENGINE_GUI_BEGINGROUP_OFFSET UNITYSDK_OFFSET(0x215F6160)
#define UNITYENGINE_GUI_BEGINGROUP_OFFSET_2 UNITYSDK_OFFSET(0x215F63E0)
#define UNITYENGINE_GUI_BEGINGROUP_OFFSET_3 UNITYSDK_OFFSET(0x215F6460)
#define UNITYENGINE_GUI_ENDGROUP_OFFSET UNITYSDK_OFFSET(0x215F6830)
#define UNITYENGINE_GUI_GET_SCROLLVIEWSTATES_OFFSET UNITYSDK_OFFSET(0x215F68B0)
#define UNITYENGINE_GUI_BEGINSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x215F6910)
#define UNITYENGINE_GUI_ENDSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x215F7B70)
#define UNITYENGINE_GUI_WINDOW_OFFSET UNITYSDK_OFFSET(0x215F8020)
#define UNITYENGINE_GUI_DOWINDOW_OFFSET UNITYSDK_OFFSET(0x215F8260)
#define UNITYENGINE_GUI_CALLWINDOWDELEGATE_OFFSET UNITYSDK_OFFSET(0x215F83B0)
#define UNITYENGINE_GUI_GET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215EBFA0)
#define UNITYENGINE_GUI_SET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215EC010)
#define UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215EC080)
#define UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215EC0F0)
#define UNITYENGINE_GUI_GET_CONTENTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215EC160)
#define UNITYENGINE_GUI_SET_CONTENTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215EC1D0)
#define UNITYENGINE_GUI_INTERNAL_DOWINDOW_INJECTED_OFFSET UNITYSDK_OFFSET(0x215EC3A0)
#define UNITYENGINE_GUI_DRAGWINDOW_INJECTED_OFFSET UNITYSDK_OFFSET(0x215EC410)

namespace UnityEngine {
namespace offsets {
struct GUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5182u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__scrollViewStates_k_u_BackingField = 0xDA00u;
    static constexpr ::std::uint32_t kStatic_s_Skin = 0xDA08u;
    static constexpr ::std::uint32_t kStatic_s_BeginGroupHash = 0x51B0u;
    static constexpr ::std::uint32_t kStatic_s_BoxHash = 0x51B4u;
    static constexpr ::std::uint32_t kStatic__nextScrollStepTime_k_u_BackingField = 0x51B8u;
    static constexpr ::std::uint32_t kStatic_s_ScrollControlId = 0x51C0u;
    static constexpr ::std::uint32_t kStatic_s_ButonHash = 0x51C4u;
    static constexpr ::std::uint32_t kStatic__scrollTroughSide_k_u_BackingField = 0x51C8u;
    static constexpr ::std::uint32_t kStatic_s_HotTextField = 0x51CCu;
    static constexpr ::std::uint32_t kStatic_s_ToggleHash = 0x51D0u;
    static constexpr ::std::uint32_t kStatic_s_ButtonGridHash = 0x51D4u;
    static constexpr ::std::uint32_t kStatic_s_SliderHash = 0x51D8u;
    static constexpr ::std::uint32_t kStatic_s_RepeatButtonHash = 0x51DCu;
    static constexpr ::std::uint32_t kStatic_s_ScrollviewHash = 0x51E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215EC420u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x215EBF40u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x215EBFB0u;
    static constexpr ::std::uintptr_t kRva_get_backgroundColor = 0x215EC020u;
    static constexpr ::std::uintptr_t kRva_set_backgroundColor = 0x215EC090u;
    static constexpr ::std::uintptr_t kRva_get_contentColor = 0x215EC100u;
    static constexpr ::std::uintptr_t kRva_set_contentColor = 0x215EC170u;
    static constexpr ::std::uintptr_t kRva_get_changed = 0x215EC1E0u;
    static constexpr ::std::uintptr_t kRva_set_changed = 0x215EC1F0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x215EC200u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x215EC210u;
    static constexpr ::std::uintptr_t kRva_get_usePageScrollbars = 0x215EC220u;
    static constexpr ::std::uintptr_t kRva_get_blendMaterial = 0x215EC230u;
    static constexpr ::std::uintptr_t kRva_get_blitMaterial = 0x215EC240u;
    static constexpr ::std::uintptr_t kRva_get_roundedRectMaterial = 0x215EC250u;
    static constexpr ::std::uintptr_t kRva_get_roundedRectWithColorPerBorderMaterial = 0x215EC260u;
    static constexpr ::std::uintptr_t kRva_GrabMouseControl = 0x215EC270u;
    static constexpr ::std::uintptr_t kRva_HasMouseControl = 0x215EC280u;
    static constexpr ::std::uintptr_t kRva_ReleaseMouseControl = 0x215EC290u;
    static constexpr ::std::uintptr_t kRva_SetNextControlName = 0x215EC2A0u;
    static constexpr ::std::uintptr_t kRva_InternalRepaintEditorWindow = 0x215EC2B0u;
    static constexpr ::std::uintptr_t kRva_Internal_DoWindow = 0x215EC2C0u;
    static constexpr ::std::uintptr_t kRva_DragWindow = 0x215EC3B0u;
    static constexpr ::std::uintptr_t kRva_get_scrollTroughSide = 0x215EC9B0u;
    static constexpr ::std::uintptr_t kRva_set_scrollTroughSide = 0x215ECA10u;
    static constexpr ::std::uintptr_t kRva_get_nextScrollStepTime = 0x215ECA70u;
    static constexpr ::std::uintptr_t kRva_set_nextScrollStepTime = 0x215ECAD0u;
    static constexpr ::std::uintptr_t kRva_set_skin = 0x215ECB30u;
    static constexpr ::std::uintptr_t kRva_get_skin = 0x215ECDC0u;
    static constexpr ::std::uintptr_t kRva_DoSetSkin = 0x215ECC50u;
    static constexpr ::std::uintptr_t kRva_get_matrix = 0x215ECF40u;
    static constexpr ::std::uintptr_t kRva_set_matrix = 0x215ED000u;
    static constexpr ::std::uintptr_t kRva_Label = 0x215ED050u;
    static constexpr ::std::uintptr_t kRva_Label_2 = 0x215ED350u;
    static constexpr ::std::uintptr_t kRva_Label_3 = 0x215ED270u;
    static constexpr ::std::uintptr_t kRva_DrawTexture = 0x215ED6B0u;
    static constexpr ::std::uintptr_t kRva_DrawTexture_2 = 0x215ED720u;
    static constexpr ::std::uintptr_t kRva_DrawTexture_3 = 0x215ED7F0u;
    static constexpr ::std::uintptr_t kRva_DrawTexture_4 = 0x215ED870u;
    static constexpr ::std::uintptr_t kRva_DrawTexture_5 = 0x215EDA10u;
    static constexpr ::std::uintptr_t kRva_DrawTexture_6 = 0x215EDB60u;
    static constexpr ::std::uintptr_t kRva_DrawTexture_7 = 0x215EDD10u;
    static constexpr ::std::uintptr_t kRva_DrawTexture_8 = 0x215EDE60u;
    static constexpr ::std::uintptr_t kRva_DrawTexture_9 = 0x215EE040u;
    static constexpr ::std::uintptr_t kRva_CalculateScaledTextureRects = 0x215EE810u;
    static constexpr ::std::uintptr_t kRva_DrawTextureWithTexCoords = 0x215EE9C0u;
    static constexpr ::std::uintptr_t kRva_DrawTextureWithTexCoords_2 = 0x215EEA50u;
    static constexpr ::std::uintptr_t kRva_Box = 0x215EEE10u;
    static constexpr ::std::uintptr_t kRva_Box_2 = 0x215EF1E0u;
    static constexpr ::std::uintptr_t kRva_Box_3 = 0x215EEF90u;
    static constexpr ::std::uintptr_t kRva_Button = 0x215EF380u;
    static constexpr ::std::uintptr_t kRva_Button_2 = 0x215EF580u;
    static constexpr ::std::uintptr_t kRva_Button_3 = 0x215EF630u;
    static constexpr ::std::uintptr_t kRva_RepeatButton = 0x215EF810u;
    static constexpr ::std::uintptr_t kRva_RepeatButton_2 = 0x215EFD80u;
    static constexpr ::std::uintptr_t kRva_DoRepeatButton = 0x215EF990u;
    static constexpr ::std::uintptr_t kRva_PasswordFieldGetStrToShow = 0x215EFFC0u;
    static constexpr ::std::uintptr_t kRva_DoTextField = 0x215F0050u;
    static constexpr ::std::uintptr_t kRva_DoTextField_2 = 0x215F0150u;
    static constexpr ::std::uintptr_t kRva_DoTextField_3 = 0x215F0210u;
    static constexpr ::std::uintptr_t kRva_HandleTextFieldEventForTouchscreen = 0x215F0C50u;
    static constexpr ::std::uintptr_t kRva_HandleTextFieldEventForDesktop = 0x215F1160u;
    static constexpr ::std::uintptr_t kRva_HandleTextFieldEventForDesktopWithForcedKeyboard = 0x215F0910u;
    static constexpr ::std::uintptr_t kRva_Toggle = 0x215F2BD0u;
    static constexpr ::std::uintptr_t kRva_SelectionGrid = 0x215F2E00u;
    static constexpr ::std::uintptr_t kRva_CalcTotalHorizSpacing = 0x215F3D00u;
    static constexpr ::std::uintptr_t kRva_DoControl = 0x215F3FD0u;
    static constexpr ::std::uintptr_t kRva_DoLabel = 0x215ED4A0u;
    static constexpr ::std::uintptr_t kRva_DoToggle = 0x215F2CF0u;
    static constexpr ::std::uintptr_t kRva_DoButton = 0x215EF710u;
    static constexpr ::std::uintptr_t kRva_DoButtonGrid = 0x215F2F20u;
    static constexpr ::std::uintptr_t kRva_CalcMouseRects = 0x215F4660u;
    static constexpr ::std::uintptr_t kRva_HorizontalSlider = 0x215F4BC0u;
    static constexpr ::std::uintptr_t kRva_Slider = 0x215F4CB0u;
    static constexpr ::std::uintptr_t kRva_HorizontalScrollbar = 0x215F4FA0u;
    static constexpr ::std::uintptr_t kRva_ScrollerRepeatButton = 0x215F5B00u;
    static constexpr ::std::uintptr_t kRva_VerticalScrollbar = 0x215F5F70u;
    static constexpr ::std::uintptr_t kRva_Scroller = 0x215F5580u;
    static constexpr ::std::uintptr_t kRva_BeginGroup = 0x215F6160u;
    static constexpr ::std::uintptr_t kRva_BeginGroup_2 = 0x215F63E0u;
    static constexpr ::std::uintptr_t kRva_BeginGroup_3 = 0x215F6460u;
    static constexpr ::std::uintptr_t kRva_EndGroup = 0x215F6830u;
    static constexpr ::std::uintptr_t kRva_get_scrollViewStates = 0x215F68B0u;
    static constexpr ::std::uintptr_t kRva_BeginScrollView = 0x215F6910u;
    static constexpr ::std::uintptr_t kRva_EndScrollView = 0x215F7B70u;
    static constexpr ::std::uintptr_t kRva_Window = 0x215F8020u;
    static constexpr ::std::uintptr_t kRva_DoWindow = 0x215F8260u;
    static constexpr ::std::uintptr_t kRva_CallWindowDelegate = 0x215F83B0u;
    static constexpr ::std::uintptr_t kRva_get_color_Injected = 0x215EBFA0u;
    static constexpr ::std::uintptr_t kRva_set_color_Injected = 0x215EC010u;
    static constexpr ::std::uintptr_t kRva_get_backgroundColor_Injected = 0x215EC080u;
    static constexpr ::std::uintptr_t kRva_set_backgroundColor_Injected = 0x215EC0F0u;
    static constexpr ::std::uintptr_t kRva_get_contentColor_Injected = 0x215EC160u;
    static constexpr ::std::uintptr_t kRva_set_contentColor_Injected = 0x215EC1D0u;
    static constexpr ::std::uintptr_t kRva_Internal_DoWindow_Injected = 0x215EC3A0u;
    static constexpr ::std::uintptr_t kRva_DragWindow_Injected = 0x215EC410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUI_TypeDefinitionIndex = 5182u;
#pragma pack(push, 1)
class GUI : public ::Il2CppObject {
public:
    using ToolbarButtonSize = ::UnityEngine::GUI__ToolbarButtonSize;
    using WindowFunction = ::UnityEngine::GUI__WindowFunction;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngineInternal::GenericStack** StaticGet__scrollViewStates_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngineInternal::GenericStack**>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0xDA00u));
    }
    [[nodiscard]] static ::UnityEngine::GUISkin** StaticGet_s_Skin() noexcept {
        return reinterpret_cast<::UnityEngine::GUISkin**>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0xDA08u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_BeginGroupHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_BoxHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51B4u));
    }
    [[nodiscard]] static ::System::DateTime* StaticGet__nextScrollStepTime_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::DateTime*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_ScrollControlId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_ButonHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet__scrollTroughSide_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_HotTextField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_ToggleHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_ButtonGridHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_SliderHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_RepeatButtonHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51DCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_ScrollviewHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUI_TypeDefinitionIndex, 0x51E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215EC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x215EBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    static ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_COLOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x215EBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    static ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_COLOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_backgroundColor = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_backgroundColor { static constexpr ::std::uintptr_t rva = 0x215EC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backgroundColor"; using Fn = Fn_get_backgroundColor; };
    static ::UnityEngine::Color get_backgroundColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_backgroundColor = ::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_backgroundColor { static constexpr ::std::uintptr_t rva = 0x215EC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backgroundColor"; using Fn = Fn_set_backgroundColor; };
    static ::System::Void set_backgroundColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_contentColor = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_contentColor { static constexpr ::std::uintptr_t rva = 0x215EC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contentColor"; using Fn = Fn_get_contentColor; };
    static ::UnityEngine::Color get_contentColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_CONTENTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_CONTENTCOLOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_contentColor = ::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_contentColor { static constexpr ::std::uintptr_t rva = 0x215EC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_contentColor"; using Fn = Fn_set_contentColor; };
    static ::System::Void set_contentColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_CONTENTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_CONTENTCOLOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_changed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_changed { static constexpr ::std::uintptr_t rva = 0x215EC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_changed"; using Fn = Fn_get_changed; };
    static ::System::Boolean get_changed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_CHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_CHANGED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_changed = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_changed { static constexpr ::std::uintptr_t rva = 0x215EC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_changed"; using Fn = Fn_set_changed; };
    static ::System::Void set_changed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_CHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_CHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x215EC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    static ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_ENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x215EC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    static ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_ENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_usePageScrollbars = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_usePageScrollbars { static constexpr ::std::uintptr_t rva = 0x215EC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_usePageScrollbars"; using Fn = Fn_get_usePageScrollbars; };
    static ::System::Boolean get_usePageScrollbars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_USEPAGESCROLLBARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_USEPAGESCROLLBARS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_blendMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_blendMaterial { static constexpr ::std::uintptr_t rva = 0x215EC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendMaterial"; using Fn = Fn_get_blendMaterial; };
    static ::UnityEngine::Material* get_blendMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_BLENDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_BLENDMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_blitMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_blitMaterial { static constexpr ::std::uintptr_t rva = 0x215EC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blitMaterial"; using Fn = Fn_get_blitMaterial; };
    static ::UnityEngine::Material* get_blitMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_BLITMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_BLITMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_roundedRectMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_roundedRectMaterial { static constexpr ::std::uintptr_t rva = 0x215EC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_roundedRectMaterial"; using Fn = Fn_get_roundedRectMaterial; };
    static ::UnityEngine::Material* get_roundedRectMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_ROUNDEDRECTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_ROUNDEDRECTMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_roundedRectWithColorPerBorderMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_get_roundedRectWithColorPerBorderMaterial { static constexpr ::std::uintptr_t rva = 0x215EC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_roundedRectWithColorPerBorderMaterial"; using Fn = Fn_get_roundedRectWithColorPerBorderMaterial; };
    static ::UnityEngine::Material* get_roundedRectWithColorPerBorderMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_ROUNDEDRECTWITHCOLORPERBORDERMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_ROUNDEDRECTWITHCOLORPERBORDERMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GrabMouseControl = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GrabMouseControl { static constexpr ::std::uintptr_t rva = 0x215EC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrabMouseControl"; using Fn = Fn_GrabMouseControl; };
    static ::System::Void GrabMouseControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GRABMOUSECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GRABMOUSECONTROL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasMouseControl = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HasMouseControl { static constexpr ::std::uintptr_t rva = 0x215EC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMouseControl"; using Fn = Fn_HasMouseControl; };
    static ::System::Boolean HasMouseControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_HASMOUSECONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_HASMOUSECONTROL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseMouseControl = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseMouseControl { static constexpr ::std::uintptr_t rva = 0x215EC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMouseControl"; using Fn = Fn_ReleaseMouseControl; };
    static ::System::Void ReleaseMouseControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_RELEASEMOUSECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_RELEASEMOUSECONTROL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetNextControlName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetNextControlName { static constexpr ::std::uintptr_t rva = 0x215EC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNextControlName"; using Fn = Fn_SetNextControlName; };
    static ::System::Void SetNextControlName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SETNEXTCONTROLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SETNEXTCONTROLNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRepaintEditorWindow = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InternalRepaintEditorWindow { static constexpr ::std::uintptr_t rva = 0x215EC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRepaintEditorWindow"; using Fn = Fn_InternalRepaintEditorWindow; };
    static ::System::Void InternalRepaintEditorWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_INTERNALREPAINTEDITORWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_INTERNALREPAINTEDITORWINDOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_DoWindow = ::UnityEngine::Rect (*)(::System::Int32, ::System::Int32, ::UnityEngine::Rect, ::UnityEngine::GUI__WindowFunction*, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_DoWindow { static constexpr ::std::uintptr_t rva = 0x215EC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DoWindow"; using Fn = Fn_Internal_DoWindow; };
    static ::UnityEngine::Rect Internal_DoWindow(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rect a3, ::UnityEngine::GUI__WindowFunction* a4, ::UnityEngine::GUIContent* a5, ::UnityEngine::GUIStyle* a6, ::Il2CppObject* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_INTERNAL_DOWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::System::Int32, ::System::Int32, ::UnityEngine::Rect, ::UnityEngine::GUI__WindowFunction*, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_INTERNAL_DOWINDOW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DragWindow = ::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_DragWindow { static constexpr ::std::uintptr_t rva = 0x215EC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DragWindow"; using Fn = Fn_DragWindow; };
    static ::System::Void DragWindow(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAGWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAGWINDOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_scrollTroughSide = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_scrollTroughSide { static constexpr ::std::uintptr_t rva = 0x215EC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scrollTroughSide"; using Fn = Fn_get_scrollTroughSide; };
    static ::System::Int32 get_scrollTroughSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_SCROLLTROUGHSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_SCROLLTROUGHSIDE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_scrollTroughSide = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_scrollTroughSide { static constexpr ::std::uintptr_t rva = 0x215ECA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scrollTroughSide"; using Fn = Fn_set_scrollTroughSide; };
    static ::System::Void set_scrollTroughSide(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_SCROLLTROUGHSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_SCROLLTROUGHSIDE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_nextScrollStepTime = ::System::DateTime (*)(const ::MethodInfo*);
    struct Hook_get_nextScrollStepTime { static constexpr ::std::uintptr_t rva = 0x215ECA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nextScrollStepTime"; using Fn = Fn_get_nextScrollStepTime; };
    static ::System::DateTime get_nextScrollStepTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_NEXTSCROLLSTEPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_NEXTSCROLLSTEPTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_nextScrollStepTime = ::System::Void (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_set_nextScrollStepTime { static constexpr ::std::uintptr_t rva = 0x215ECAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nextScrollStepTime"; using Fn = Fn_set_nextScrollStepTime; };
    static ::System::Void set_nextScrollStepTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_NEXTSCROLLSTEPTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_NEXTSCROLLSTEPTIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_skin = ::System::Void (*)(::UnityEngine::GUISkin*, const ::MethodInfo*);
    struct Hook_set_skin { static constexpr ::std::uintptr_t rva = 0x215ECB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_skin"; using Fn = Fn_set_skin; };
    static ::System::Void set_skin(::UnityEngine::GUISkin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_SKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUISkin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_SKIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_skin = ::UnityEngine::GUISkin* (*)(const ::MethodInfo*);
    struct Hook_get_skin { static constexpr ::std::uintptr_t rva = 0x215ECDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_skin"; using Fn = Fn_get_skin; };
    static ::UnityEngine::GUISkin* get_skin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_SKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUISkin* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_SKIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DoSetSkin = ::System::Void (*)(::UnityEngine::GUISkin*, const ::MethodInfo*);
    struct Hook_DoSetSkin { static constexpr ::std::uintptr_t rva = 0x215ECC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSetSkin"; using Fn = Fn_DoSetSkin; };
    static ::System::Void DoSetSkin(::UnityEngine::GUISkin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOSETSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUISkin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOSETSKIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_matrix = ::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*);
    struct Hook_get_matrix { static constexpr ::std::uintptr_t rva = 0x215ECF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_matrix"; using Fn = Fn_get_matrix; };
    static ::UnityEngine::Matrix4x4 get_matrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_MATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_MATRIX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_matrix = ::System::Void (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_matrix { static constexpr ::std::uintptr_t rva = 0x215ED000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_matrix"; using Fn = Fn_set_matrix; };
    static ::System::Void set_matrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_MATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_MATRIX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Label = ::System::Void (*)(::UnityEngine::Rect, ::System::String*, const ::MethodInfo*);
    struct Hook_Label { static constexpr ::std::uintptr_t rva = 0x215ED050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Label"; using Fn = Fn_Label; };
    static ::System::Void Label(::UnityEngine::Rect a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_LABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_LABEL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Label_2 = ::System::Void (*)(::UnityEngine::Rect, ::System::String*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_Label_2 { static constexpr ::std::uintptr_t rva = 0x215ED350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Label"; using Fn = Fn_Label_2; };
    static ::System::Void Label_2(::UnityEngine::Rect a1, ::System::String* a2, ::UnityEngine::GUIStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_LABEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::System::String*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_LABEL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Label_3 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_Label_3 { static constexpr ::std::uintptr_t rva = 0x215ED270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Label"; using Fn = Fn_Label_3; };
    static ::System::Void Label_3(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_LABEL_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_LABEL_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawTexture = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_DrawTexture { static constexpr ::std::uintptr_t rva = 0x215ED6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTexture"; using Fn = Fn_DrawTexture; };
    static ::System::Void DrawTexture(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawTexture_2 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, const ::MethodInfo*);
    struct Hook_DrawTexture_2 { static constexpr ::std::uintptr_t rva = 0x215ED720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTexture"; using Fn = Fn_DrawTexture_2; };
    static ::System::Void DrawTexture_2(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::ScaleMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawTexture_3 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawTexture_3 { static constexpr ::std::uintptr_t rva = 0x215ED7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTexture"; using Fn = Fn_DrawTexture_3; };
    static ::System::Void DrawTexture_3(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::ScaleMode a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DrawTexture_4 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawTexture_4 { static constexpr ::std::uintptr_t rva = 0x215ED870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTexture"; using Fn = Fn_DrawTexture_4; };
    static ::System::Void DrawTexture_4(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::ScaleMode a3, ::System::Boolean a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_4);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawTexture_5 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawTexture_5 { static constexpr ::std::uintptr_t rva = 0x215EDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTexture"; using Fn = Fn_DrawTexture_5; };
    static ::System::Void DrawTexture_5(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::ScaleMode a3, ::System::Boolean a4, ::System::Single a5, ::UnityEngine::Color a6, ::System::Single a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_5);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawTexture_6 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawTexture_6 { static constexpr ::std::uintptr_t rva = 0x215EDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTexture"; using Fn = Fn_DrawTexture_6; };
    static ::System::Void DrawTexture_6(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::ScaleMode a3, ::System::Boolean a4, ::System::Single a5, ::UnityEngine::Color a6, ::UnityEngine::Vector4 a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_6);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawTexture_7 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_DrawTexture_7 { static constexpr ::std::uintptr_t rva = 0x215EDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTexture"; using Fn = Fn_DrawTexture_7; };
    static ::System::Void DrawTexture_7(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::ScaleMode a3, ::System::Boolean a4, ::System::Single a5, ::UnityEngine::Color a6, ::UnityEngine::Vector4 a7, ::UnityEngine::Vector4 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_7);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DrawTexture_8 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawTexture_8 { static constexpr ::std::uintptr_t rva = 0x215EDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTexture"; using Fn = Fn_DrawTexture_8; };
    static ::System::Void DrawTexture_8(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::ScaleMode a3, ::System::Boolean a4, ::System::Single a5, ::UnityEngine::Color a6, ::UnityEngine::Vector4 a7, ::UnityEngine::Vector4 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_8);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_DrawTexture_9 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawTexture_9 { static constexpr ::std::uintptr_t rva = 0x215EE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTexture"; using Fn = Fn_DrawTexture_9; };
    static ::System::Void DrawTexture_9(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::ScaleMode a3, ::System::Boolean a4, ::System::Single a5, ::UnityEngine::Color a6, ::UnityEngine::Color a7, ::UnityEngine::Color a8, ::UnityEngine::Color a9, ::UnityEngine::Vector4 a10, ::UnityEngine::Vector4 a11, ::System::Boolean a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET_9);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_CalculateScaledTextureRects = ::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::ScaleMode, ::System::Single, ::UnityEngine::Rect*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_CalculateScaledTextureRects { static constexpr ::std::uintptr_t rva = 0x215EE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateScaledTextureRects"; using Fn = Fn_CalculateScaledTextureRects; };
    static ::System::Boolean CalculateScaledTextureRects(::UnityEngine::Rect a1, ::UnityEngine::ScaleMode a2, ::System::Single a3, ::UnityEngine::Rect* a4, ::UnityEngine::Rect* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_CALCULATESCALEDTEXTURERECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::ScaleMode, ::System::Single, ::UnityEngine::Rect*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_CALCULATESCALEDTEXTURERECTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DrawTextureWithTexCoords = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_DrawTextureWithTexCoords { static constexpr ::std::uintptr_t rva = 0x215EE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTextureWithTexCoords"; using Fn = Fn_DrawTextureWithTexCoords; };
    static ::System::Void DrawTextureWithTexCoords(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::Rect a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTUREWITHTEXCOORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTUREWITHTEXCOORDS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawTextureWithTexCoords_2 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DrawTextureWithTexCoords_2 { static constexpr ::std::uintptr_t rva = 0x215EEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawTextureWithTexCoords"; using Fn = Fn_DrawTextureWithTexCoords_2; };
    static ::System::Void DrawTextureWithTexCoords_2(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, ::UnityEngine::Rect a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAWTEXTUREWITHTEXCOORDS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAWTEXTUREWITHTEXCOORDS_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Box = ::System::Void (*)(::UnityEngine::Rect, ::System::String*, const ::MethodInfo*);
    struct Hook_Box { static constexpr ::std::uintptr_t rva = 0x215EEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Box"; using Fn = Fn_Box; };
    static ::System::Void Box(::UnityEngine::Rect a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BOX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Box_2 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, const ::MethodInfo*);
    struct Hook_Box_2 { static constexpr ::std::uintptr_t rva = 0x215EF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Box"; using Fn = Fn_Box_2; };
    static ::System::Void Box_2(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BOX_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BOX_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Box_3 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_Box_3 { static constexpr ::std::uintptr_t rva = 0x215EEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Box"; using Fn = Fn_Box_3; };
    static ::System::Void Box_3(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BOX_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BOX_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Button = ::System::Boolean (*)(::UnityEngine::Rect, ::System::String*, const ::MethodInfo*);
    struct Hook_Button { static constexpr ::std::uintptr_t rva = 0x215EF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Button"; using Fn = Fn_Button; };
    static ::System::Boolean Button(::UnityEngine::Rect a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BUTTON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Button_2 = ::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_Button_2 { static constexpr ::std::uintptr_t rva = 0x215EF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Button"; using Fn = Fn_Button_2; };
    static ::System::Boolean Button_2(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BUTTON_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BUTTON_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Button_3 = ::System::Boolean (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_Button_3 { static constexpr ::std::uintptr_t rva = 0x215EF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Button"; using Fn = Fn_Button_3; };
    static ::System::Boolean Button_3(::UnityEngine::Rect a1, ::System::Int32 a2, ::UnityEngine::GUIContent* a3, ::UnityEngine::GUIStyle* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BUTTON_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BUTTON_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RepeatButton = ::System::Boolean (*)(::UnityEngine::Rect, ::System::String*, const ::MethodInfo*);
    struct Hook_RepeatButton { static constexpr ::std::uintptr_t rva = 0x215EF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RepeatButton"; using Fn = Fn_RepeatButton; };
    static ::System::Boolean RepeatButton(::UnityEngine::Rect a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_REPEATBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_REPEATBUTTON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RepeatButton_2 = ::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_RepeatButton_2 { static constexpr ::std::uintptr_t rva = 0x215EFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RepeatButton"; using Fn = Fn_RepeatButton_2; };
    static ::System::Boolean RepeatButton_2(::UnityEngine::Rect a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_REPEATBUTTON_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_REPEATBUTTON_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DoRepeatButton = ::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::UnityEngine::FocusType, const ::MethodInfo*);
    struct Hook_DoRepeatButton { static constexpr ::std::uintptr_t rva = 0x215EF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoRepeatButton"; using Fn = Fn_DoRepeatButton; };
    static ::System::Boolean DoRepeatButton(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, ::UnityEngine::FocusType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOREPEATBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::UnityEngine::FocusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOREPEATBUTTON_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PasswordFieldGetStrToShow = ::System::String* (*)(::System::String*, ::System::Char, const ::MethodInfo*);
    struct Hook_PasswordFieldGetStrToShow { static constexpr ::std::uintptr_t rva = 0x215EFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PasswordFieldGetStrToShow"; using Fn = Fn_PasswordFieldGetStrToShow; };
    static ::System::String* PasswordFieldGetStrToShow(::System::String* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_PASSWORDFIELDGETSTRTOSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_PASSWORDFIELDGETSTRTOSHOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DoTextField = ::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_DoTextField { static constexpr ::std::uintptr_t rva = 0x215F0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTextField"; using Fn = Fn_DoTextField; };
    static ::System::Void DoTextField(::UnityEngine::Rect a1, ::System::Int32 a2, ::UnityEngine::GUIContent* a3, ::System::Boolean a4, ::System::Int32 a5, ::UnityEngine::GUIStyle* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOTEXTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOTEXTFIELD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DoTextField_2 = ::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoTextField_2 { static constexpr ::std::uintptr_t rva = 0x215F0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTextField"; using Fn = Fn_DoTextField_2; };
    static ::System::Void DoTextField_2(::UnityEngine::Rect a1, ::System::Int32 a2, ::UnityEngine::GUIContent* a3, ::System::Boolean a4, ::System::Int32 a5, ::UnityEngine::GUIStyle* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOTEXTFIELD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOTEXTFIELD_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DoTextField_3 = ::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::System::String*, ::System::Char, const ::MethodInfo*);
    struct Hook_DoTextField_3 { static constexpr ::std::uintptr_t rva = 0x215F0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTextField"; using Fn = Fn_DoTextField_3; };
    static ::System::Void DoTextField_3(::UnityEngine::Rect a1, ::System::Int32 a2, ::UnityEngine::GUIContent* a3, ::System::Boolean a4, ::System::Int32 a5, ::UnityEngine::GUIStyle* a6, ::System::String* a7, ::System::Char a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOTEXTFIELD_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::System::String*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOTEXTFIELD_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_HandleTextFieldEventForTouchscreen = ::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::System::String*, ::System::Char, ::UnityEngine::TextEditor*, const ::MethodInfo*);
    struct Hook_HandleTextFieldEventForTouchscreen { static constexpr ::std::uintptr_t rva = 0x215F0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleTextFieldEventForTouchscreen"; using Fn = Fn_HandleTextFieldEventForTouchscreen; };
    static ::System::Void HandleTextFieldEventForTouchscreen(::UnityEngine::Rect a1, ::System::Int32 a2, ::UnityEngine::GUIContent* a3, ::System::Boolean a4, ::System::Int32 a5, ::UnityEngine::GUIStyle* a6, ::System::String* a7, ::System::Char a8, ::UnityEngine::TextEditor* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_HANDLETEXTFIELDEVENTFORTOUCHSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::System::String*, ::System::Char, ::UnityEngine::TextEditor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_HANDLETEXTFIELDEVENTFORTOUCHSCREEN_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_HandleTextFieldEventForDesktop = ::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::UnityEngine::TextEditor*, const ::MethodInfo*);
    struct Hook_HandleTextFieldEventForDesktop { static constexpr ::std::uintptr_t rva = 0x215F1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleTextFieldEventForDesktop"; using Fn = Fn_HandleTextFieldEventForDesktop; };
    static ::System::Void HandleTextFieldEventForDesktop(::UnityEngine::Rect a1, ::System::Int32 a2, ::UnityEngine::GUIContent* a3, ::System::Boolean a4, ::System::Int32 a5, ::UnityEngine::GUIStyle* a6, ::UnityEngine::TextEditor* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_HANDLETEXTFIELDEVENTFORDESKTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::UnityEngine::TextEditor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_HANDLETEXTFIELDEVENTFORDESKTOP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HandleTextFieldEventForDesktopWithForcedKeyboard = ::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::System::String*, ::UnityEngine::TextEditor*, const ::MethodInfo*);
    struct Hook_HandleTextFieldEventForDesktopWithForcedKeyboard { static constexpr ::std::uintptr_t rva = 0x215F0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleTextFieldEventForDesktopWithForcedKeyboard"; using Fn = Fn_HandleTextFieldEventForDesktopWithForcedKeyboard; };
    static ::System::Void HandleTextFieldEventForDesktopWithForcedKeyboard(::UnityEngine::Rect a1, ::System::Int32 a2, ::UnityEngine::GUIContent* a3, ::System::Boolean a4, ::System::Int32 a5, ::UnityEngine::GUIStyle* a6, ::System::String* a7, ::UnityEngine::TextEditor* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_HANDLETEXTFIELDEVENTFORDESKTOPWITHFORCEDKEYBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, ::System::String*, ::UnityEngine::TextEditor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_HANDLETEXTFIELDEVENTFORDESKTOPWITHFORCEDKEYBOARD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Toggle = ::System::Boolean (*)(::UnityEngine::Rect, ::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_Toggle { static constexpr ::std::uintptr_t rva = 0x215F2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Toggle"; using Fn = Fn_Toggle; };
    static ::System::Boolean Toggle(::UnityEngine::Rect a1, ::System::Boolean a2, ::UnityEngine::GUIContent* a3, ::UnityEngine::GUIStyle* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_TOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_TOGGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SelectionGrid = ::System::Int32 (*)(::UnityEngine::Rect, ::System::Int32, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_SelectionGrid { static constexpr ::std::uintptr_t rva = 0x215F2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectionGrid"; using Fn = Fn_SelectionGrid; };
    static ::System::Int32 SelectionGrid(::UnityEngine::Rect a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::GUIContent*>* a3, ::System::Int32 a4, ::UnityEngine::GUIStyle* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SELECTIONGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rect, ::System::Int32, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SELECTIONGRID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CalcTotalHorizSpacing = ::System::Int32 (*)(::System::Int32, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_CalcTotalHorizSpacing { static constexpr ::std::uintptr_t rva = 0x215F3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcTotalHorizSpacing"; using Fn = Fn_CalcTotalHorizSpacing; };
    static ::System::Int32 CalcTotalHorizSpacing(::System::Int32 a1, ::UnityEngine::GUIStyle* a2, ::UnityEngine::GUIStyle* a3, ::UnityEngine::GUIStyle* a4, ::UnityEngine::GUIStyle* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_CALCTOTALHORIZSPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_CALCTOTALHORIZSPACING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DoControl = ::System::Boolean (*)(::UnityEngine::Rect, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_DoControl { static constexpr ::std::uintptr_t rva = 0x215F3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoControl"; using Fn = Fn_DoControl; };
    static ::System::Boolean DoControl(::UnityEngine::Rect a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, ::UnityEngine::GUIContent* a5, ::UnityEngine::GUIStyle* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOCONTROL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DoLabel = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_DoLabel { static constexpr ::std::uintptr_t rva = 0x215ED4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLabel"; using Fn = Fn_DoLabel; };
    static ::System::Void DoLabel(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOLABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOLABEL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DoToggle = ::System::Boolean (*)(::UnityEngine::Rect, ::System::Int32, ::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_DoToggle { static constexpr ::std::uintptr_t rva = 0x215F2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoToggle"; using Fn = Fn_DoToggle; };
    static ::System::Boolean DoToggle(::UnityEngine::Rect a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::GUIContent* a4, ::UnityEngine::GUIStyle* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOTOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::System::Int32, ::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOTOGGLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DoButton = ::System::Boolean (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_DoButton { static constexpr ::std::uintptr_t rva = 0x215EF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoButton"; using Fn = Fn_DoButton; };
    static ::System::Boolean DoButton(::UnityEngine::Rect a1, ::System::Int32 a2, ::UnityEngine::GUIContent* a3, ::UnityEngine::GUIStyle* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOBUTTON_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoButtonGrid = ::System::Int32 (*)(::UnityEngine::Rect, ::System::Int32, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUI__ToolbarButtonSize, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_DoButtonGrid { static constexpr ::std::uintptr_t rva = 0x215F2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoButtonGrid"; using Fn = Fn_DoButtonGrid; };
    static ::System::Int32 DoButtonGrid(::UnityEngine::Rect a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::GUIContent*>* a3, ::Il2CppArray<::System::String*>* a4, ::System::Int32 a5, ::UnityEngine::GUIStyle* a6, ::UnityEngine::GUIStyle* a7, ::UnityEngine::GUIStyle* a8, ::UnityEngine::GUIStyle* a9, ::UnityEngine::GUI__ToolbarButtonSize a10, ::Il2CppArray<::System::Boolean>* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOBUTTONGRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rect, ::System::Int32, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUI__ToolbarButtonSize, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOBUTTONGRID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_CalcMouseRects = ::Il2CppArray<::UnityEngine::Rect>* (*)(::UnityEngine::Rect, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::System::Boolean, ::UnityEngine::GUI__ToolbarButtonSize, const ::MethodInfo*);
    struct Hook_CalcMouseRects { static constexpr ::std::uintptr_t rva = 0x215F4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcMouseRects"; using Fn = Fn_CalcMouseRects; };
    static ::Il2CppArray<::UnityEngine::Rect>* CalcMouseRects(::UnityEngine::Rect a1, ::Il2CppArray<::UnityEngine::GUIContent*>* a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::GUIStyle* a6, ::UnityEngine::GUIStyle* a7, ::UnityEngine::GUIStyle* a8, ::UnityEngine::GUIStyle* a9, ::System::Boolean a10, ::UnityEngine::GUI__ToolbarButtonSize a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_CALCMOUSERECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rect>* (*)(::UnityEngine::Rect, ::Il2CppArray<::UnityEngine::GUIContent*>*, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::System::Boolean, ::UnityEngine::GUI__ToolbarButtonSize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_CALCMOUSERECTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_HorizontalSlider = ::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_HorizontalSlider { static constexpr ::std::uintptr_t rva = 0x215F4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HorizontalSlider"; using Fn = Fn_HorizontalSlider; };
    static ::System::Single HorizontalSlider(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::GUIStyle* a5, ::UnityEngine::GUIStyle* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_HORIZONTALSLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_HORIZONTALSLIDER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Slider = ::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_Slider { static constexpr ::std::uintptr_t rva = 0x215F4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slider"; using Fn = Fn_Slider; };
    static ::System::Single Slider(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::GUIStyle* a6, ::UnityEngine::GUIStyle* a7, ::System::Boolean a8, ::System::Int32 a9, ::UnityEngine::GUIStyle* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::System::Boolean, ::System::Int32, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SLIDER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_HorizontalScrollbar = ::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_HorizontalScrollbar { static constexpr ::std::uintptr_t rva = 0x215F4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HorizontalScrollbar"; using Fn = Fn_HorizontalScrollbar; };
    static ::System::Single HorizontalScrollbar(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::GUIStyle* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_HORIZONTALSCROLLBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_HORIZONTALSCROLLBAR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ScrollerRepeatButton = ::System::Boolean (*)(::System::Int32, ::UnityEngine::Rect, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_ScrollerRepeatButton { static constexpr ::std::uintptr_t rva = 0x215F5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScrollerRepeatButton"; using Fn = Fn_ScrollerRepeatButton; };
    static ::System::Boolean ScrollerRepeatButton(::System::Int32 a1, ::UnityEngine::Rect a2, ::UnityEngine::GUIStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SCROLLERREPEATBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::UnityEngine::Rect, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SCROLLERREPEATBUTTON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_VerticalScrollbar = ::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_VerticalScrollbar { static constexpr ::std::uintptr_t rva = 0x215F5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerticalScrollbar"; using Fn = Fn_VerticalScrollbar; };
    static ::System::Single VerticalScrollbar(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::GUIStyle* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_VERTICALSCROLLBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_VERTICALSCROLLBAR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Scroller = ::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Scroller { static constexpr ::std::uintptr_t rva = 0x215F5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Scroller"; using Fn = Fn_Scroller; };
    static ::System::Single Scroller(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::GUIStyle* a6, ::UnityEngine::GUIStyle* a7, ::UnityEngine::GUIStyle* a8, ::UnityEngine::GUIStyle* a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SCROLLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SCROLLER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_BeginGroup = ::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_BeginGroup { static constexpr ::std::uintptr_t rva = 0x215F6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginGroup"; using Fn = Fn_BeginGroup; };
    static ::System::Void BeginGroup(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BEGINGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BEGINGROUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginGroup_2 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_BeginGroup_2 { static constexpr ::std::uintptr_t rva = 0x215F63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginGroup"; using Fn = Fn_BeginGroup_2; };
    static ::System::Void BeginGroup_2(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BEGINGROUP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BEGINGROUP_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginGroup_3 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BeginGroup_3 { static constexpr ::std::uintptr_t rva = 0x215F6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginGroup"; using Fn = Fn_BeginGroup_3; };
    static ::System::Void BeginGroup_3(::UnityEngine::Rect a1, ::UnityEngine::GUIContent* a2, ::UnityEngine::GUIStyle* a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BEGINGROUP_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BEGINGROUP_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EndGroup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndGroup { static constexpr ::std::uintptr_t rva = 0x215F6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndGroup"; using Fn = Fn_EndGroup; };
    static ::System::Void EndGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_ENDGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_ENDGROUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_scrollViewStates = ::UnityEngineInternal::GenericStack* (*)(const ::MethodInfo*);
    struct Hook_get_scrollViewStates { static constexpr ::std::uintptr_t rva = 0x215F68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scrollViewStates"; using Fn = Fn_get_scrollViewStates; };
    static ::UnityEngineInternal::GenericStack* get_scrollViewStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_SCROLLVIEWSTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngineInternal::GenericStack* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_SCROLLVIEWSTATES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BeginScrollView = ::UnityEngine::Vector2 (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::UnityEngine::Rect, ::System::Boolean, ::System::Boolean, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_BeginScrollView { static constexpr ::std::uintptr_t rva = 0x215F6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginScrollView"; using Fn = Fn_BeginScrollView; };
    static ::UnityEngine::Vector2 BeginScrollView(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Rect a3, ::System::Boolean a4, ::System::Boolean a5, ::UnityEngine::GUIStyle* a6, ::UnityEngine::GUIStyle* a7, ::UnityEngine::GUIStyle* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_BEGINSCROLLVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::UnityEngine::Rect, ::System::Boolean, ::System::Boolean, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_BEGINSCROLLVIEW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_EndScrollView = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EndScrollView { static constexpr ::std::uintptr_t rva = 0x215F7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndScrollView"; using Fn = Fn_EndScrollView; };
    static ::System::Void EndScrollView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_ENDSCROLLVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_ENDSCROLLVIEW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Window = ::UnityEngine::Rect (*)(::System::Int32, ::UnityEngine::Rect, ::UnityEngine::GUI__WindowFunction*, ::System::String*, const ::MethodInfo*);
    struct Hook_Window { static constexpr ::std::uintptr_t rva = 0x215F8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Window"; using Fn = Fn_Window; };
    static ::UnityEngine::Rect Window(::System::Int32 a1, ::UnityEngine::Rect a2, ::UnityEngine::GUI__WindowFunction* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_WINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::System::Int32, ::UnityEngine::Rect, ::UnityEngine::GUI__WindowFunction*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_WINDOW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoWindow = ::UnityEngine::Rect (*)(::System::Int32, ::UnityEngine::Rect, ::UnityEngine::GUI__WindowFunction*, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUISkin*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoWindow { static constexpr ::std::uintptr_t rva = 0x215F8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoWindow"; using Fn = Fn_DoWindow; };
    static ::UnityEngine::Rect DoWindow(::System::Int32 a1, ::UnityEngine::Rect a2, ::UnityEngine::GUI__WindowFunction* a3, ::UnityEngine::GUIContent* a4, ::UnityEngine::GUIStyle* a5, ::UnityEngine::GUISkin* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DOWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::System::Int32, ::UnityEngine::Rect, ::UnityEngine::GUI__WindowFunction*, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::UnityEngine::GUISkin*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DOWINDOW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CallWindowDelegate = ::System::Void (*)(::UnityEngine::GUI__WindowFunction*, ::System::Int32, ::System::Int32, ::UnityEngine::GUISkin*, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, const ::MethodInfo*);
    struct Hook_CallWindowDelegate { static constexpr ::std::uintptr_t rva = 0x215F83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallWindowDelegate"; using Fn = Fn_CallWindowDelegate; };
    static ::System::Void CallWindowDelegate(::UnityEngine::GUI__WindowFunction* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::GUISkin* a4, ::System::Int32 a5, ::System::Single a6, ::System::Single a7, ::UnityEngine::GUIStyle* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_CALLWINDOWDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUI__WindowFunction*, ::System::Int32, ::System::Int32, ::UnityEngine::GUISkin*, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_CALLWINDOWDELEGATE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_color_Injected = ::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_color_Injected { static constexpr ::std::uintptr_t rva = 0x215EBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color_Injected"; using Fn = Fn_get_color_Injected; };
    static ::System::Void get_color_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_COLOR_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_color_Injected = ::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_color_Injected { static constexpr ::std::uintptr_t rva = 0x215EC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color_Injected"; using Fn = Fn_set_color_Injected; };
    static ::System::Void set_color_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_COLOR_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_backgroundColor_Injected = ::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_backgroundColor_Injected { static constexpr ::std::uintptr_t rva = 0x215EC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backgroundColor_Injected"; using Fn = Fn_get_backgroundColor_Injected; };
    static ::System::Void get_backgroundColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_backgroundColor_Injected = ::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_backgroundColor_Injected { static constexpr ::std::uintptr_t rva = 0x215EC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backgroundColor_Injected"; using Fn = Fn_set_backgroundColor_Injected; };
    static ::System::Void set_backgroundColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_contentColor_Injected = ::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_contentColor_Injected { static constexpr ::std::uintptr_t rva = 0x215EC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_contentColor_Injected"; using Fn = Fn_get_contentColor_Injected; };
    static ::System::Void get_contentColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_GET_CONTENTCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_GET_CONTENTCOLOR_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_contentColor_Injected = ::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_contentColor_Injected { static constexpr ::std::uintptr_t rva = 0x215EC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_contentColor_Injected"; using Fn = Fn_set_contentColor_Injected; };
    static ::System::Void set_contentColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_SET_CONTENTCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_SET_CONTENTCOLOR_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_DoWindow_Injected = ::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::Rect*, ::UnityEngine::GUI__WindowFunction*, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppObject*, ::System::Boolean, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_Internal_DoWindow_Injected { static constexpr ::std::uintptr_t rva = 0x215EC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DoWindow_Injected"; using Fn = Fn_Internal_DoWindow_Injected; };
    static ::System::Void Internal_DoWindow_Injected(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rect* a3, ::UnityEngine::GUI__WindowFunction* a4, ::UnityEngine::GUIContent* a5, ::UnityEngine::GUIStyle* a6, ::Il2CppObject* a7, ::System::Boolean a8, ::UnityEngine::Rect* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_INTERNAL_DOWINDOW_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::Rect*, ::UnityEngine::GUI__WindowFunction*, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppObject*, ::System::Boolean, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_INTERNAL_DOWINDOW_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_DragWindow_Injected = ::System::Void (*)(::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_DragWindow_Injected { static constexpr ::std::uintptr_t rva = 0x215EC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DragWindow_Injected"; using Fn = Fn_DragWindow_Injected; };
    static ::System::Void DragWindow_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUI_DRAGWINDOW_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUI_DRAGWINDOW_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUI) == 0x10, "GUI size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
