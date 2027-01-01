#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_GUIUTILITY_GET_PIXELSPERPOINT_OFFSET UNITYSDK_OFFSET(0x21602860)
#define UNITYENGINE_GUIUTILITY_GET_GUIDEPTH_OFFSET UNITYSDK_OFFSET(0x21609160)
#define UNITYENGINE_GUIUTILITY_SET_MOUSEUSED_OFFSET UNITYSDK_OFFSET(0x215F4B20)
#define UNITYENGINE_GUIUTILITY_SET_TEXTFIELDINPUT_OFFSET UNITYSDK_OFFSET(0x215F2BC0)
#define UNITYENGINE_GUIUTILITY_GET_SYSTEMCOPYBUFFER_OFFSET UNITYSDK_OFFSET(0x21609170)
#define UNITYENGINE_GUIUTILITY_SET_SYSTEMCOPYBUFFER_OFFSET UNITYSDK_OFFSET(0x21609180)
#define UNITYENGINE_GUIUTILITY_GETCONTROLID_OFFSET UNITYSDK_OFFSET(0x215EF620)
#define UNITYENGINE_GUIUTILITY_BEGINCONTAINERFROMOWNER_OFFSET UNITYSDK_OFFSET(0x216091A0)
#define UNITYENGINE_GUIUTILITY_BEGINCONTAINER_OFFSET UNITYSDK_OFFSET(0x216091B0)
#define UNITYENGINE_GUIUTILITY_INTERNAL_ENDCONTAINER_OFFSET UNITYSDK_OFFSET(0x216091C0)
#define UNITYENGINE_GUIUTILITY_CHECKFORTABEVENT_OFFSET UNITYSDK_OFFSET(0x216091D0)
#define UNITYENGINE_GUIUTILITY_SETKEYBOARDCONTROLTOFIRSTCONTROLID_OFFSET UNITYSDK_OFFSET(0x216091E0)
#define UNITYENGINE_GUIUTILITY_SETKEYBOARDCONTROLTOLASTCONTROLID_OFFSET UNITYSDK_OFFSET(0x216091F0)
#define UNITYENGINE_GUIUTILITY_HASFOCUSABLECONTROLS_OFFSET UNITYSDK_OFFSET(0x21609200)
#define UNITYENGINE_GUIUTILITY_OWNSID_OFFSET UNITYSDK_OFFSET(0x21609210)
#define UNITYENGINE_GUIUTILITY_ALIGNRECTTODEVICE_OFFSET UNITYSDK_OFFSET(0x21609220)
#define UNITYENGINE_GUIUTILITY_GET_COMPOSITIONSTRING_OFFSET UNITYSDK_OFFSET(0x215F2580)
#define UNITYENGINE_GUIUTILITY_SET_COMPOSITIONCURSORPOS_OFFSET UNITYSDK_OFFSET(0x21609270)
#define UNITYENGINE_GUIUTILITY_INTERNAL_GETHOTCONTROL_OFFSET UNITYSDK_OFFSET(0x216092A0)
#define UNITYENGINE_GUIUTILITY_INTERNAL_GETKEYBOARDCONTROL_OFFSET UNITYSDK_OFFSET(0x216092B0)
#define UNITYENGINE_GUIUTILITY_INTERNAL_SETHOTCONTROL_OFFSET UNITYSDK_OFFSET(0x216092C0)
#define UNITYENGINE_GUIUTILITY_INTERNAL_SETKEYBOARDCONTROL_OFFSET UNITYSDK_OFFSET(0x216092D0)
#define UNITYENGINE_GUIUTILITY_INTERNAL_GETDEFAULTSKIN_OFFSET UNITYSDK_OFFSET(0x216092E0)
#define UNITYENGINE_GUIUTILITY_INTERNAL_EXITGUI_OFFSET UNITYSDK_OFFSET(0x216092F0)
#define UNITYENGINE_GUIUTILITY_INTERNALWINDOWTOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x21609300)
#define UNITYENGINE_GUIUTILITY_MARKGUICHANGED_OFFSET UNITYSDK_OFFSET(0x21609340)
#define UNITYENGINE_GUIUTILITY_GETCONTROLID_OFFSET_2 UNITYSDK_OFFSET(0x215FB2D0)
#define UNITYENGINE_GUIUTILITY_GETCONTROLID_OFFSET_3 UNITYSDK_OFFSET(0x215EF280)
#define UNITYENGINE_GUIUTILITY_GETSTATEOBJECT_OFFSET UNITYSDK_OFFSET(0x215F0770)
#define UNITYENGINE_GUIUTILITY_SET_GUIISEXITING_OFFSET UNITYSDK_OFFSET(0x21609370)
#define UNITYENGINE_GUIUTILITY_GET_HOTCONTROL_OFFSET UNITYSDK_OFFSET(0x215EFFB0)
#define UNITYENGINE_GUIUTILITY_SET_HOTCONTROL_OFFSET UNITYSDK_OFFSET(0x215EFFA0)
#define UNITYENGINE_GUIUTILITY_TAKECAPTURE_OFFSET UNITYSDK_OFFSET(0x21609380)
#define UNITYENGINE_GUIUTILITY_REMOVECAPTURE_OFFSET UNITYSDK_OFFSET(0x216093B0)
#define UNITYENGINE_GUIUTILITY_GET_KEYBOARDCONTROL_OFFSET UNITYSDK_OFFSET(0x215F18E0)
#define UNITYENGINE_GUIUTILITY_SET_KEYBOARDCONTROL_OFFSET UNITYSDK_OFFSET(0x215F18F0)
#define UNITYENGINE_GUIUTILITY_HASKEYFOCUS_OFFSET UNITYSDK_OFFSET(0x216086A0)
#define UNITYENGINE_GUIUTILITY_EXITGUI_OFFSET UNITYSDK_OFFSET(0x216093E0)
#define UNITYENGINE_GUIUTILITY_GETDEFAULTSKIN_OFFSET UNITYSDK_OFFSET(0x215ECE70)
#define UNITYENGINE_GUIUTILITY_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x21609430)
#define UNITYENGINE_GUIUTILITY_ENDCONTAINER_OFFSET UNITYSDK_OFFSET(0x21609460)
#define UNITYENGINE_GUIUTILITY_BEGINGUI_OFFSET UNITYSDK_OFFSET(0x21609480)
#define UNITYENGINE_GUIUTILITY_ENDGUI_OFFSET UNITYSDK_OFFSET(0x216095D0)
#define UNITYENGINE_GUIUTILITY_ENDGUIFROMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x216096D0)
#define UNITYENGINE_GUIUTILITY_ENDCONTAINERGUIFROMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x216097C0)
#define UNITYENGINE_GUIUTILITY_RESETGLOBALSTATE_OFFSET UNITYSDK_OFFSET(0x216094C0)
#define UNITYENGINE_GUIUTILITY_ISEXITGUIEXCEPTION_OFFSET UNITYSDK_OFFSET(0x216097F0)
#define UNITYENGINE_GUIUTILITY_SHOULDRETHROWEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21609750)
#define UNITYENGINE_GUIUTILITY_CHECKONGUI_OFFSET UNITYSDK_OFFSET(0x215ECBE0)
#define UNITYENGINE_GUIUTILITY_GUITOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x21609860)
#define UNITYENGINE_GUIUTILITY_ALIGNRECTTODEVICE_OFFSET_2 UNITYSDK_OFFSET(0x215F4B60)
#define UNITYENGINE_GUIUTILITY_HITTEST_OFFSET UNITYSDK_OFFSET(0x216098B0)
#define UNITYENGINE_GUIUTILITY_HITTEST_OFFSET_2 UNITYSDK_OFFSET(0x21609910)
#define UNITYENGINE_GUIUTILITY_HITTEST_OFFSET_3 UNITYSDK_OFFSET(0x215F4490)
#define UNITYENGINE_GUIUTILITY_GETCONTROLID_INJECTED_OFFSET UNITYSDK_OFFSET(0x21609190)
#define UNITYENGINE_GUIUTILITY_ALIGNRECTTODEVICE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21609260)
#define UNITYENGINE_GUIUTILITY_SET_COMPOSITIONCURSORPOS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21609290)
#define UNITYENGINE_GUIUTILITY_INTERNALWINDOWTOSCREENPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21609330)

namespace UnityEngine {
namespace offsets {
struct GUIUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_releaseCapture = 0xE030u;
    static constexpr ::std::uint32_t kStatic_endContainerGUIFromException = 0xE038u;
    static constexpr ::std::uint32_t kStatic_processEvent = 0xE040u;
    static constexpr ::std::uint32_t kStatic_guiChanged = 0xE048u;
    static constexpr ::std::uint32_t kStatic_s_HasCurrentWindowKeyFocusFunc = 0xE050u;
    static constexpr ::std::uint32_t kStatic_cleanupRoots = 0xE058u;
    static constexpr ::std::uint32_t kStatic_takeCapture = 0xE060u;
    static constexpr ::std::uint32_t kStatic_s_OriginalID = 0x52F0u;
    static constexpr ::std::uint32_t kStatic_s_SkinMode = 0x52F4u;
    static constexpr ::std::uint32_t kStatic__guiIsExiting_k_u_BackingField = 0x52F8u;
    static constexpr ::std::uintptr_t kRva_get_pixelsPerPoint = 0x21602860u;
    static constexpr ::std::uintptr_t kRva_get_guiDepth = 0x21609160u;
    static constexpr ::std::uintptr_t kRva_set_mouseUsed = 0x215F4B20u;
    static constexpr ::std::uintptr_t kRva_set_textFieldInput = 0x215F2BC0u;
    static constexpr ::std::uintptr_t kRva_get_systemCopyBuffer = 0x21609170u;
    static constexpr ::std::uintptr_t kRva_set_systemCopyBuffer = 0x21609180u;
    static constexpr ::std::uintptr_t kRva_GetControlID = 0x215EF620u;
    static constexpr ::std::uintptr_t kRva_BeginContainerFromOwner = 0x216091A0u;
    static constexpr ::std::uintptr_t kRva_BeginContainer = 0x216091B0u;
    static constexpr ::std::uintptr_t kRva_Internal_EndContainer = 0x216091C0u;
    static constexpr ::std::uintptr_t kRva_CheckForTabEvent = 0x216091D0u;
    static constexpr ::std::uintptr_t kRva_SetKeyboardControlToFirstControlId = 0x216091E0u;
    static constexpr ::std::uintptr_t kRva_SetKeyboardControlToLastControlId = 0x216091F0u;
    static constexpr ::std::uintptr_t kRva_HasFocusableControls = 0x21609200u;
    static constexpr ::std::uintptr_t kRva_OwnsId = 0x21609210u;
    static constexpr ::std::uintptr_t kRva_AlignRectToDevice = 0x21609220u;
    static constexpr ::std::uintptr_t kRva_get_compositionString = 0x215F2580u;
    static constexpr ::std::uintptr_t kRva_set_compositionCursorPos = 0x21609270u;
    static constexpr ::std::uintptr_t kRva_Internal_GetHotControl = 0x216092A0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetKeyboardControl = 0x216092B0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetHotControl = 0x216092C0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetKeyboardControl = 0x216092D0u;
    static constexpr ::std::uintptr_t kRva_Internal_GetDefaultSkin = 0x216092E0u;
    static constexpr ::std::uintptr_t kRva_Internal_ExitGUI = 0x216092F0u;
    static constexpr ::std::uintptr_t kRva_InternalWindowToScreenPoint = 0x21609300u;
    static constexpr ::std::uintptr_t kRva_MarkGUIChanged = 0x21609340u;
    static constexpr ::std::uintptr_t kRva_GetControlID_2 = 0x215FB2D0u;
    static constexpr ::std::uintptr_t kRva_GetControlID_3 = 0x215EF280u;
    static constexpr ::std::uintptr_t kRva_GetStateObject = 0x215F0770u;
    static constexpr ::std::uintptr_t kRva_set_guiIsExiting = 0x21609370u;
    static constexpr ::std::uintptr_t kRva_get_hotControl = 0x215EFFB0u;
    static constexpr ::std::uintptr_t kRva_set_hotControl = 0x215EFFA0u;
    static constexpr ::std::uintptr_t kRva_TakeCapture = 0x21609380u;
    static constexpr ::std::uintptr_t kRva_RemoveCapture = 0x216093B0u;
    static constexpr ::std::uintptr_t kRva_get_keyboardControl = 0x215F18E0u;
    static constexpr ::std::uintptr_t kRva_set_keyboardControl = 0x215F18F0u;
    static constexpr ::std::uintptr_t kRva_HasKeyFocus = 0x216086A0u;
    static constexpr ::std::uintptr_t kRva_ExitGUI = 0x216093E0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultSkin = 0x215ECE70u;
    static constexpr ::std::uintptr_t kRva_ProcessEvent = 0x21609430u;
    static constexpr ::std::uintptr_t kRva_EndContainer = 0x21609460u;
    static constexpr ::std::uintptr_t kRva_BeginGUI = 0x21609480u;
    static constexpr ::std::uintptr_t kRva_EndGUI = 0x216095D0u;
    static constexpr ::std::uintptr_t kRva_EndGUIFromException = 0x216096D0u;
    static constexpr ::std::uintptr_t kRva_EndContainerGUIFromException = 0x216097C0u;
    static constexpr ::std::uintptr_t kRva_ResetGlobalState = 0x216094C0u;
    static constexpr ::std::uintptr_t kRva_IsExitGUIException = 0x216097F0u;
    static constexpr ::std::uintptr_t kRva_ShouldRethrowException = 0x21609750u;
    static constexpr ::std::uintptr_t kRva_CheckOnGUI = 0x215ECBE0u;
    static constexpr ::std::uintptr_t kRva_GUIToScreenPoint = 0x21609860u;
    static constexpr ::std::uintptr_t kRva_AlignRectToDevice_2 = 0x215F4B60u;
    static constexpr ::std::uintptr_t kRva_HitTest = 0x216098B0u;
    static constexpr ::std::uintptr_t kRva_HitTest_2 = 0x21609910u;
    static constexpr ::std::uintptr_t kRva_HitTest_3 = 0x215F4490u;
    static constexpr ::std::uintptr_t kRva_GetControlID_Injected = 0x21609190u;
    static constexpr ::std::uintptr_t kRva_AlignRectToDevice_Injected = 0x21609260u;
    static constexpr ::std::uintptr_t kRva_set_compositionCursorPos_Injected = 0x21609290u;
    static constexpr ::std::uintptr_t kRva_InternalWindowToScreenPoint_Injected = 0x21609330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUIUtility_TypeDefinitionIndex = 5204u;
#pragma pack(push, 1)
class GUIUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_releaseCapture() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0xE030u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_endContainerGUIFromException() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0xE038u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_processEvent() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0xE040u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_guiChanged() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0xE048u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_HasCurrentWindowKeyFocusFunc() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0xE050u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_cleanupRoots() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0xE058u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_takeCapture() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0xE060u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_OriginalID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0x52F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_SkinMode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0x52F4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__guiIsExiting_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GUIUtility_TypeDefinitionIndex, 0x52F8u));
    }
    using Fn_get_pixelsPerPoint = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_pixelsPerPoint { static constexpr ::std::uintptr_t rva = 0x21602860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelsPerPoint"; using Fn = Fn_get_pixelsPerPoint; };
    static ::System::Single get_pixelsPerPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GET_PIXELSPERPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GET_PIXELSPERPOINT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_guiDepth = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_guiDepth { static constexpr ::std::uintptr_t rva = 0x21609160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_guiDepth"; using Fn = Fn_get_guiDepth; };
    static ::System::Int32 get_guiDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GET_GUIDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GET_GUIDEPTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_mouseUsed = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_mouseUsed { static constexpr ::std::uintptr_t rva = 0x215F4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mouseUsed"; using Fn = Fn_set_mouseUsed; };
    static ::System::Void set_mouseUsed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SET_MOUSEUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SET_MOUSEUSED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_textFieldInput = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_textFieldInput { static constexpr ::std::uintptr_t rva = 0x215F2BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textFieldInput"; using Fn = Fn_set_textFieldInput; };
    static ::System::Void set_textFieldInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SET_TEXTFIELDINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SET_TEXTFIELDINPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_systemCopyBuffer = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_systemCopyBuffer { static constexpr ::std::uintptr_t rva = 0x21609170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemCopyBuffer"; using Fn = Fn_get_systemCopyBuffer; };
    static ::System::String* get_systemCopyBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GET_SYSTEMCOPYBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GET_SYSTEMCOPYBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_systemCopyBuffer = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_systemCopyBuffer { static constexpr ::std::uintptr_t rva = 0x21609180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_systemCopyBuffer"; using Fn = Fn_set_systemCopyBuffer; };
    static ::System::Void set_systemCopyBuffer(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SET_SYSTEMCOPYBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SET_SYSTEMCOPYBUFFER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetControlID = ::System::Int32 (*)(::System::Int32, ::UnityEngine::FocusType, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_GetControlID { static constexpr ::std::uintptr_t rva = 0x215EF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlID"; using Fn = Fn_GetControlID; };
    static ::System::Int32 GetControlID(::System::Int32 a1, ::UnityEngine::FocusType a2, ::UnityEngine::Rect a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GETCONTROLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::UnityEngine::FocusType, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GETCONTROLID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginContainerFromOwner = ::System::Void (*)(::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_BeginContainerFromOwner { static constexpr ::std::uintptr_t rva = 0x216091A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginContainerFromOwner"; using Fn = Fn_BeginContainerFromOwner; };
    static ::System::Void BeginContainerFromOwner(::UnityEngine::ScriptableObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_BEGINCONTAINERFROMOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_BEGINCONTAINERFROMOWNER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginContainer = ::System::Void (*)(::UnityEngine::ObjectGUIState*, const ::MethodInfo*);
    struct Hook_BeginContainer { static constexpr ::std::uintptr_t rva = 0x216091B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginContainer"; using Fn = Fn_BeginContainer; };
    static ::System::Void BeginContainer(::UnityEngine::ObjectGUIState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_BEGINCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ObjectGUIState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_BEGINCONTAINER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_EndContainer = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_EndContainer { static constexpr ::std::uintptr_t rva = 0x216091C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_EndContainer"; using Fn = Fn_Internal_EndContainer; };
    static ::System::Void Internal_EndContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_INTERNAL_ENDCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_INTERNAL_ENDCONTAINER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckForTabEvent = ::System::Int32 (*)(::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_CheckForTabEvent { static constexpr ::std::uintptr_t rva = 0x216091D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForTabEvent"; using Fn = Fn_CheckForTabEvent; };
    static ::System::Int32 CheckForTabEvent(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_CHECKFORTABEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_CHECKFORTABEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetKeyboardControlToFirstControlId = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetKeyboardControlToFirstControlId { static constexpr ::std::uintptr_t rva = 0x216091E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyboardControlToFirstControlId"; using Fn = Fn_SetKeyboardControlToFirstControlId; };
    static ::System::Void SetKeyboardControlToFirstControlId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SETKEYBOARDCONTROLTOFIRSTCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SETKEYBOARDCONTROLTOFIRSTCONTROLID_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetKeyboardControlToLastControlId = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SetKeyboardControlToLastControlId { static constexpr ::std::uintptr_t rva = 0x216091F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyboardControlToLastControlId"; using Fn = Fn_SetKeyboardControlToLastControlId; };
    static ::System::Void SetKeyboardControlToLastControlId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SETKEYBOARDCONTROLTOLASTCONTROLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SETKEYBOARDCONTROLTOLASTCONTROLID_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasFocusableControls = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasFocusableControls { static constexpr ::std::uintptr_t rva = 0x21609200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFocusableControls"; using Fn = Fn_HasFocusableControls; };
    static ::System::Boolean HasFocusableControls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_HASFOCUSABLECONTROLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_HASFOCUSABLECONTROLS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OwnsId = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OwnsId { static constexpr ::std::uintptr_t rva = 0x21609210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OwnsId"; using Fn = Fn_OwnsId; };
    static ::System::Boolean OwnsId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_OWNSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_OWNSID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AlignRectToDevice = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AlignRectToDevice { static constexpr ::std::uintptr_t rva = 0x21609220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlignRectToDevice"; using Fn = Fn_AlignRectToDevice; };
    static ::UnityEngine::Rect AlignRectToDevice(::UnityEngine::Rect a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_ALIGNRECTTODEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_ALIGNRECTTODEVICE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_compositionString = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_compositionString { static constexpr ::std::uintptr_t rva = 0x215F2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_compositionString"; using Fn = Fn_get_compositionString; };
    static ::System::String* get_compositionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GET_COMPOSITIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GET_COMPOSITIONSTRING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_compositionCursorPos = ::System::Void (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_compositionCursorPos { static constexpr ::std::uintptr_t rva = 0x21609270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_compositionCursorPos"; using Fn = Fn_set_compositionCursorPos; };
    static ::System::Void set_compositionCursorPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SET_COMPOSITIONCURSORPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SET_COMPOSITIONCURSORPOS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_GetHotControl = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_Internal_GetHotControl { static constexpr ::std::uintptr_t rva = 0x216092A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetHotControl"; using Fn = Fn_Internal_GetHotControl; };
    static ::System::Int32 Internal_GetHotControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_INTERNAL_GETHOTCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_INTERNAL_GETHOTCONTROL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Internal_GetKeyboardControl = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_Internal_GetKeyboardControl { static constexpr ::std::uintptr_t rva = 0x216092B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetKeyboardControl"; using Fn = Fn_Internal_GetKeyboardControl; };
    static ::System::Int32 Internal_GetKeyboardControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_INTERNAL_GETKEYBOARDCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_INTERNAL_GETKEYBOARDCONTROL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Internal_SetHotControl = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_SetHotControl { static constexpr ::std::uintptr_t rva = 0x216092C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetHotControl"; using Fn = Fn_Internal_SetHotControl; };
    static ::System::Void Internal_SetHotControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_INTERNAL_SETHOTCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_INTERNAL_SETHOTCONTROL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_SetKeyboardControl = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_SetKeyboardControl { static constexpr ::std::uintptr_t rva = 0x216092D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetKeyboardControl"; using Fn = Fn_Internal_SetKeyboardControl; };
    static ::System::Void Internal_SetKeyboardControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_INTERNAL_SETKEYBOARDCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_INTERNAL_SETKEYBOARDCONTROL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_GetDefaultSkin = ::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_GetDefaultSkin { static constexpr ::std::uintptr_t rva = 0x216092E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetDefaultSkin"; using Fn = Fn_Internal_GetDefaultSkin; };
    static ::Il2CppObject* Internal_GetDefaultSkin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_INTERNAL_GETDEFAULTSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_INTERNAL_GETDEFAULTSKIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_ExitGUI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Internal_ExitGUI { static constexpr ::std::uintptr_t rva = 0x216092F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ExitGUI"; using Fn = Fn_Internal_ExitGUI; };
    static ::System::Void Internal_ExitGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_INTERNAL_EXITGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_INTERNAL_EXITGUI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InternalWindowToScreenPoint = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_InternalWindowToScreenPoint { static constexpr ::std::uintptr_t rva = 0x21609300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWindowToScreenPoint"; using Fn = Fn_InternalWindowToScreenPoint; };
    static ::UnityEngine::Vector2 InternalWindowToScreenPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_INTERNALWINDOWTOSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_INTERNALWINDOWTOSCREENPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MarkGUIChanged = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkGUIChanged { static constexpr ::std::uintptr_t rva = 0x21609340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkGUIChanged"; using Fn = Fn_MarkGUIChanged; };
    static ::System::Void MarkGUIChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_MARKGUICHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_MARKGUICHANGED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetControlID_2 = ::System::Int32 (*)(::UnityEngine::FocusType, const ::MethodInfo*);
    struct Hook_GetControlID_2 { static constexpr ::std::uintptr_t rva = 0x215FB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlID"; using Fn = Fn_GetControlID_2; };
    static ::System::Int32 GetControlID_2(::UnityEngine::FocusType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GETCONTROLID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::FocusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GETCONTROLID_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetControlID_3 = ::System::Int32 (*)(::System::Int32, ::UnityEngine::FocusType, const ::MethodInfo*);
    struct Hook_GetControlID_3 { static constexpr ::std::uintptr_t rva = 0x215EF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlID"; using Fn = Fn_GetControlID_3; };
    static ::System::Int32 GetControlID_3(::System::Int32 a1, ::UnityEngine::FocusType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GETCONTROLID_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::UnityEngine::FocusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GETCONTROLID_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStateObject = ::Il2CppObject* (*)(::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStateObject { static constexpr ::std::uintptr_t rva = 0x215F0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStateObject"; using Fn = Fn_GetStateObject; };
    static ::Il2CppObject* GetStateObject(::System::Type* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GETSTATEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GETSTATEOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_guiIsExiting = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_guiIsExiting { static constexpr ::std::uintptr_t rva = 0x21609370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_guiIsExiting"; using Fn = Fn_set_guiIsExiting; };
    static ::System::Void set_guiIsExiting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SET_GUIISEXITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SET_GUIISEXITING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_hotControl = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_hotControl { static constexpr ::std::uintptr_t rva = 0x215EFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hotControl"; using Fn = Fn_get_hotControl; };
    static ::System::Int32 get_hotControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GET_HOTCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GET_HOTCONTROL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_hotControl = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_hotControl { static constexpr ::std::uintptr_t rva = 0x215EFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hotControl"; using Fn = Fn_set_hotControl; };
    static ::System::Void set_hotControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SET_HOTCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SET_HOTCONTROL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TakeCapture = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TakeCapture { static constexpr ::std::uintptr_t rva = 0x21609380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeCapture"; using Fn = Fn_TakeCapture; };
    static ::System::Void TakeCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_TAKECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_TAKECAPTURE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RemoveCapture = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RemoveCapture { static constexpr ::std::uintptr_t rva = 0x216093B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCapture"; using Fn = Fn_RemoveCapture; };
    static ::System::Void RemoveCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_REMOVECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_REMOVECAPTURE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_keyboardControl = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_keyboardControl { static constexpr ::std::uintptr_t rva = 0x215F18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_keyboardControl"; using Fn = Fn_get_keyboardControl; };
    static ::System::Int32 get_keyboardControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GET_KEYBOARDCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GET_KEYBOARDCONTROL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_keyboardControl = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_keyboardControl { static constexpr ::std::uintptr_t rva = 0x215F18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_keyboardControl"; using Fn = Fn_set_keyboardControl; };
    static ::System::Void set_keyboardControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SET_KEYBOARDCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SET_KEYBOARDCONTROL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasKeyFocus = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HasKeyFocus { static constexpr ::std::uintptr_t rva = 0x216086A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasKeyFocus"; using Fn = Fn_HasKeyFocus; };
    static ::System::Boolean HasKeyFocus(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_HASKEYFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_HASKEYFOCUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExitGUI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExitGUI { static constexpr ::std::uintptr_t rva = 0x216093E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitGUI"; using Fn = Fn_ExitGUI; };
    static ::System::Void ExitGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_EXITGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_EXITGUI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultSkin = ::UnityEngine::GUISkin* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultSkin { static constexpr ::std::uintptr_t rva = 0x215ECE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultSkin"; using Fn = Fn_GetDefaultSkin; };
    static ::UnityEngine::GUISkin* GetDefaultSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GETDEFAULTSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUISkin* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GETDEFAULTSKIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ProcessEvent = ::System::Boolean (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ProcessEvent { static constexpr ::std::uintptr_t rva = 0x21609430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessEvent"; using Fn = Fn_ProcessEvent; };
    static ::System::Boolean ProcessEvent(::System::Int32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_PROCESSEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_PROCESSEVENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndContainer = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndContainer { static constexpr ::std::uintptr_t rva = 0x21609460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndContainer"; using Fn = Fn_EndContainer; };
    static ::System::Void EndContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_ENDCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_ENDCONTAINER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginGUI = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeginGUI { static constexpr ::std::uintptr_t rva = 0x21609480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginGUI"; using Fn = Fn_BeginGUI; };
    static ::System::Void BeginGUI(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_BEGINGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_BEGINGUI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndGUI = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_EndGUI { static constexpr ::std::uintptr_t rva = 0x216095D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndGUI"; using Fn = Fn_EndGUI; };
    static ::System::Void EndGUI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_ENDGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_ENDGUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndGUIFromException = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_EndGUIFromException { static constexpr ::std::uintptr_t rva = 0x216096D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndGUIFromException"; using Fn = Fn_EndGUIFromException; };
    static ::System::Boolean EndGUIFromException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_ENDGUIFROMEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_ENDGUIFROMEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndContainerGUIFromException = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_EndContainerGUIFromException { static constexpr ::std::uintptr_t rva = 0x216097C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndContainerGUIFromException"; using Fn = Fn_EndContainerGUIFromException; };
    static ::System::Boolean EndContainerGUIFromException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_ENDCONTAINERGUIFROMEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_ENDCONTAINERGUIFROMEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetGlobalState = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetGlobalState { static constexpr ::std::uintptr_t rva = 0x216094C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGlobalState"; using Fn = Fn_ResetGlobalState; };
    static ::System::Void ResetGlobalState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_RESETGLOBALSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_RESETGLOBALSTATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsExitGUIException = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_IsExitGUIException { static constexpr ::std::uintptr_t rva = 0x216097F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExitGUIException"; using Fn = Fn_IsExitGUIException; };
    static ::System::Boolean IsExitGUIException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_ISEXITGUIEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_ISEXITGUIEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldRethrowException = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_ShouldRethrowException { static constexpr ::std::uintptr_t rva = 0x21609750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldRethrowException"; using Fn = Fn_ShouldRethrowException; };
    static ::System::Boolean ShouldRethrowException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SHOULDRETHROWEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SHOULDRETHROWEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckOnGUI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckOnGUI { static constexpr ::std::uintptr_t rva = 0x215ECBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOnGUI"; using Fn = Fn_CheckOnGUI; };
    static ::System::Void CheckOnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_CHECKONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_CHECKONGUI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GUIToScreenPoint = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GUIToScreenPoint { static constexpr ::std::uintptr_t rva = 0x21609860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GUIToScreenPoint"; using Fn = Fn_GUIToScreenPoint; };
    static ::UnityEngine::Vector2 GUIToScreenPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GUITOSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GUITOSCREENPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AlignRectToDevice_2 = ::UnityEngine::Rect (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_AlignRectToDevice_2 { static constexpr ::std::uintptr_t rva = 0x215F4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlignRectToDevice"; using Fn = Fn_AlignRectToDevice_2; };
    static ::UnityEngine::Rect AlignRectToDevice_2(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_ALIGNRECTTODEVICE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_ALIGNRECTTODEVICE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HitTest = ::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*);
    struct Hook_HitTest { static constexpr ::std::uintptr_t rva = 0x216098B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HitTest"; using Fn = Fn_HitTest; };
    static ::System::Boolean HitTest(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_HITTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_HITTEST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HitTest_2 = ::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HitTest_2 { static constexpr ::std::uintptr_t rva = 0x21609910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HitTest"; using Fn = Fn_HitTest_2; };
    static ::System::Boolean HitTest_2(::UnityEngine::Rect a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_HITTEST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_HITTEST_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HitTest_3 = ::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_HitTest_3 { static constexpr ::std::uintptr_t rva = 0x215F4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HitTest"; using Fn = Fn_HitTest_3; };
    static ::System::Boolean HitTest_3(::UnityEngine::Rect a1, ::UnityEngine::Event* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_HITTEST_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rect, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_HITTEST_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetControlID_Injected = ::System::Int32 (*)(::System::Int32, ::UnityEngine::FocusType, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_GetControlID_Injected { static constexpr ::std::uintptr_t rva = 0x21609190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetControlID_Injected"; using Fn = Fn_GetControlID_Injected; };
    static ::System::Int32 GetControlID_Injected(::System::Int32 a1, ::UnityEngine::FocusType a2, ::UnityEngine::Rect* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_GETCONTROLID_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::UnityEngine::FocusType, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_GETCONTROLID_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AlignRectToDevice_Injected = ::System::Void (*)(::UnityEngine::Rect*, ::System::Int32*, ::System::Int32*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_AlignRectToDevice_Injected { static constexpr ::std::uintptr_t rva = 0x21609260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlignRectToDevice_Injected"; using Fn = Fn_AlignRectToDevice_Injected; };
    static ::System::Void AlignRectToDevice_Injected(::UnityEngine::Rect* a1, ::System::Int32* a2, ::System::Int32* a3, ::UnityEngine::Rect* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_ALIGNRECTTODEVICE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect*, ::System::Int32*, ::System::Int32*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_ALIGNRECTTODEVICE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_set_compositionCursorPos_Injected = ::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_compositionCursorPos_Injected { static constexpr ::std::uintptr_t rva = 0x21609290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_compositionCursorPos_Injected"; using Fn = Fn_set_compositionCursorPos_Injected; };
    static ::System::Void set_compositionCursorPos_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_SET_COMPOSITIONCURSORPOS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_SET_COMPOSITIONCURSORPOS_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalWindowToScreenPoint_Injected = ::System::Void (*)(::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_InternalWindowToScreenPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21609330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWindowToScreenPoint_Injected"; using Fn = Fn_InternalWindowToScreenPoint_Injected; };
    static ::System::Void InternalWindowToScreenPoint_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUIUTILITY_INTERNALWINDOWTOSCREENPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUIUTILITY_INTERNALWINDOWTOSCREENPOINT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUIUtility) == 0x10, "GUIUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
