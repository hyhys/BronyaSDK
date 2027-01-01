#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7BEF40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_INIT_OFFSET UNITYSDK_OFFSET(0xE7BD350)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONMOUSEWHEELROLL_OFFSET UNITYSDK_OFFSET(0xE7BD720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONJOYSTICKZOOM_OFFSET UNITYSDK_OFFSET(0xE7BD830)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONJOYSTICKPRESS_OFFSET UNITYSDK_OFFSET(0xE7BD8D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONJOYSTICKRELEASE_OFFSET UNITYSDK_OFFSET(0xE7BDB10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE7BDE50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE7BE2F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE7BE790)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_TICK_OFFSET UNITYSDK_OFFSET(0xE7BE7E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_CALCULATEMINSIZE_OFFSET UNITYSDK_OFFSET(0xE7BD4C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_SETSIZE_OFFSET UNITYSDK_OFFSET(0xE7BD570)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_SETPOS_OFFSET UNITYSDK_OFFSET(0xE7BD9E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_SETFINALPOS_OFFSET UNITYSDK_OFFSET(0xE7BDBD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ZOOMSIZE_OFFSET UNITYSDK_OFFSET(0xE7BD7C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONSWIPE_OFFSET UNITYSDK_OFFSET(0xE7BEBA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONSWIPEEND_OFFSET UNITYSDK_OFFSET(0xE7BEC90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONPINCHIN_OFFSET UNITYSDK_OFFSET(0xE7BED50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONPINCHOUT_OFFSET UNITYSDK_OFFSET(0xE7BEE20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONPINCHEND_OFFSET UNITYSDK_OFFSET(0xE7BEEF0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostZoomControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85097u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LimitHeightScale = 0x40u;
    static constexpr ::std::size_t kField_LimitWidthScale = 0x44u;
    static constexpr ::std::size_t kField_PINCH_ZOOM_SPEED = 0x48u;
    static constexpr ::std::size_t kField_DRAGGING_SMOOTH_TIME = 0x4Cu;
    static constexpr ::std::size_t kField_BACK_TO_CENTER_SMOOTH_TIME = 0x50u;
    static constexpr ::std::size_t kField_SIZE_CHANGE_SMOOTH_TIME = 0x54u;
    static constexpr ::std::size_t kField_MOUSE_WHEEL_ZOOM_SPEED = 0x58u;
    static constexpr ::std::size_t kField_JOYSTICK_WHEEL_ZOOM_SPEED = 0x5Cu;
    static constexpr ::std::size_t kField_JOYSTICK_MOVE_STEP = 0x60u;
    static constexpr ::std::size_t kField_JOYSTICK_MOVE_STEP_FACTOR = 0x64u;
    static constexpr ::std::size_t kField_STICK_THRESHOLD = 0x68u;
    static constexpr ::std::size_t kField__targetRect = 0x70u;
    static constexpr ::std::size_t kField__screenSize = 0x78u;
    static constexpr ::std::size_t kField__realWidth = 0x80u;
    static constexpr ::std::size_t kField__realHeight = 0x84u;
    static constexpr ::std::size_t kField__scale = 0x88u;
    static constexpr ::std::size_t kField__minWidth = 0x8Cu;
    static constexpr ::std::size_t kField__minHeight = 0x90u;
    static constexpr ::std::size_t kField__currentWidth = 0x94u;
    static constexpr ::std::size_t kField__currentHeight = 0x98u;
    static constexpr ::std::size_t kField__currentPos = 0x9Cu;
    static constexpr ::std::size_t kField__posFinal = 0xA4u;
    static constexpr ::std::size_t kField__sizeFinal = 0xB0u;
    static constexpr ::std::size_t kField__posVelocity = 0xBCu;
    static constexpr ::std::size_t kField__sizeVelocity = 0xC4u;
    static constexpr ::std::size_t kField__isDragging = 0xCCu;
    static constexpr ::std::size_t kField__isPinching = 0xCDu;
    static constexpr ::std::size_t kField__isFromSetSize = 0xCEu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7BEF40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE7BD350u;
    static constexpr ::std::uintptr_t kRva_OnMouseWheelRoll = 0xE7BD720u;
    static constexpr ::std::uintptr_t kRva_OnJoyStickZoom = 0xE7BD830u;
    static constexpr ::std::uintptr_t kRva_OnJoyStickPress = 0xE7BD8D0u;
    static constexpr ::std::uintptr_t kRva_OnJoyStickRelease = 0xE7BDB10u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE7BDE50u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE7BE2F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE7BE790u;
    static constexpr ::std::uintptr_t kRva_m_Tick = 0xE7BE7E0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateMinSize = 0xE7BD4C0u;
    static constexpr ::std::uintptr_t kRva_m_SetSize = 0xE7BD570u;
    static constexpr ::std::uintptr_t kRva_m_SetPos = 0xE7BD9E0u;
    static constexpr ::std::uintptr_t kRva_m_SetFinalPos = 0xE7BDBD0u;
    static constexpr ::std::uintptr_t kRva_m_ZoomSize = 0xE7BD7C0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwipe = 0xE7BEBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwipeEnd = 0xE7BEC90u;
    static constexpr ::std::uintptr_t kRva_m_OnPinchIn = 0xE7BED50u;
    static constexpr ::std::uintptr_t kRva_m_OnPinchOut = 0xE7BEE20u;
    static constexpr ::std::uintptr_t kRva_m_OnPinchEnd = 0xE7BEEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostZoomControl_TypeDefinitionIndex = 85097u;
#pragma pack(push, 1)
class LimaoNewsPostZoomControl : public ::Sofa::BaseSofaControl {
public:
    ::System::Single LimitHeightScale; // 0x40
    ::System::Single LimitWidthScale; // 0x44
    ::System::Single PINCH_ZOOM_SPEED; // 0x48
    ::System::Single DRAGGING_SMOOTH_TIME; // 0x4C
    ::System::Single BACK_TO_CENTER_SMOOTH_TIME; // 0x50
    ::System::Single SIZE_CHANGE_SMOOTH_TIME; // 0x54
    ::System::Single MOUSE_WHEEL_ZOOM_SPEED; // 0x58
    ::System::Single JOYSTICK_WHEEL_ZOOM_SPEED; // 0x5C
    ::System::Single JOYSTICK_MOVE_STEP; // 0x60
    ::System::Single JOYSTICK_MOVE_STEP_FACTOR; // 0x64
    ::System::Single STICK_THRESHOLD; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::RectTransform* _targetRect; // 0x70
    ::UnityEngine::Vector2 _screenSize; // 0x78
    ::System::Single _realWidth; // 0x80
    ::System::Single _realHeight; // 0x84
    ::System::Single _scale; // 0x88
    ::System::Single _minWidth; // 0x8C
    ::System::Single _minHeight; // 0x90
    ::System::Single _currentWidth; // 0x94
    ::System::Single _currentHeight; // 0x98
    ::UnityEngine::Vector2 _currentPos; // 0x9C
    ::std::uint8_t _posFinal[0xC]; // 0xA4 (opaque: System.Nullable<UnityEngine.Vector2>)
    ::std::uint8_t _sizeFinal[0xC]; // 0xB0 (opaque: System.Nullable<UnityEngine.Vector2>)
    ::UnityEngine::Vector2 _posVelocity; // 0xBC
    ::UnityEngine::Vector2 _sizeVelocity; // 0xC4
    ::System::Boolean _isDragging; // 0xCC
    ::System::Boolean _isPinching; // 0xCD
    ::System::Boolean _isFromSetSize; // 0xCE
    ::std::uint8_t _tail_pad_0xCF[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7BEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE7BD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnMouseWheelRoll = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnMouseWheelRoll { static constexpr ::std::uintptr_t rva = 0xE7BD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseWheelRoll"; using Fn = Fn_OnMouseWheelRoll; };
    ::System::Void OnMouseWheelRoll(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONMOUSEWHEELROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONMOUSEWHEELROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnJoyStickZoom = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnJoyStickZoom { static constexpr ::std::uintptr_t rva = 0xE7BD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnJoyStickZoom"; using Fn = Fn_OnJoyStickZoom; };
    ::System::Void OnJoyStickZoom(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONJOYSTICKZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONJOYSTICKZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnJoyStickPress = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_OnJoyStickPress { static constexpr ::std::uintptr_t rva = 0xE7BD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnJoyStickPress"; using Fn = Fn_OnJoyStickPress; };
    ::System::Void OnJoyStickPress(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONJOYSTICKPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONJOYSTICKPRESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnJoyStickRelease = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnJoyStickRelease { static constexpr ::std::uintptr_t rva = 0xE7BDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnJoyStickRelease"; using Fn = Fn_OnJoyStickRelease; };
    ::System::Void OnJoyStickRelease(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONJOYSTICKRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONJOYSTICKRELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE7BDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE7BE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE7BE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Tick { static constexpr ::std::uintptr_t rva = 0xE7BE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Tick"; using Fn = Fn_m_Tick; };
    ::System::Void m_Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateMinSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateMinSize { static constexpr ::std::uintptr_t rva = 0xE7BD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateMinSize"; using Fn = Fn_m_CalculateMinSize; };
    ::System::Void m_CalculateMinSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_CALCULATEMINSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_CALCULATEMINSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSize = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetSize { static constexpr ::std::uintptr_t rva = 0xE7BD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSize"; using Fn = Fn_m_SetSize; };
    ::System::Void m_SetSize(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_SETSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_SETSIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetPos = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetPos { static constexpr ::std::uintptr_t rva = 0xE7BD9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPos"; using Fn = Fn_m_SetPos; };
    ::System::Void m_SetPos(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_SETPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_SETPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetFinalPos = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetFinalPos { static constexpr ::std::uintptr_t rva = 0xE7BDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFinalPos"; using Fn = Fn_m_SetFinalPos; };
    ::System::Void m_SetFinalPos(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_SETFINALPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_SETFINALPOS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ZoomSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ZoomSize { static constexpr ::std::uintptr_t rva = 0xE7BD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ZoomSize"; using Fn = Fn_m_ZoomSize; };
    ::System::Void m_ZoomSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ZOOMSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ZOOMSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwipe = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnSwipe { static constexpr ::std::uintptr_t rva = 0xE7BEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwipe"; using Fn = Fn_m_OnSwipe; };
    ::System::Void m_OnSwipe(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONSWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONSWIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwipeEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnSwipeEnd { static constexpr ::std::uintptr_t rva = 0xE7BEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwipeEnd"; using Fn = Fn_m_OnSwipeEnd; };
    ::System::Void m_OnSwipeEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONSWIPEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONSWIPEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPinchIn = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnPinchIn { static constexpr ::std::uintptr_t rva = 0xE7BED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPinchIn"; using Fn = Fn_m_OnPinchIn; };
    ::System::Void m_OnPinchIn(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONPINCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONPINCHIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPinchOut = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnPinchOut { static constexpr ::std::uintptr_t rva = 0xE7BEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPinchOut"; using Fn = Fn_m_OnPinchOut; };
    ::System::Void m_OnPinchOut(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONPINCHOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONPINCHOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPinchEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnPinchEnd { static constexpr ::std::uintptr_t rva = 0xE7BEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPinchEnd"; using Fn = Fn_m_OnPinchEnd; };
    ::System::Void m_OnPinchEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONPINCHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTZOOMCONTROL_ONPINCHEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostZoomControl) == 0xD0, "LimaoNewsPostZoomControl size mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, LimitHeightScale) == 0x40, "LimaoNewsPostZoomControl.LimitHeightScale offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, LimitWidthScale) == 0x44, "LimaoNewsPostZoomControl.LimitWidthScale offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, PINCH_ZOOM_SPEED) == 0x48, "LimaoNewsPostZoomControl.PINCH_ZOOM_SPEED offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, DRAGGING_SMOOTH_TIME) == 0x4C, "LimaoNewsPostZoomControl.DRAGGING_SMOOTH_TIME offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, BACK_TO_CENTER_SMOOTH_TIME) == 0x50, "LimaoNewsPostZoomControl.BACK_TO_CENTER_SMOOTH_TIME offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, SIZE_CHANGE_SMOOTH_TIME) == 0x54, "LimaoNewsPostZoomControl.SIZE_CHANGE_SMOOTH_TIME offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, MOUSE_WHEEL_ZOOM_SPEED) == 0x58, "LimaoNewsPostZoomControl.MOUSE_WHEEL_ZOOM_SPEED offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, JOYSTICK_WHEEL_ZOOM_SPEED) == 0x5C, "LimaoNewsPostZoomControl.JOYSTICK_WHEEL_ZOOM_SPEED offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, JOYSTICK_MOVE_STEP) == 0x60, "LimaoNewsPostZoomControl.JOYSTICK_MOVE_STEP offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, JOYSTICK_MOVE_STEP_FACTOR) == 0x64, "LimaoNewsPostZoomControl.JOYSTICK_MOVE_STEP_FACTOR offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, STICK_THRESHOLD) == 0x68, "LimaoNewsPostZoomControl.STICK_THRESHOLD offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _targetRect) == 0x70, "LimaoNewsPostZoomControl._targetRect offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _screenSize) == 0x78, "LimaoNewsPostZoomControl._screenSize offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _realWidth) == 0x80, "LimaoNewsPostZoomControl._realWidth offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _realHeight) == 0x84, "LimaoNewsPostZoomControl._realHeight offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _scale) == 0x88, "LimaoNewsPostZoomControl._scale offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _minWidth) == 0x8C, "LimaoNewsPostZoomControl._minWidth offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _minHeight) == 0x90, "LimaoNewsPostZoomControl._minHeight offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _currentWidth) == 0x94, "LimaoNewsPostZoomControl._currentWidth offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _currentHeight) == 0x98, "LimaoNewsPostZoomControl._currentHeight offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _currentPos) == 0x9C, "LimaoNewsPostZoomControl._currentPos offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _posFinal) == 0xA4, "LimaoNewsPostZoomControl._posFinal offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _sizeFinal) == 0xB0, "LimaoNewsPostZoomControl._sizeFinal offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _posVelocity) == 0xBC, "LimaoNewsPostZoomControl._posVelocity offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _sizeVelocity) == 0xC4, "LimaoNewsPostZoomControl._sizeVelocity offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _isDragging) == 0xCC, "LimaoNewsPostZoomControl._isDragging offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _isPinching) == 0xCD, "LimaoNewsPostZoomControl._isPinching offset mismatch");
static_assert(offsetof(LimaoNewsPostZoomControl, _isFromSetSize) == 0xCE, "LimaoNewsPostZoomControl._isFromSetSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
