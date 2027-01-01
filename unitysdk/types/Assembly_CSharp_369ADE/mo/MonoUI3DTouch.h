#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoUI3DTouch__MouseWheelType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUI3DTOUCH_CTOR_OFFSET UNITYSDK_OFFSET(0xEC813B0)
#define RPG_CLIENT_MONOUI3DTOUCH_INIT_OFFSET UNITYSDK_OFFSET(0xEC7C510)
#define RPG_CLIENT_MONOUI3DTOUCH_BINDCAMERA_OFFSET UNITYSDK_OFFSET(0xEC7C6D0)
#define RPG_CLIENT_MONOUI3DTOUCH_REFRESH_OFFSET UNITYSDK_OFFSET(0xEC7C710)
#define RPG_CLIENT_MONOUI3DTOUCH_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC7C8B0)
#define RPG_CLIENT_MONOUI3DTOUCH_UPDATEINPUTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xEC7C930)
#define RPG_CLIENT_MONOUI3DTOUCH_UPDATESWIPE_OFFSET UNITYSDK_OFFSET(0xEC7D0E0)
#define RPG_CLIENT_MONOUI3DTOUCH_UPDATEPINCHIN_OFFSET UNITYSDK_OFFSET(0xEC7D670)
#define RPG_CLIENT_MONOUI3DTOUCH_UPDATEPINCHOUT_OFFSET UNITYSDK_OFFSET(0xEC7DB40)
#define RPG_CLIENT_MONOUI3DTOUCH_ISPAGENOTFOCUSED_OFFSET UNITYSDK_OFFSET(0xEC7D000)
#define RPG_CLIENT_MONOUI3DTOUCH_ISGESTURENOTINSCREENAREA_OFFSET UNITYSDK_OFFSET(0xEC7E010)
#define RPG_CLIENT_MONOUI3DTOUCH_ISSWIPING_OFFSET UNITYSDK_OFFSET(0xEC7E090)
#define RPG_CLIENT_MONOUI3DTOUCH_GETSWIPEDURATION_OFFSET UNITYSDK_OFFSET(0xEC7E180)
#define RPG_CLIENT_MONOUI3DTOUCH_ISPINCHING_OFFSET UNITYSDK_OFFSET(0xEC7E1C0)
#define RPG_CLIENT_MONOUI3DTOUCH_ISCDTOUCHAFTERPINCH_OFFSET UNITYSDK_OFFSET(0xEC7E380)
#define RPG_CLIENT_MONOUI3DTOUCH_SETCDTOUCHAFTERPINCH_OFFSET UNITYSDK_OFFSET(0xEC7E3D0)
#define RPG_CLIENT_MONOUI3DTOUCH_ONTOUCHSTART_OFFSET UNITYSDK_OFFSET(0xEC7E420)
#define RPG_CLIENT_MONOUI3DTOUCH_ONTOUCHUP_OFFSET UNITYSDK_OFFSET(0xEC7E6D0)
#define RPG_CLIENT_MONOUI3DTOUCH_ONSWIPESTART_OFFSET UNITYSDK_OFFSET(0xEC7E950)
#define RPG_CLIENT_MONOUI3DTOUCH_ONSWIPE_OFFSET UNITYSDK_OFFSET(0xEC7EBF0)
#define RPG_CLIENT_MONOUI3DTOUCH_ONSWIPEEND_OFFSET UNITYSDK_OFFSET(0xEC7EF10)
#define RPG_CLIENT_MONOUI3DTOUCH_ONPINCHSTART_OFFSET UNITYSDK_OFFSET(0xEC7F110)
#define RPG_CLIENT_MONOUI3DTOUCH_ONPINCHIN_OFFSET UNITYSDK_OFFSET(0xEC7F2B0)
#define RPG_CLIENT_MONOUI3DTOUCH_ONPINCHOUT_OFFSET UNITYSDK_OFFSET(0xEC7F530)
#define RPG_CLIENT_MONOUI3DTOUCH_ONPINCHEND_OFFSET UNITYSDK_OFFSET(0xEC7F7B0)
#define RPG_CLIENT_MONOUI3DTOUCH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC7F990)
#define RPG_CLIENT_MONOUI3DTOUCH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC801B0)
#define RPG_CLIENT_MONOUI3DTOUCH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC809D0)
#define RPG_CLIENT_MONOUI3DTOUCH_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC80A40)
#define RPG_CLIENT_MONOUI3DTOUCH_SUBSCRIBEEVENT_OFFSET UNITYSDK_OFFSET(0xEC7F9E0)
#define RPG_CLIENT_MONOUI3DTOUCH_UNSUBSCRIBEEVENT_OFFSET UNITYSDK_OFFSET(0xEC80200)
#define RPG_CLIENT_MONOUI3DTOUCH_RESETTOUCH_OFFSET UNITYSDK_OFFSET(0xEC80A80)
#define RPG_CLIENT_MONOUI3DTOUCH_UPDATEMOUSEWHEELINPUT_OFFSET UNITYSDK_OFFSET(0xEC7CB90)
#define RPG_CLIENT_MONOUI3DTOUCH_GETJOYSTICKMOVESPEED_OFFSET UNITYSDK_OFFSET(0xEC80D60)
#define RPG_CLIENT_MONOUI3DTOUCH_ONMOUSEWHEELSTART_OFFSET UNITYSDK_OFFSET(0xEC80B80)
#define RPG_CLIENT_MONOUI3DTOUCH_ONMOUSEWHEELSCROLL_OFFSET UNITYSDK_OFFSET(0xEC80DD0)
#define RPG_CLIENT_MONOUI3DTOUCH_ONMOUSEWHEELEND_OFFSET UNITYSDK_OFFSET(0xEC81170)

namespace RPG::Client {
namespace offsets {
struct MonoUI3DTouch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76327u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MouseWheelType = 0x18u;
    static constexpr ::std::size_t kField_m_ScrollElasticity = 0x1Cu;
    static constexpr ::std::size_t kField_m_ScrollDampingTime = 0x20u;
    static constexpr ::std::size_t kField_m_MousePinchFactor = 0x24u;
    static constexpr ::std::size_t kField_m_IsEnableInputControllerZoom = 0x28u;
    static constexpr ::std::size_t kField_m_IsEnableInputControllerSwipe = 0x29u;
    static constexpr ::std::size_t kField__fingerUtil = 0x30u;
    static constexpr ::std::size_t kField__swipeDuration = 0x38u;
    static constexpr ::std::size_t kField__cameraUtil = 0x40u;
    static constexpr ::std::size_t kField__leftTime_touch_after_pinch = 0x48u;
    static constexpr ::std::size_t kField__gesture = 0x50u;
    static constexpr ::std::size_t kField__lastState = 0x58u;
    static constexpr ::std::size_t kField__mouseWheelSpeed = 0x5Cu;
    static constexpr ::std::size_t kField__mouseWheelLastInput = 0x60u;
    static constexpr ::std::size_t kField__mouseWheelDelayInputScale = 0x64u;
    static constexpr ::std::size_t kField__mouseWheelInterruptTime = 0x68u;
    static constexpr ::std::size_t kField_onSwipe = 0x70u;
    static constexpr ::std::size_t kField_onSwipeEnd = 0x78u;
    static constexpr ::std::size_t kField_onPinch = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC813B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC7C510u;
    static constexpr ::std::uintptr_t kRva_BindCamera = 0xEC7C6D0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEC7C710u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC7C8B0u;
    static constexpr ::std::uintptr_t kRva_UpdateInputController = 0xEC7C930u;
    static constexpr ::std::uintptr_t kRva_UpdateSwipe = 0xEC7D0E0u;
    static constexpr ::std::uintptr_t kRva_UpdatePinchIn = 0xEC7D670u;
    static constexpr ::std::uintptr_t kRva_UpdatePinchOut = 0xEC7DB40u;
    static constexpr ::std::uintptr_t kRva_IsPageNotFocused = 0xEC7D000u;
    static constexpr ::std::uintptr_t kRva_IsGestureNotInScreenArea = 0xEC7E010u;
    static constexpr ::std::uintptr_t kRva_IsSwiping = 0xEC7E090u;
    static constexpr ::std::uintptr_t kRva_GetSwipeDuration = 0xEC7E180u;
    static constexpr ::std::uintptr_t kRva_IsPinching = 0xEC7E1C0u;
    static constexpr ::std::uintptr_t kRva_IsCDTouchAfterPinch = 0xEC7E380u;
    static constexpr ::std::uintptr_t kRva_SetCDTouchAfterPinch = 0xEC7E3D0u;
    static constexpr ::std::uintptr_t kRva_OnTouchStart = 0xEC7E420u;
    static constexpr ::std::uintptr_t kRva_OnTouchUp = 0xEC7E6D0u;
    static constexpr ::std::uintptr_t kRva_OnSwipeStart = 0xEC7E950u;
    static constexpr ::std::uintptr_t kRva_OnSwipe = 0xEC7EBF0u;
    static constexpr ::std::uintptr_t kRva_OnSwipeEnd = 0xEC7EF10u;
    static constexpr ::std::uintptr_t kRva_OnPinchStart = 0xEC7F110u;
    static constexpr ::std::uintptr_t kRva_OnPinchIn = 0xEC7F2B0u;
    static constexpr ::std::uintptr_t kRva_OnPinchOut = 0xEC7F530u;
    static constexpr ::std::uintptr_t kRva_OnPinchEnd = 0xEC7F7B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC7F990u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC801B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC809D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEC80A40u;
    static constexpr ::std::uintptr_t kRva_SubscribeEvent = 0xEC7F9E0u;
    static constexpr ::std::uintptr_t kRva_UnsubscribeEvent = 0xEC80200u;
    static constexpr ::std::uintptr_t kRva_ResetTouch = 0xEC80A80u;
    static constexpr ::std::uintptr_t kRva_UpdateMouseWheelInput = 0xEC7CB90u;
    static constexpr ::std::uintptr_t kRva_GetJoystickMoveSpeed = 0xEC80D60u;
    static constexpr ::std::uintptr_t kRva_OnMouseWheelStart = 0xEC80B80u;
    static constexpr ::std::uintptr_t kRva_OnMouseWheelScroll = 0xEC80DD0u;
    static constexpr ::std::uintptr_t kRva_OnMouseWheelEnd = 0xEC81170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUI3DTouch_TypeDefinitionIndex = 76327u;
#pragma pack(push, 1)
class MonoUI3DTouch : public ::UnityEngine::MonoBehaviour {
public:
    using MouseWheelType = ::RPG::Client::MonoUI3DTouch__MouseWheelType;
    using FingerUtil = ::RPG::Client::MonoUI3DTouch__FingerUtil;
    ::RPG::Client::MonoUI3DTouch__MouseWheelType m_MouseWheelType; // 0x18
    ::System::Single m_ScrollElasticity; // 0x1C
    ::System::Single m_ScrollDampingTime; // 0x20
    ::System::Single m_MousePinchFactor; // 0x24
    ::System::Boolean m_IsEnableInputControllerZoom; // 0x28
    ::System::Boolean m_IsEnableInputControllerSwipe; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::RPG::Client::MonoUI3DTouch__FingerUtil* _fingerUtil; // 0x30
    ::System::Int32 _swipeDuration; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::MonoExUICamera* _cameraUtil; // 0x40
    ::System::Single _leftTime_touch_after_pinch; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::HedgehogTeam::EasyTouch::Gesture* _gesture; // 0x50
    ::System::Boolean _lastState; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single _mouseWheelSpeed; // 0x5C
    ::System::Single _mouseWheelLastInput; // 0x60
    ::System::Single _mouseWheelDelayInputScale; // 0x64
    ::System::Single _mouseWheelInterruptTime; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppObject* onSwipe; // 0x70
    ::Il2CppObject* onSwipeEnd; // 0x78
    ::Il2CppObject* onPinch; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC813B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC7C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindCamera { static constexpr ::std::uintptr_t rva = 0xEC7C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCamera"; using Fn = Fn_BindCamera; };
    ::System::Void BindCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_BINDCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_BINDCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEC7C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC7C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInputController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInputController { static constexpr ::std::uintptr_t rva = 0xEC7C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInputController"; using Fn = Fn_UpdateInputController; };
    ::System::Void UpdateInputController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_UPDATEINPUTCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_UPDATEINPUTCONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSwipe = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSwipe { static constexpr ::std::uintptr_t rva = 0xEC7D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSwipe"; using Fn = Fn_UpdateSwipe; };
    ::System::Void UpdateSwipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_UPDATESWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_UPDATESWIPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePinchIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePinchIn { static constexpr ::std::uintptr_t rva = 0xEC7D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePinchIn"; using Fn = Fn_UpdatePinchIn; };
    ::System::Void UpdatePinchIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_UPDATEPINCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_UPDATEPINCHIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePinchOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePinchOut { static constexpr ::std::uintptr_t rva = 0xEC7DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePinchOut"; using Fn = Fn_UpdatePinchOut; };
    ::System::Void UpdatePinchOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_UPDATEPINCHOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_UPDATEPINCHOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPageNotFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPageNotFocused { static constexpr ::std::uintptr_t rva = 0xEC7D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPageNotFocused"; using Fn = Fn_IsPageNotFocused; };
    ::System::Boolean IsPageNotFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ISPAGENOTFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ISPAGENOTFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGestureNotInScreenArea = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_IsGestureNotInScreenArea { static constexpr ::std::uintptr_t rva = 0xEC7E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGestureNotInScreenArea"; using Fn = Fn_IsGestureNotInScreenArea; };
    ::System::Boolean IsGestureNotInScreenArea(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ISGESTURENOTINSCREENAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ISGESTURENOTINSCREENAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSwiping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSwiping { static constexpr ::std::uintptr_t rva = 0xEC7E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSwiping"; using Fn = Fn_IsSwiping; };
    ::System::Boolean IsSwiping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ISSWIPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ISSWIPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSwipeDuration = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSwipeDuration { static constexpr ::std::uintptr_t rva = 0xEC7E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSwipeDuration"; using Fn = Fn_GetSwipeDuration; };
    ::System::Int32 GetSwipeDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_GETSWIPEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_GETSWIPEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPinching = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPinching { static constexpr ::std::uintptr_t rva = 0xEC7E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPinching"; using Fn = Fn_IsPinching; };
    ::System::Boolean IsPinching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ISPINCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ISPINCHING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCDTouchAfterPinch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCDTouchAfterPinch { static constexpr ::std::uintptr_t rva = 0xEC7E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCDTouchAfterPinch"; using Fn = Fn_IsCDTouchAfterPinch; };
    ::System::Boolean IsCDTouchAfterPinch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ISCDTOUCHAFTERPINCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ISCDTOUCHAFTERPINCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCDTouchAfterPinch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCDTouchAfterPinch { static constexpr ::std::uintptr_t rva = 0xEC7E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCDTouchAfterPinch"; using Fn = Fn_SetCDTouchAfterPinch; };
    ::System::Void SetCDTouchAfterPinch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_SETCDTOUCHAFTERPINCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_SETCDTOUCHAFTERPINCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTouchStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnTouchStart { static constexpr ::std::uintptr_t rva = 0xEC7E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTouchStart"; using Fn = Fn_OnTouchStart; };
    ::System::Void OnTouchStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONTOUCHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONTOUCHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTouchUp = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnTouchUp { static constexpr ::std::uintptr_t rva = 0xEC7E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTouchUp"; using Fn = Fn_OnTouchUp; };
    ::System::Void OnTouchUp(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONTOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONTOUCHUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSwipeStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnSwipeStart { static constexpr ::std::uintptr_t rva = 0xEC7E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSwipeStart"; using Fn = Fn_OnSwipeStart; };
    ::System::Void OnSwipeStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONSWIPESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONSWIPESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSwipe = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnSwipe { static constexpr ::std::uintptr_t rva = 0xEC7EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSwipe"; using Fn = Fn_OnSwipe; };
    ::System::Void OnSwipe(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONSWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONSWIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSwipeEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnSwipeEnd { static constexpr ::std::uintptr_t rva = 0xEC7EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSwipeEnd"; using Fn = Fn_OnSwipeEnd; };
    ::System::Void OnSwipeEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONSWIPEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONSWIPEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPinchStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnPinchStart { static constexpr ::std::uintptr_t rva = 0xEC7F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPinchStart"; using Fn = Fn_OnPinchStart; };
    ::System::Void OnPinchStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONPINCHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONPINCHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPinchIn = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnPinchIn { static constexpr ::std::uintptr_t rva = 0xEC7F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPinchIn"; using Fn = Fn_OnPinchIn; };
    ::System::Void OnPinchIn(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONPINCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONPINCHIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPinchOut = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnPinchOut { static constexpr ::std::uintptr_t rva = 0xEC7F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPinchOut"; using Fn = Fn_OnPinchOut; };
    ::System::Void OnPinchOut(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONPINCHOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONPINCHOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPinchEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OnPinchEnd { static constexpr ::std::uintptr_t rva = 0xEC7F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPinchEnd"; using Fn = Fn_OnPinchEnd; };
    ::System::Void OnPinchEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONPINCHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONPINCHEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC7F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC801B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC809D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEC80A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubscribeEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SubscribeEvent { static constexpr ::std::uintptr_t rva = 0xEC7F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubscribeEvent"; using Fn = Fn_SubscribeEvent; };
    ::System::Void SubscribeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_SUBSCRIBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_SUBSCRIBEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnsubscribeEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnsubscribeEvent { static constexpr ::std::uintptr_t rva = 0xEC80200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsubscribeEvent"; using Fn = Fn_UnsubscribeEvent; };
    ::System::Void UnsubscribeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_UNSUBSCRIBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_UNSUBSCRIBEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTouch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTouch { static constexpr ::std::uintptr_t rva = 0xEC80A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTouch"; using Fn = Fn_ResetTouch; };
    ::System::Void ResetTouch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_RESETTOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_RESETTOUCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMouseWheelInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMouseWheelInput { static constexpr ::std::uintptr_t rva = 0xEC7CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMouseWheelInput"; using Fn = Fn_UpdateMouseWheelInput; };
    ::System::Void UpdateMouseWheelInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_UPDATEMOUSEWHEELINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_UPDATEMOUSEWHEELINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetJoystickMoveSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetJoystickMoveSpeed { static constexpr ::std::uintptr_t rva = 0xEC80D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJoystickMoveSpeed"; using Fn = Fn_GetJoystickMoveSpeed; };
    ::System::Single GetJoystickMoveSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_GETJOYSTICKMOVESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_GETJOYSTICKMOVESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseWheelStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseWheelStart { static constexpr ::std::uintptr_t rva = 0xEC80B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseWheelStart"; using Fn = Fn_OnMouseWheelStart; };
    ::System::Void OnMouseWheelStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONMOUSEWHEELSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONMOUSEWHEELSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseWheelScroll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnMouseWheelScroll { static constexpr ::std::uintptr_t rva = 0xEC80DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseWheelScroll"; using Fn = Fn_OnMouseWheelScroll; };
    ::System::Void OnMouseWheelScroll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONMOUSEWHEELSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONMOUSEWHEELSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMouseWheelEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseWheelEnd { static constexpr ::std::uintptr_t rva = 0xEC81170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseWheelEnd"; using Fn = Fn_OnMouseWheelEnd; };
    ::System::Void OnMouseWheelEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUI3DTOUCH_ONMOUSEWHEELEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUI3DTOUCH_ONMOUSEWHEELEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUI3DTouch) == 0x88, "MonoUI3DTouch size mismatch");
static_assert(offsetof(MonoUI3DTouch, m_MouseWheelType) == 0x18, "MonoUI3DTouch.m_MouseWheelType offset mismatch");
static_assert(offsetof(MonoUI3DTouch, m_ScrollElasticity) == 0x1C, "MonoUI3DTouch.m_ScrollElasticity offset mismatch");
static_assert(offsetof(MonoUI3DTouch, m_ScrollDampingTime) == 0x20, "MonoUI3DTouch.m_ScrollDampingTime offset mismatch");
static_assert(offsetof(MonoUI3DTouch, m_MousePinchFactor) == 0x24, "MonoUI3DTouch.m_MousePinchFactor offset mismatch");
static_assert(offsetof(MonoUI3DTouch, m_IsEnableInputControllerZoom) == 0x28, "MonoUI3DTouch.m_IsEnableInputControllerZoom offset mismatch");
static_assert(offsetof(MonoUI3DTouch, m_IsEnableInputControllerSwipe) == 0x29, "MonoUI3DTouch.m_IsEnableInputControllerSwipe offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _fingerUtil) == 0x30, "MonoUI3DTouch._fingerUtil offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _swipeDuration) == 0x38, "MonoUI3DTouch._swipeDuration offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _cameraUtil) == 0x40, "MonoUI3DTouch._cameraUtil offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _leftTime_touch_after_pinch) == 0x48, "MonoUI3DTouch._leftTime_touch_after_pinch offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _gesture) == 0x50, "MonoUI3DTouch._gesture offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _lastState) == 0x58, "MonoUI3DTouch._lastState offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _mouseWheelSpeed) == 0x5C, "MonoUI3DTouch._mouseWheelSpeed offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _mouseWheelLastInput) == 0x60, "MonoUI3DTouch._mouseWheelLastInput offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _mouseWheelDelayInputScale) == 0x64, "MonoUI3DTouch._mouseWheelDelayInputScale offset mismatch");
static_assert(offsetof(MonoUI3DTouch, _mouseWheelInterruptTime) == 0x68, "MonoUI3DTouch._mouseWheelInterruptTime offset mismatch");
static_assert(offsetof(MonoUI3DTouch, onSwipe) == 0x70, "MonoUI3DTouch.onSwipe offset mismatch");
static_assert(offsetof(MonoUI3DTouch, onSwipeEnd) == 0x78, "MonoUI3DTouch.onSwipeEnd offset mismatch");
static_assert(offsetof(MonoUI3DTouch, onPinch) == 0x80, "MonoUI3DTouch.onPinch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
