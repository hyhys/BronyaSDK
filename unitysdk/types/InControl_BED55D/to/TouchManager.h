#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/to/TouchManager__GizmoShowOption.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INCONTROL_TOUCHMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA1FC30)
#define INCONTROL_TOUCHMANAGER_ADD_ONSETUP_OFFSET UNITYSDK_OFFSET(0x1DA1E4B0)
#define INCONTROL_TOUCHMANAGER_REMOVE_ONSETUP_OFFSET UNITYSDK_OFFSET(0x1DA1FB80)
#define INCONTROL_TOUCHMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DA1FCA0)
#define INCONTROL_TOUCHMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1DA20090)
#define INCONTROL_TOUCHMANAGER_SETUP_OFFSET UNITYSDK_OFFSET(0x1DA20470)
#define INCONTROL_TOUCHMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x1DA203E0)
#define INCONTROL_TOUCHMANAGER_UPDATESCREENSIZEATENDOFFRAME_OFFSET UNITYSDK_OFFSET(0x1DA21070)
#define INCONTROL_TOUCHMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA210D0)
#define INCONTROL_TOUCHMANAGER_CREATEDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA20870)
#define INCONTROL_TOUCHMANAGER_UPDATEDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA21220)
#define INCONTROL_TOUCHMANAGER_COMMITDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA21AF0)
#define INCONTROL_TOUCHMANAGER_SUBMITCONTROLSTATES_OFFSET UNITYSDK_OFFSET(0x1DA219B0)
#define INCONTROL_TOUCHMANAGER_COMMITCONTROLSTATES_OFFSET UNITYSDK_OFFSET(0x1DA21B00)
#define INCONTROL_TOUCHMANAGER_UPDATESCREENSIZE_OFFSET UNITYSDK_OFFSET(0x1DA205C0)
#define INCONTROL_TOUCHMANAGER_CREATETOUCHES_OFFSET UNITYSDK_OFFSET(0x1DA20D90)
#define INCONTROL_TOUCHMANAGER_UPDATETOUCHES_OFFSET UNITYSDK_OFFSET(0x1DA21260)
#define INCONTROL_TOUCHMANAGER_SENDTOUCHBEGAN_OFFSET UNITYSDK_OFFSET(0x1DA22280)
#define INCONTROL_TOUCHMANAGER_SENDTOUCHMOVED_OFFSET UNITYSDK_OFFSET(0x1DA223B0)
#define INCONTROL_TOUCHMANAGER_SENDTOUCHENDED_OFFSET UNITYSDK_OFFSET(0x1DA224E0)
#define INCONTROL_TOUCHMANAGER_INVOKETOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0x1DA21FE0)
#define INCONTROL_TOUCHMANAGER_TOUCHCAMERAISVALID_OFFSET UNITYSDK_OFFSET(0x1DA22690)
#define INCONTROL_TOUCHMANAGER_CONVERTSCREENTOWORLDPOINT_OFFSET UNITYSDK_OFFSET(0x1DA227D0)
#define INCONTROL_TOUCHMANAGER_CONVERTVIEWTOWORLDPOINT_OFFSET UNITYSDK_OFFSET(0x1DA21C40)
#define INCONTROL_TOUCHMANAGER_CONVERTSCREENTOVIEWPOINT_OFFSET UNITYSDK_OFFSET(0x1DA228E0)
#define INCONTROL_TOUCHMANAGER_GETCURRENTSCREENSIZE_OFFSET UNITYSDK_OFFSET(0x1DA20540)
#define INCONTROL_TOUCHMANAGER_GET_CONTROLSENABLED_OFFSET UNITYSDK_OFFSET(0x1DA229E0)
#define INCONTROL_TOUCHMANAGER_SET_CONTROLSENABLED_OFFSET UNITYSDK_OFFSET(0x1DA22610)
#define INCONTROL_TOUCHMANAGER_GET_TOUCHES_OFFSET UNITYSDK_OFFSET(0x1DA229F0)
#define INCONTROL_TOUCHMANAGER_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA1D3A0)
#define INCONTROL_TOUCHMANAGER_GETTOUCH_OFFSET UNITYSDK_OFFSET(0x1DA1D430)
#define INCONTROL_TOUCHMANAGER_GETTOUCHBYFINGERID_OFFSET UNITYSDK_OFFSET(0x1DA22A70)
#define INCONTROL_TOUCHMANAGER_SCREENTOWORLDPOINT_OFFSET UNITYSDK_OFFSET(0x1DA22C00)
#define INCONTROL_TOUCHMANAGER_VIEWTOWORLDPOINT_OFFSET UNITYSDK_OFFSET(0x1DA1E870)
#define INCONTROL_TOUCHMANAGER_SCREENTOVIEWPOINT_OFFSET UNITYSDK_OFFSET(0x1DA22D80)
#define INCONTROL_TOUCHMANAGER_CONVERTTOWORLD_OFFSET UNITYSDK_OFFSET(0x1DA22F00)
#define INCONTROL_TOUCHMANAGER_PERCENTTOWORLDRECT_OFFSET UNITYSDK_OFFSET(0x1DA23020)
#define INCONTROL_TOUCHMANAGER_PIXELTOWORLDRECT_OFFSET UNITYSDK_OFFSET(0x1DA232E0)
#define INCONTROL_TOUCHMANAGER_CONVERTTOWORLD_OFFSET_2 UNITYSDK_OFFSET(0x1DA23970)
#define INCONTROL_TOUCHMANAGER_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0x1DA239D0)
#define INCONTROL_TOUCHMANAGER_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0x1DA1E9F0)
#define INCONTROL_TOUCHMANAGER_GET_VIEWSIZE_OFFSET UNITYSDK_OFFSET(0x1DA1E7E0)
#define INCONTROL_TOUCHMANAGER_GET_PERCENTTOWORLD_OFFSET UNITYSDK_OFFSET(0x1DA1E760)
#define INCONTROL_TOUCHMANAGER_GET_HALFPERCENTTOWORLD_OFFSET UNITYSDK_OFFSET(0x1DA23A50)
#define INCONTROL_TOUCHMANAGER_GET_PIXELTOWORLD_OFFSET UNITYSDK_OFFSET(0x1DA1E6E0)
#define INCONTROL_TOUCHMANAGER_GET_HALFPIXELTOWORLD_OFFSET UNITYSDK_OFFSET(0x1DA23AD0)
#define INCONTROL_TOUCHMANAGER_GET_SCREENSIZE_OFFSET UNITYSDK_OFFSET(0x1DA23B50)
#define INCONTROL_TOUCHMANAGER_GET_HALFSCREENSIZE_OFFSET UNITYSDK_OFFSET(0x1DA238F0)
#define INCONTROL_TOUCHMANAGER_GET_CONTROLSSHOWGIZMOS_OFFSET UNITYSDK_OFFSET(0x1DA1F810)
#define INCONTROL_TOUCHMANAGER_GET_CONTROLSENABLED_OFFSET_2 UNITYSDK_OFFSET(0x1DA23BD0)
#define INCONTROL_TOUCHMANAGER_SET_CONTROLSENABLED_OFFSET_2 UNITYSDK_OFFSET(0x1DA23C50)
#define INCONTROL_TOUCHMANAGER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1DA23D60)

namespace InControl {
namespace offsets {
struct TouchManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42521u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_touchCamera = 0x18u;
    static constexpr ::std::size_t kField_controlsShowGizmos = 0x20u;
    static constexpr ::std::size_t kField_enableControlsOnTouch = 0x24u;
    static constexpr ::std::size_t kField__controlsEnabled = 0x25u;
    static constexpr ::std::size_t kField_controlsLayer = 0x28u;
    static constexpr ::std::size_t kField_device = 0x30u;
    static constexpr ::std::size_t kField_viewSize = 0x38u;
    static constexpr ::std::size_t kField_screenSize = 0x44u;
    static constexpr ::std::size_t kField_halfScreenSize = 0x4Cu;
    static constexpr ::std::size_t kField_percentToWorld = 0x54u;
    static constexpr ::std::size_t kField_halfPercentToWorld = 0x58u;
    static constexpr ::std::size_t kField_pixelToWorld = 0x5Cu;
    static constexpr ::std::size_t kField_halfPixelToWorld = 0x60u;
    static constexpr ::std::size_t kField_touchControls = 0x68u;
    static constexpr ::std::size_t kField_cachedTouches = 0x70u;
    static constexpr ::std::size_t kField_activeTouches = 0x78u;
    static constexpr ::std::size_t kField_readOnlyActiveTouches = 0x80u;
    static constexpr ::std::size_t kField_isReady = 0x88u;
    static constexpr ::std::size_t kField_mouseTouches = 0x90u;
    static constexpr ::std::uint32_t kStatic_OnSetup = 0x3FAC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA1FC30u;
    static constexpr ::std::uintptr_t kRva_add_OnSetup = 0x1DA1E4B0u;
    static constexpr ::std::uintptr_t kRva_remove_OnSetup = 0x1DA1FB80u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DA1FCA0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1DA20090u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x1DA20470u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DA203E0u;
    static constexpr ::std::uintptr_t kRva_UpdateScreenSizeAtEndOfFrame = 0x1DA21070u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA210D0u;
    static constexpr ::std::uintptr_t kRva_CreateDevice = 0x1DA20870u;
    static constexpr ::std::uintptr_t kRva_UpdateDevice = 0x1DA21220u;
    static constexpr ::std::uintptr_t kRva_CommitDevice = 0x1DA21AF0u;
    static constexpr ::std::uintptr_t kRva_SubmitControlStates = 0x1DA219B0u;
    static constexpr ::std::uintptr_t kRva_CommitControlStates = 0x1DA21B00u;
    static constexpr ::std::uintptr_t kRva_UpdateScreenSize = 0x1DA205C0u;
    static constexpr ::std::uintptr_t kRva_CreateTouches = 0x1DA20D90u;
    static constexpr ::std::uintptr_t kRva_UpdateTouches = 0x1DA21260u;
    static constexpr ::std::uintptr_t kRva_SendTouchBegan = 0x1DA22280u;
    static constexpr ::std::uintptr_t kRva_SendTouchMoved = 0x1DA223B0u;
    static constexpr ::std::uintptr_t kRva_SendTouchEnded = 0x1DA224E0u;
    static constexpr ::std::uintptr_t kRva_InvokeTouchEvents = 0x1DA21FE0u;
    static constexpr ::std::uintptr_t kRva_TouchCameraIsValid = 0x1DA22690u;
    static constexpr ::std::uintptr_t kRva_ConvertScreenToWorldPoint = 0x1DA227D0u;
    static constexpr ::std::uintptr_t kRva_ConvertViewToWorldPoint = 0x1DA21C40u;
    static constexpr ::std::uintptr_t kRva_ConvertScreenToViewPoint = 0x1DA228E0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentScreenSize = 0x1DA20540u;
    static constexpr ::std::uintptr_t kRva_get_controlsEnabled = 0x1DA229E0u;
    static constexpr ::std::uintptr_t kRva_set_controlsEnabled = 0x1DA22610u;
    static constexpr ::std::uintptr_t kRva_get_Touches = 0x1DA229F0u;
    static constexpr ::std::uintptr_t kRva_get_TouchCount = 0x1DA1D3A0u;
    static constexpr ::std::uintptr_t kRva_GetTouch = 0x1DA1D430u;
    static constexpr ::std::uintptr_t kRva_GetTouchByFingerId = 0x1DA22A70u;
    static constexpr ::std::uintptr_t kRva_ScreenToWorldPoint = 0x1DA22C00u;
    static constexpr ::std::uintptr_t kRva_ViewToWorldPoint = 0x1DA1E870u;
    static constexpr ::std::uintptr_t kRva_ScreenToViewPoint = 0x1DA22D80u;
    static constexpr ::std::uintptr_t kRva_ConvertToWorld = 0x1DA22F00u;
    static constexpr ::std::uintptr_t kRva_PercentToWorldRect = 0x1DA23020u;
    static constexpr ::std::uintptr_t kRva_PixelToWorldRect = 0x1DA232E0u;
    static constexpr ::std::uintptr_t kRva_ConvertToWorld_2 = 0x1DA23970u;
    static constexpr ::std::uintptr_t kRva_get_Camera = 0x1DA239D0u;
    static constexpr ::std::uintptr_t kRva_get_Device = 0x1DA1E9F0u;
    static constexpr ::std::uintptr_t kRva_get_ViewSize = 0x1DA1E7E0u;
    static constexpr ::std::uintptr_t kRva_get_PercentToWorld = 0x1DA1E760u;
    static constexpr ::std::uintptr_t kRva_get_HalfPercentToWorld = 0x1DA23A50u;
    static constexpr ::std::uintptr_t kRva_get_PixelToWorld = 0x1DA1E6E0u;
    static constexpr ::std::uintptr_t kRva_get_HalfPixelToWorld = 0x1DA23AD0u;
    static constexpr ::std::uintptr_t kRva_get_ScreenSize = 0x1DA23B50u;
    static constexpr ::std::uintptr_t kRva_get_HalfScreenSize = 0x1DA238F0u;
    static constexpr ::std::uintptr_t kRva_get_ControlsShowGizmos = 0x1DA1F810u;
    static constexpr ::std::uintptr_t kRva_get_ControlsEnabled = 0x1DA23BD0u;
    static constexpr ::std::uintptr_t kRva_set_ControlsEnabled = 0x1DA23C50u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1DA23D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchManager_TypeDefinitionIndex = 42521u;
#pragma pack(push, 1)
class TouchManager : public ::Il2CppObject {
public:
    using GizmoShowOption = ::InControl::TouchManager__GizmoShowOption;
    using m_UpdateScreenSizeAtEndOfFrame_d_u_28 = ::InControl::TouchManager__m_UpdateScreenSizeAtEndOfFrame_d_u_28;
    ::std::uint8_t _pad_0x10[0x8];
    ::UnityEngine::Camera* touchCamera; // 0x18
    ::InControl::TouchManager__GizmoShowOption controlsShowGizmos; // 0x20
    ::System::Boolean enableControlsOnTouch; // 0x24
    ::System::Boolean _controlsEnabled; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Int32 controlsLayer; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::InControl::InputDevice* device; // 0x30
    ::UnityEngine::Vector3 viewSize; // 0x38
    ::UnityEngine::Vector2 screenSize; // 0x44
    ::UnityEngine::Vector2 halfScreenSize; // 0x4C
    ::System::Single percentToWorld; // 0x54
    ::System::Single halfPercentToWorld; // 0x58
    ::System::Single pixelToWorld; // 0x5C
    ::System::Single halfPixelToWorld; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppArray<::InControl::TouchControl*>* touchControls; // 0x68
    ::InControl::TouchPool* cachedTouches; // 0x70
    ::Il2CppList<::InControl::Touch*>* activeTouches; // 0x78
    ::Il2CppObject* readOnlyActiveTouches; // 0x80
    ::System::Boolean isReady; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::Il2CppArray<::InControl::Touch*>* mouseTouches; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_OnSetup() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(TouchManager_TypeDefinitionIndex, 0x3FAC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA1FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnSetup = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnSetup { static constexpr ::std::uintptr_t rva = 0x1DA1E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSetup"; using Fn = Fn_add_OnSetup; };
    static ::System::Void add_OnSetup(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_ADD_ONSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_ADD_ONSETUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnSetup = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnSetup { static constexpr ::std::uintptr_t rva = 0x1DA1FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSetup"; using Fn = Fn_remove_OnSetup; };
    static ::System::Void remove_OnSetup(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_REMOVE_ONSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_REMOVE_ONSETUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DA1FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1DA20090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x1DA20470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_SETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DA203E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateScreenSizeAtEndOfFrame = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateScreenSizeAtEndOfFrame { static constexpr ::std::uintptr_t rva = 0x1DA21070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScreenSizeAtEndOfFrame"; using Fn = Fn_UpdateScreenSizeAtEndOfFrame; };
    ::System::Collections::IEnumerator* UpdateScreenSizeAtEndOfFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_UPDATESCREENSIZEATENDOFFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_UPDATESCREENSIZEATENDOFFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA210D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateDevice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDevice { static constexpr ::std::uintptr_t rva = 0x1DA20870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDevice"; using Fn = Fn_CreateDevice; };
    ::System::Void CreateDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_CREATEDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_CREATEDEVICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDevice = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateDevice { static constexpr ::std::uintptr_t rva = 0x1DA21220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDevice"; using Fn = Fn_UpdateDevice; };
    ::System::Void UpdateDevice(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_UPDATEDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_UPDATEDEVICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CommitDevice = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_CommitDevice { static constexpr ::std::uintptr_t rva = 0x1DA21AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitDevice"; using Fn = Fn_CommitDevice; };
    ::System::Void CommitDevice(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_COMMITDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_COMMITDEVICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SubmitControlStates = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SubmitControlStates { static constexpr ::std::uintptr_t rva = 0x1DA219B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitControlStates"; using Fn = Fn_SubmitControlStates; };
    ::System::Void SubmitControlStates(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_SUBMITCONTROLSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_SUBMITCONTROLSTATES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CommitControlStates = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_CommitControlStates { static constexpr ::std::uintptr_t rva = 0x1DA21B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitControlStates"; using Fn = Fn_CommitControlStates; };
    ::System::Void CommitControlStates(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_COMMITCONTROLSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_COMMITCONTROLSTATES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateScreenSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UpdateScreenSize { static constexpr ::std::uintptr_t rva = 0x1DA205C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScreenSize"; using Fn = Fn_UpdateScreenSize; };
    ::System::Void UpdateScreenSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_UPDATESCREENSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_UPDATESCREENSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTouches = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTouches { static constexpr ::std::uintptr_t rva = 0x1DA20D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTouches"; using Fn = Fn_CreateTouches; };
    ::System::Void CreateTouches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_CREATETOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_CREATETOUCHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTouches = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateTouches { static constexpr ::std::uintptr_t rva = 0x1DA21260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTouches"; using Fn = Fn_UpdateTouches; };
    ::System::Void UpdateTouches(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_UPDATETOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_UPDATETOUCHES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendTouchBegan = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_SendTouchBegan { static constexpr ::std::uintptr_t rva = 0x1DA22280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTouchBegan"; using Fn = Fn_SendTouchBegan; };
    ::System::Void SendTouchBegan(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_SENDTOUCHBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_SENDTOUCHBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTouchMoved = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_SendTouchMoved { static constexpr ::std::uintptr_t rva = 0x1DA223B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTouchMoved"; using Fn = Fn_SendTouchMoved; };
    ::System::Void SendTouchMoved(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_SENDTOUCHMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_SENDTOUCHMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTouchEnded = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_SendTouchEnded { static constexpr ::std::uintptr_t rva = 0x1DA224E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTouchEnded"; using Fn = Fn_SendTouchEnded; };
    ::System::Void SendTouchEnded(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_SENDTOUCHENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_SENDTOUCHENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeTouchEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeTouchEvents { static constexpr ::std::uintptr_t rva = 0x1DA21FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeTouchEvents"; using Fn = Fn_InvokeTouchEvents; };
    ::System::Void InvokeTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_INVOKETOUCHEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_INVOKETOUCHEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TouchCameraIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TouchCameraIsValid { static constexpr ::std::uintptr_t rva = 0x1DA22690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TouchCameraIsValid"; using Fn = Fn_TouchCameraIsValid; };
    ::System::Boolean TouchCameraIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_TOUCHCAMERAISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_TOUCHCAMERAISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConvertScreenToWorldPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ConvertScreenToWorldPoint { static constexpr ::std::uintptr_t rva = 0x1DA227D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertScreenToWorldPoint"; using Fn = Fn_ConvertScreenToWorldPoint; };
    ::UnityEngine::Vector3 ConvertScreenToWorldPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_CONVERTSCREENTOWORLDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_CONVERTSCREENTOWORLDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertViewToWorldPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ConvertViewToWorldPoint { static constexpr ::std::uintptr_t rva = 0x1DA21C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertViewToWorldPoint"; using Fn = Fn_ConvertViewToWorldPoint; };
    ::UnityEngine::Vector3 ConvertViewToWorldPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_CONVERTVIEWTOWORLDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_CONVERTVIEWTOWORLDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertScreenToViewPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ConvertScreenToViewPoint { static constexpr ::std::uintptr_t rva = 0x1DA228E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertScreenToViewPoint"; using Fn = Fn_ConvertScreenToViewPoint; };
    ::UnityEngine::Vector3 ConvertScreenToViewPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_CONVERTSCREENTOVIEWPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_CONVERTSCREENTOVIEWPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentScreenSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentScreenSize { static constexpr ::std::uintptr_t rva = 0x1DA20540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentScreenSize"; using Fn = Fn_GetCurrentScreenSize; };
    ::UnityEngine::Vector2 GetCurrentScreenSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GETCURRENTSCREENSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GETCURRENTSCREENSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_controlsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_controlsEnabled { static constexpr ::std::uintptr_t rva = 0x1DA229E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_controlsEnabled"; using Fn = Fn_get_controlsEnabled; };
    ::System::Boolean get_controlsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_CONTROLSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_CONTROLSENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_controlsEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_controlsEnabled { static constexpr ::std::uintptr_t rva = 0x1DA22610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_controlsEnabled"; using Fn = Fn_set_controlsEnabled; };
    ::System::Void set_controlsEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_SET_CONTROLSENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_SET_CONTROLSENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Touches = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Touches { static constexpr ::std::uintptr_t rva = 0x1DA229F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Touches"; using Fn = Fn_get_Touches; };
    static ::Il2CppObject* get_Touches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_TOUCHES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_TOUCHES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TouchCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_TouchCount { static constexpr ::std::uintptr_t rva = 0x1DA1D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TouchCount"; using Fn = Fn_get_TouchCount; };
    static ::System::Int32 get_TouchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_TOUCHCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTouch = ::InControl::Touch* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouch { static constexpr ::std::uintptr_t rva = 0x1DA1D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouch"; using Fn = Fn_GetTouch; };
    static ::InControl::Touch* GetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GETTOUCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::Touch* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GETTOUCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTouchByFingerId = ::InControl::Touch* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouchByFingerId { static constexpr ::std::uintptr_t rva = 0x1DA22A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouchByFingerId"; using Fn = Fn_GetTouchByFingerId; };
    static ::InControl::Touch* GetTouchByFingerId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GETTOUCHBYFINGERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::Touch* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GETTOUCHBYFINGERID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ScreenToWorldPoint = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ScreenToWorldPoint { static constexpr ::std::uintptr_t rva = 0x1DA22C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToWorldPoint"; using Fn = Fn_ScreenToWorldPoint; };
    static ::UnityEngine::Vector3 ScreenToWorldPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_SCREENTOWORLDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_SCREENTOWORLDPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ViewToWorldPoint = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ViewToWorldPoint { static constexpr ::std::uintptr_t rva = 0x1DA1E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewToWorldPoint"; using Fn = Fn_ViewToWorldPoint; };
    static ::UnityEngine::Vector3 ViewToWorldPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_VIEWTOWORLDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_VIEWTOWORLDPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ScreenToViewPoint = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ScreenToViewPoint { static constexpr ::std::uintptr_t rva = 0x1DA22D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToViewPoint"; using Fn = Fn_ScreenToViewPoint; };
    static ::UnityEngine::Vector3 ScreenToViewPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_SCREENTOVIEWPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_SCREENTOVIEWPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToWorld = ::System::Single (*)(::System::Single, ::InControl::TouchUnitType, const ::MethodInfo*);
    struct Hook_ConvertToWorld { static constexpr ::std::uintptr_t rva = 0x1DA22F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToWorld"; using Fn = Fn_ConvertToWorld; };
    static ::System::Single ConvertToWorld(::System::Single a1, ::InControl::TouchUnitType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_CONVERTTOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::InControl::TouchUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_CONVERTTOWORLD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PercentToWorldRect = ::UnityEngine::Rect (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_PercentToWorldRect { static constexpr ::std::uintptr_t rva = 0x1DA23020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PercentToWorldRect"; using Fn = Fn_PercentToWorldRect; };
    static ::UnityEngine::Rect PercentToWorldRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_PERCENTTOWORLDRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_PERCENTTOWORLDRECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PixelToWorldRect = ::UnityEngine::Rect (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_PixelToWorldRect { static constexpr ::std::uintptr_t rva = 0x1DA232E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PixelToWorldRect"; using Fn = Fn_PixelToWorldRect; };
    static ::UnityEngine::Rect PixelToWorldRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_PIXELTOWORLDRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_PIXELTOWORLDRECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToWorld_2 = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::InControl::TouchUnitType, const ::MethodInfo*);
    struct Hook_ConvertToWorld_2 { static constexpr ::std::uintptr_t rva = 0x1DA23970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToWorld"; using Fn = Fn_ConvertToWorld_2; };
    static ::UnityEngine::Rect ConvertToWorld_2(::UnityEngine::Rect a1, ::InControl::TouchUnitType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_CONVERTTOWORLD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::InControl::TouchUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_CONVERTTOWORLD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Camera = ::UnityEngine::Camera* (*)(const ::MethodInfo*);
    struct Hook_get_Camera { static constexpr ::std::uintptr_t rva = 0x1DA239D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Camera"; using Fn = Fn_get_Camera; };
    static ::UnityEngine::Camera* get_Camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_CAMERA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Device = ::InControl::InputDevice* (*)(const ::MethodInfo*);
    struct Hook_get_Device { static constexpr ::std::uintptr_t rva = 0x1DA1E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Device"; using Fn = Fn_get_Device; };
    static ::InControl::InputDevice* get_Device(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_DEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDevice* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_DEVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ViewSize = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_ViewSize { static constexpr ::std::uintptr_t rva = 0x1DA1E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewSize"; using Fn = Fn_get_ViewSize; };
    static ::UnityEngine::Vector3 get_ViewSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_VIEWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_VIEWSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PercentToWorld = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_PercentToWorld { static constexpr ::std::uintptr_t rva = 0x1DA1E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PercentToWorld"; using Fn = Fn_get_PercentToWorld; };
    static ::System::Single get_PercentToWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_PERCENTTOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_PERCENTTOWORLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HalfPercentToWorld = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_HalfPercentToWorld { static constexpr ::std::uintptr_t rva = 0x1DA23A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HalfPercentToWorld"; using Fn = Fn_get_HalfPercentToWorld; };
    static ::System::Single get_HalfPercentToWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_HALFPERCENTTOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_HALFPERCENTTOWORLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_PixelToWorld = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_PixelToWorld { static constexpr ::std::uintptr_t rva = 0x1DA1E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PixelToWorld"; using Fn = Fn_get_PixelToWorld; };
    static ::System::Single get_PixelToWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_PIXELTOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_PIXELTOWORLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HalfPixelToWorld = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_HalfPixelToWorld { static constexpr ::std::uintptr_t rva = 0x1DA23AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HalfPixelToWorld"; using Fn = Fn_get_HalfPixelToWorld; };
    static ::System::Single get_HalfPixelToWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_HALFPIXELTOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_HALFPIXELTOWORLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ScreenSize = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_get_ScreenSize { static constexpr ::std::uintptr_t rva = 0x1DA23B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScreenSize"; using Fn = Fn_get_ScreenSize; };
    static ::UnityEngine::Vector2 get_ScreenSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_SCREENSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_SCREENSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HalfScreenSize = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_get_HalfScreenSize { static constexpr ::std::uintptr_t rva = 0x1DA238F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HalfScreenSize"; using Fn = Fn_get_HalfScreenSize; };
    static ::UnityEngine::Vector2 get_HalfScreenSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_HALFSCREENSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_HALFSCREENSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ControlsShowGizmos = ::InControl::TouchManager__GizmoShowOption (*)(const ::MethodInfo*);
    struct Hook_get_ControlsShowGizmos { static constexpr ::std::uintptr_t rva = 0x1DA1F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ControlsShowGizmos"; using Fn = Fn_get_ControlsShowGizmos; };
    static ::InControl::TouchManager__GizmoShowOption get_ControlsShowGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_CONTROLSSHOWGIZMOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchManager__GizmoShowOption (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_CONTROLSSHOWGIZMOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ControlsEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_ControlsEnabled { static constexpr ::std::uintptr_t rva = 0x1DA23BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ControlsEnabled"; using Fn = Fn_get_ControlsEnabled; };
    static ::System::Boolean get_ControlsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_GET_CONTROLSENABLED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_GET_CONTROLSENABLED_OFFSET_2);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ControlsEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ControlsEnabled { static constexpr ::std::uintptr_t rva = 0x1DA23C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ControlsEnabled"; using Fn = Fn_set_ControlsEnabled; };
    static ::System::Void set_ControlsEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_SET_CONTROLSENABLED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_SET_CONTROLSENABLED_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::InControl::TouchManager*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1DA23D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::InControl::TouchManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHMANAGER_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::TouchManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHMANAGER_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchManager) == 0x98, "TouchManager size mismatch");
static_assert(offsetof(TouchManager, touchCamera) == 0x18, "TouchManager.touchCamera offset mismatch");
static_assert(offsetof(TouchManager, controlsShowGizmos) == 0x20, "TouchManager.controlsShowGizmos offset mismatch");
static_assert(offsetof(TouchManager, enableControlsOnTouch) == 0x24, "TouchManager.enableControlsOnTouch offset mismatch");
static_assert(offsetof(TouchManager, _controlsEnabled) == 0x25, "TouchManager._controlsEnabled offset mismatch");
static_assert(offsetof(TouchManager, controlsLayer) == 0x28, "TouchManager.controlsLayer offset mismatch");
static_assert(offsetof(TouchManager, device) == 0x30, "TouchManager.device offset mismatch");
static_assert(offsetof(TouchManager, viewSize) == 0x38, "TouchManager.viewSize offset mismatch");
static_assert(offsetof(TouchManager, screenSize) == 0x44, "TouchManager.screenSize offset mismatch");
static_assert(offsetof(TouchManager, halfScreenSize) == 0x4C, "TouchManager.halfScreenSize offset mismatch");
static_assert(offsetof(TouchManager, percentToWorld) == 0x54, "TouchManager.percentToWorld offset mismatch");
static_assert(offsetof(TouchManager, halfPercentToWorld) == 0x58, "TouchManager.halfPercentToWorld offset mismatch");
static_assert(offsetof(TouchManager, pixelToWorld) == 0x5C, "TouchManager.pixelToWorld offset mismatch");
static_assert(offsetof(TouchManager, halfPixelToWorld) == 0x60, "TouchManager.halfPixelToWorld offset mismatch");
static_assert(offsetof(TouchManager, touchControls) == 0x68, "TouchManager.touchControls offset mismatch");
static_assert(offsetof(TouchManager, cachedTouches) == 0x70, "TouchManager.cachedTouches offset mismatch");
static_assert(offsetof(TouchManager, activeTouches) == 0x78, "TouchManager.activeTouches offset mismatch");
static_assert(offsetof(TouchManager, readOnlyActiveTouches) == 0x80, "TouchManager.readOnlyActiveTouches offset mismatch");
static_assert(offsetof(TouchManager, isReady) == 0x88, "TouchManager.isReady offset mismatch");
static_assert(offsetof(TouchManager, mouseTouches) == 0x90, "TouchManager.mouseTouches offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
