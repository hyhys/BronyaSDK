#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseEventData.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/po/PointerEventData__InputButton.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ra/RaycastResult.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/to/TouchFilter__FilterState.h"

#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2167CEF0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERENTER_OFFSET UNITYSDK_OFFSET(0x2167CBB0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERENTER_OFFSET UNITYSDK_OFFSET(0x2167CBC0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_LASTPRESS_OFFSET UNITYSDK_OFFSET(0x2167CBD0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_LASTPRESS_OFFSET UNITYSDK_OFFSET(0x2167CBE0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_RAWPOINTERPRESS_OFFSET UNITYSDK_OFFSET(0x2167CBF0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_RAWPOINTERPRESS_OFFSET UNITYSDK_OFFSET(0x2167CC00)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERDRAG_OFFSET UNITYSDK_OFFSET(0x2167CC10)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERDRAG_OFFSET UNITYSDK_OFFSET(0x2167CC20)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERCURRENTRAYCAST_OFFSET UNITYSDK_OFFSET(0x2167CC30)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERCURRENTRAYCAST_OFFSET UNITYSDK_OFFSET(0x2167CC60)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERPRESSRAYCAST_OFFSET UNITYSDK_OFFSET(0x2167CC90)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERPRESSRAYCAST_OFFSET UNITYSDK_OFFSET(0x2167CCD0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_ELIGIBLEFORCLICK_OFFSET UNITYSDK_OFFSET(0x2167CD10)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_ELIGIBLEFORCLICK_OFFSET UNITYSDK_OFFSET(0x2167CD20)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERID_OFFSET UNITYSDK_OFFSET(0x2167CD30)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERID_OFFSET UNITYSDK_OFFSET(0x2167CD40)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x2167CD50)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x2167CD60)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x2167CD70)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x2167CD80)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_PRESSPOSITION_OFFSET UNITYSDK_OFFSET(0x2167CD90)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_PRESSPOSITION_OFFSET UNITYSDK_OFFSET(0x2167CDA0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x2167CDB0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x2167CDD0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_WORLDNORMAL_OFFSET UNITYSDK_OFFSET(0x2167CDF0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_WORLDNORMAL_OFFSET UNITYSDK_OFFSET(0x2167CE10)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_CLICKTIME_OFFSET UNITYSDK_OFFSET(0x2167CE30)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_CLICKTIME_OFFSET UNITYSDK_OFFSET(0x2167CE40)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_CLICKCOUNT_OFFSET UNITYSDK_OFFSET(0x2167CE50)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_CLICKCOUNT_OFFSET UNITYSDK_OFFSET(0x2167CE60)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_SCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x2167CE70)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_SCROLLDELTA_OFFSET UNITYSDK_OFFSET(0x2167CE80)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_USEDRAGTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x2167CE90)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_USEDRAGTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x2167CEA0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_DRAGGING_OFFSET UNITYSDK_OFFSET(0x2167CEB0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_DRAGGING_OFFSET UNITYSDK_OFFSET(0x2167CEC0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_BUTTON_OFFSET UNITYSDK_OFFSET(0x2167CED0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_BUTTON_OFFSET UNITYSDK_OFFSET(0x2167CEE0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_ISPOINTERMOVING_OFFSET UNITYSDK_OFFSET(0x2167CFC0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_ISSCROLLING_OFFSET UNITYSDK_OFFSET(0x2167CFE0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_ENTEREVENTCAMERA_OFFSET UNITYSDK_OFFSET(0x2167D000)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_PRESSEVENTCAMERA_OFFSET UNITYSDK_OFFSET(0x2167D0A0)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERPRESS_OFFSET UNITYSDK_OFFSET(0x2167D140)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERPRESS_OFFSET UNITYSDK_OFFSET(0x2167D150)
#define UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2167D1A0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct PointerEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6930u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__pointerEnter_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PointerPress = 0x28u;
    static constexpr ::std::size_t kField__lastPress_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__rawPointerPress_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__pointerDrag_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField__pointerCurrentRaycast_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField__pointerPressRaycast_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_hovered = 0xD8u;
    static constexpr ::std::size_t kField__eligibleForClick_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField__pointerId_k_u_BackingField = 0xE4u;
    static constexpr ::std::size_t kField__position_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField__delta_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField__pressPosition_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField__worldPosition_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField__worldNormal_k_u_BackingField = 0x10Cu;
    static constexpr ::std::size_t kField__clickTime_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField__clickCount_k_u_BackingField = 0x11Cu;
    static constexpr ::std::size_t kField__scrollDelta_k_u_BackingField = 0x120u;
    static constexpr ::std::size_t kField__useDragThreshold_k_u_BackingField = 0x128u;
    static constexpr ::std::size_t kField__dragging_k_u_BackingField = 0x129u;
    static constexpr ::std::size_t kField__button_k_u_BackingField = 0x12Cu;
    static constexpr ::std::size_t kField_dragingObjects = 0x130u;
    static constexpr ::std::size_t kField_CanHandleCount = 0x138u;
    static constexpr ::std::size_t kField_filterState = 0x13Cu;
    static constexpr ::std::size_t kField_FilterParam = 0x140u;
    static constexpr ::std::size_t kField_ScrollHandled = 0x14Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2167CEF0u;
    static constexpr ::std::uintptr_t kRva_get_pointerEnter = 0x2167CBB0u;
    static constexpr ::std::uintptr_t kRva_set_pointerEnter = 0x2167CBC0u;
    static constexpr ::std::uintptr_t kRva_get_lastPress = 0x2167CBD0u;
    static constexpr ::std::uintptr_t kRva_set_lastPress = 0x2167CBE0u;
    static constexpr ::std::uintptr_t kRva_get_rawPointerPress = 0x2167CBF0u;
    static constexpr ::std::uintptr_t kRva_set_rawPointerPress = 0x2167CC00u;
    static constexpr ::std::uintptr_t kRva_get_pointerDrag = 0x2167CC10u;
    static constexpr ::std::uintptr_t kRva_set_pointerDrag = 0x2167CC20u;
    static constexpr ::std::uintptr_t kRva_get_pointerCurrentRaycast = 0x2167CC30u;
    static constexpr ::std::uintptr_t kRva_set_pointerCurrentRaycast = 0x2167CC60u;
    static constexpr ::std::uintptr_t kRva_get_pointerPressRaycast = 0x2167CC90u;
    static constexpr ::std::uintptr_t kRva_set_pointerPressRaycast = 0x2167CCD0u;
    static constexpr ::std::uintptr_t kRva_get_eligibleForClick = 0x2167CD10u;
    static constexpr ::std::uintptr_t kRva_set_eligibleForClick = 0x2167CD20u;
    static constexpr ::std::uintptr_t kRva_get_pointerId = 0x2167CD30u;
    static constexpr ::std::uintptr_t kRva_set_pointerId = 0x2167CD40u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x2167CD50u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x2167CD60u;
    static constexpr ::std::uintptr_t kRva_get_delta = 0x2167CD70u;
    static constexpr ::std::uintptr_t kRva_set_delta = 0x2167CD80u;
    static constexpr ::std::uintptr_t kRva_get_pressPosition = 0x2167CD90u;
    static constexpr ::std::uintptr_t kRva_set_pressPosition = 0x2167CDA0u;
    static constexpr ::std::uintptr_t kRva_get_worldPosition = 0x2167CDB0u;
    static constexpr ::std::uintptr_t kRva_set_worldPosition = 0x2167CDD0u;
    static constexpr ::std::uintptr_t kRva_get_worldNormal = 0x2167CDF0u;
    static constexpr ::std::uintptr_t kRva_set_worldNormal = 0x2167CE10u;
    static constexpr ::std::uintptr_t kRva_get_clickTime = 0x2167CE30u;
    static constexpr ::std::uintptr_t kRva_set_clickTime = 0x2167CE40u;
    static constexpr ::std::uintptr_t kRva_get_clickCount = 0x2167CE50u;
    static constexpr ::std::uintptr_t kRva_set_clickCount = 0x2167CE60u;
    static constexpr ::std::uintptr_t kRva_get_scrollDelta = 0x2167CE70u;
    static constexpr ::std::uintptr_t kRva_set_scrollDelta = 0x2167CE80u;
    static constexpr ::std::uintptr_t kRva_get_useDragThreshold = 0x2167CE90u;
    static constexpr ::std::uintptr_t kRva_set_useDragThreshold = 0x2167CEA0u;
    static constexpr ::std::uintptr_t kRva_get_dragging = 0x2167CEB0u;
    static constexpr ::std::uintptr_t kRva_set_dragging = 0x2167CEC0u;
    static constexpr ::std::uintptr_t kRva_get_button = 0x2167CED0u;
    static constexpr ::std::uintptr_t kRva_set_button = 0x2167CEE0u;
    static constexpr ::std::uintptr_t kRva_IsPointerMoving = 0x2167CFC0u;
    static constexpr ::std::uintptr_t kRva_IsScrolling = 0x2167CFE0u;
    static constexpr ::std::uintptr_t kRva_get_enterEventCamera = 0x2167D000u;
    static constexpr ::std::uintptr_t kRva_get_pressEventCamera = 0x2167D0A0u;
    static constexpr ::std::uintptr_t kRva_get_pointerPress = 0x2167D140u;
    static constexpr ::std::uintptr_t kRva_set_pointerPress = 0x2167D150u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2167D1A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerEventData_TypeDefinitionIndex = 6930u;
#pragma pack(push, 1)
class PointerEventData : public ::UnityEngine::EventSystems::BaseEventData {
public:
    using InputButton = ::UnityEngine::EventSystems::PointerEventData__InputButton;
    using FramePressState = ::UnityEngine::EventSystems::PointerEventData__FramePressState;
    ::UnityEngine::GameObject* _pointerEnter_k_u_BackingField; // 0x20
    ::UnityEngine::GameObject* m_PointerPress; // 0x28
    ::UnityEngine::GameObject* _lastPress_k_u_BackingField; // 0x30
    ::UnityEngine::GameObject* _rawPointerPress_k_u_BackingField; // 0x38
    ::UnityEngine::GameObject* _pointerDrag_k_u_BackingField; // 0x40
    ::UnityEngine::EventSystems::RaycastResult _pointerCurrentRaycast_k_u_BackingField; // 0x48
    ::UnityEngine::EventSystems::RaycastResult _pointerPressRaycast_k_u_BackingField; // 0x90
    ::Il2CppList<::UnityEngine::GameObject*>* hovered; // 0xD8
    ::System::Boolean _eligibleForClick_k_u_BackingField; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Int32 _pointerId_k_u_BackingField; // 0xE4
    ::UnityEngine::Vector2 _position_k_u_BackingField; // 0xE8
    ::UnityEngine::Vector2 _delta_k_u_BackingField; // 0xF0
    ::UnityEngine::Vector2 _pressPosition_k_u_BackingField; // 0xF8
    ::UnityEngine::Vector3 _worldPosition_k_u_BackingField; // 0x100
    ::UnityEngine::Vector3 _worldNormal_k_u_BackingField; // 0x10C
    ::System::Single _clickTime_k_u_BackingField; // 0x118
    ::System::Int32 _clickCount_k_u_BackingField; // 0x11C
    ::UnityEngine::Vector2 _scrollDelta_k_u_BackingField; // 0x120
    ::System::Boolean _useDragThreshold_k_u_BackingField; // 0x128
    ::System::Boolean _dragging_k_u_BackingField; // 0x129
    ::std::uint8_t _pad_0x12A[0x2];
    ::UnityEngine::EventSystems::PointerEventData__InputButton _button_k_u_BackingField; // 0x12C
    ::Il2CppList<::UnityEngine::GameObject*>* dragingObjects; // 0x130
    ::System::Int32 CanHandleCount; // 0x138
    ::UnityEngine::UI::TouchFilter__FilterState filterState; // 0x13C
    ::std::uint8_t FilterParam[0xC]; // 0x140 (opaque: System.Nullable<UnityEngine.UI.TouchFilter+FilterParam>)
    ::System::Boolean ScrollHandled; // 0x14C
    ::std::uint8_t _tail_pad_0x14D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::EventSystems::EventSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2167CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::EventSystems::EventSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::EventSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pointerEnter = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointerEnter { static constexpr ::std::uintptr_t rva = 0x2167CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerEnter"; using Fn = Fn_get_pointerEnter; };
    ::UnityEngine::GameObject* get_pointerEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointerEnter = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_pointerEnter { static constexpr ::std::uintptr_t rva = 0x2167CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointerEnter"; using Fn = Fn_set_pointerEnter; };
    ::System::Void set_pointerEnter(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lastPress = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lastPress { static constexpr ::std::uintptr_t rva = 0x2167CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lastPress"; using Fn = Fn_get_lastPress; };
    ::UnityEngine::GameObject* get_lastPress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_LASTPRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_LASTPRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lastPress = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_lastPress { static constexpr ::std::uintptr_t rva = 0x2167CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lastPress"; using Fn = Fn_set_lastPress; };
    ::System::Void set_lastPress(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_LASTPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_LASTPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rawPointerPress = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rawPointerPress { static constexpr ::std::uintptr_t rva = 0x2167CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rawPointerPress"; using Fn = Fn_get_rawPointerPress; };
    ::UnityEngine::GameObject* get_rawPointerPress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_RAWPOINTERPRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_RAWPOINTERPRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rawPointerPress = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_rawPointerPress { static constexpr ::std::uintptr_t rva = 0x2167CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rawPointerPress"; using Fn = Fn_set_rawPointerPress; };
    ::System::Void set_rawPointerPress(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_RAWPOINTERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_RAWPOINTERPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pointerDrag = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointerDrag { static constexpr ::std::uintptr_t rva = 0x2167CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerDrag"; using Fn = Fn_get_pointerDrag; };
    ::UnityEngine::GameObject* get_pointerDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERDRAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointerDrag = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_pointerDrag { static constexpr ::std::uintptr_t rva = 0x2167CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointerDrag"; using Fn = Fn_set_pointerDrag; };
    ::System::Void set_pointerDrag(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pointerCurrentRaycast = ::UnityEngine::EventSystems::RaycastResult (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointerCurrentRaycast { static constexpr ::std::uintptr_t rva = 0x2167CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerCurrentRaycast"; using Fn = Fn_get_pointerCurrentRaycast; };
    ::UnityEngine::EventSystems::RaycastResult get_pointerCurrentRaycast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERCURRENTRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::RaycastResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERCURRENTRAYCAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointerCurrentRaycast = ::System::Void (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*);
    struct Hook_set_pointerCurrentRaycast { static constexpr ::std::uintptr_t rva = 0x2167CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointerCurrentRaycast"; using Fn = Fn_set_pointerCurrentRaycast; };
    ::System::Void set_pointerCurrentRaycast(::UnityEngine::EventSystems::RaycastResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERCURRENTRAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERCURRENTRAYCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pointerPressRaycast = ::UnityEngine::EventSystems::RaycastResult (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointerPressRaycast { static constexpr ::std::uintptr_t rva = 0x2167CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerPressRaycast"; using Fn = Fn_get_pointerPressRaycast; };
    ::UnityEngine::EventSystems::RaycastResult get_pointerPressRaycast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERPRESSRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::RaycastResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERPRESSRAYCAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointerPressRaycast = ::System::Void (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*);
    struct Hook_set_pointerPressRaycast { static constexpr ::std::uintptr_t rva = 0x2167CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointerPressRaycast"; using Fn = Fn_set_pointerPressRaycast; };
    ::System::Void set_pointerPressRaycast(::UnityEngine::EventSystems::RaycastResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERPRESSRAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERPRESSRAYCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eligibleForClick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_eligibleForClick { static constexpr ::std::uintptr_t rva = 0x2167CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eligibleForClick"; using Fn = Fn_get_eligibleForClick; };
    ::System::Boolean get_eligibleForClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_ELIGIBLEFORCLICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_ELIGIBLEFORCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eligibleForClick = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_eligibleForClick { static constexpr ::std::uintptr_t rva = 0x2167CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eligibleForClick"; using Fn = Fn_set_eligibleForClick; };
    ::System::Void set_eligibleForClick(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_ELIGIBLEFORCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_ELIGIBLEFORCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pointerId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointerId { static constexpr ::std::uintptr_t rva = 0x2167CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerId"; using Fn = Fn_get_pointerId; };
    ::System::Int32 get_pointerId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointerId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_pointerId { static constexpr ::std::uintptr_t rva = 0x2167CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointerId"; using Fn = Fn_set_pointerId; };
    ::System::Void set_pointerId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x2167CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector2 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x2167CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_delta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_delta { static constexpr ::std::uintptr_t rva = 0x2167CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_delta"; using Fn = Fn_get_delta; };
    ::UnityEngine::Vector2 get_delta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_DELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_DELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_delta = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_delta { static constexpr ::std::uintptr_t rva = 0x2167CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_delta"; using Fn = Fn_set_delta; };
    ::System::Void set_delta(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_DELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_DELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pressPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pressPosition { static constexpr ::std::uintptr_t rva = 0x2167CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pressPosition"; using Fn = Fn_get_pressPosition; };
    ::UnityEngine::Vector2 get_pressPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_PRESSPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_PRESSPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pressPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_pressPosition { static constexpr ::std::uintptr_t rva = 0x2167CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pressPosition"; using Fn = Fn_set_pressPosition; };
    ::System::Void set_pressPosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_PRESSPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_PRESSPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldPosition { static constexpr ::std::uintptr_t rva = 0x2167CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldPosition"; using Fn = Fn_get_worldPosition; };
    ::UnityEngine::Vector3 get_worldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_worldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_worldPosition { static constexpr ::std::uintptr_t rva = 0x2167CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_worldPosition"; using Fn = Fn_set_worldPosition; };
    ::System::Void set_worldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_WORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_WORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldNormal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldNormal { static constexpr ::std::uintptr_t rva = 0x2167CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldNormal"; using Fn = Fn_get_worldNormal; };
    ::UnityEngine::Vector3 get_worldNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_WORLDNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_WORLDNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_worldNormal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_worldNormal { static constexpr ::std::uintptr_t rva = 0x2167CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_worldNormal"; using Fn = Fn_set_worldNormal; };
    ::System::Void set_worldNormal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_WORLDNORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_WORLDNORMAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clickTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_clickTime { static constexpr ::std::uintptr_t rva = 0x2167CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clickTime"; using Fn = Fn_get_clickTime; };
    ::System::Single get_clickTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_CLICKTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_CLICKTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clickTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_clickTime { static constexpr ::std::uintptr_t rva = 0x2167CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clickTime"; using Fn = Fn_set_clickTime; };
    ::System::Void set_clickTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_CLICKTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_CLICKTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clickCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_clickCount { static constexpr ::std::uintptr_t rva = 0x2167CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clickCount"; using Fn = Fn_get_clickCount; };
    ::System::Int32 get_clickCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_CLICKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_CLICKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clickCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_clickCount { static constexpr ::std::uintptr_t rva = 0x2167CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clickCount"; using Fn = Fn_set_clickCount; };
    ::System::Void set_clickCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_CLICKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_CLICKCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_scrollDelta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_scrollDelta { static constexpr ::std::uintptr_t rva = 0x2167CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scrollDelta"; using Fn = Fn_get_scrollDelta; };
    ::UnityEngine::Vector2 get_scrollDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_SCROLLDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_SCROLLDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scrollDelta = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_scrollDelta { static constexpr ::std::uintptr_t rva = 0x2167CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scrollDelta"; using Fn = Fn_set_scrollDelta; };
    ::System::Void set_scrollDelta(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_SCROLLDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_SCROLLDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useDragThreshold = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useDragThreshold { static constexpr ::std::uintptr_t rva = 0x2167CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useDragThreshold"; using Fn = Fn_get_useDragThreshold; };
    ::System::Boolean get_useDragThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_USEDRAGTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_USEDRAGTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useDragThreshold = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useDragThreshold { static constexpr ::std::uintptr_t rva = 0x2167CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useDragThreshold"; using Fn = Fn_set_useDragThreshold; };
    ::System::Void set_useDragThreshold(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_USEDRAGTHRESHOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_USEDRAGTHRESHOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_dragging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_dragging { static constexpr ::std::uintptr_t rva = 0x2167CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dragging"; using Fn = Fn_get_dragging; };
    ::System::Boolean get_dragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_DRAGGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_DRAGGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dragging = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_dragging { static constexpr ::std::uintptr_t rva = 0x2167CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dragging"; using Fn = Fn_set_dragging; };
    ::System::Void set_dragging(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_DRAGGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_DRAGGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_button = ::UnityEngine::EventSystems::PointerEventData__InputButton (*)(void*, const ::MethodInfo*);
    struct Hook_get_button { static constexpr ::std::uintptr_t rva = 0x2167CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_button"; using Fn = Fn_get_button; };
    ::UnityEngine::EventSystems::PointerEventData__InputButton get_button(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_BUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerEventData__InputButton (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_BUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_button = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData__InputButton, const ::MethodInfo*);
    struct Hook_set_button { static constexpr ::std::uintptr_t rva = 0x2167CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_button"; using Fn = Fn_set_button; };
    ::System::Void set_button(::UnityEngine::EventSystems::PointerEventData__InputButton a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_BUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData__InputButton, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_BUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPointerMoving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPointerMoving { static constexpr ::std::uintptr_t rva = 0x2167CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointerMoving"; using Fn = Fn_IsPointerMoving; };
    ::System::Boolean IsPointerMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_ISPOINTERMOVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_ISPOINTERMOVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsScrolling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsScrolling { static constexpr ::std::uintptr_t rva = 0x2167CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScrolling"; using Fn = Fn_IsScrolling; };
    ::System::Boolean IsScrolling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_ISSCROLLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_ISSCROLLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enterEventCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_enterEventCamera { static constexpr ::std::uintptr_t rva = 0x2167D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enterEventCamera"; using Fn = Fn_get_enterEventCamera; };
    ::UnityEngine::Camera* get_enterEventCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_ENTEREVENTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_ENTEREVENTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pressEventCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pressEventCamera { static constexpr ::std::uintptr_t rva = 0x2167D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pressEventCamera"; using Fn = Fn_get_pressEventCamera; };
    ::UnityEngine::Camera* get_pressEventCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_PRESSEVENTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_PRESSEVENTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pointerPress = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointerPress { static constexpr ::std::uintptr_t rva = 0x2167D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerPress"; using Fn = Fn_get_pointerPress; };
    ::UnityEngine::GameObject* get_pointerPress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERPRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_GET_POINTERPRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointerPress = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_pointerPress { static constexpr ::std::uintptr_t rva = 0x2167D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointerPress"; using Fn = Fn_set_pointerPress; };
    ::System::Void set_pointerPress(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_SET_POINTERPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2167D1A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTEREVENTDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerEventData) == 0x150, "PointerEventData size mismatch");
static_assert(offsetof(PointerEventData, _pointerEnter_k_u_BackingField) == 0x20, "PointerEventData._pointerEnter_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, m_PointerPress) == 0x28, "PointerEventData.m_PointerPress offset mismatch");
static_assert(offsetof(PointerEventData, _lastPress_k_u_BackingField) == 0x30, "PointerEventData._lastPress_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _rawPointerPress_k_u_BackingField) == 0x38, "PointerEventData._rawPointerPress_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _pointerDrag_k_u_BackingField) == 0x40, "PointerEventData._pointerDrag_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _pointerCurrentRaycast_k_u_BackingField) == 0x48, "PointerEventData._pointerCurrentRaycast_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _pointerPressRaycast_k_u_BackingField) == 0x90, "PointerEventData._pointerPressRaycast_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, hovered) == 0xD8, "PointerEventData.hovered offset mismatch");
static_assert(offsetof(PointerEventData, _eligibleForClick_k_u_BackingField) == 0xE0, "PointerEventData._eligibleForClick_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _pointerId_k_u_BackingField) == 0xE4, "PointerEventData._pointerId_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _position_k_u_BackingField) == 0xE8, "PointerEventData._position_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _delta_k_u_BackingField) == 0xF0, "PointerEventData._delta_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _pressPosition_k_u_BackingField) == 0xF8, "PointerEventData._pressPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _worldPosition_k_u_BackingField) == 0x100, "PointerEventData._worldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _worldNormal_k_u_BackingField) == 0x10C, "PointerEventData._worldNormal_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _clickTime_k_u_BackingField) == 0x118, "PointerEventData._clickTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _clickCount_k_u_BackingField) == 0x11C, "PointerEventData._clickCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _scrollDelta_k_u_BackingField) == 0x120, "PointerEventData._scrollDelta_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _useDragThreshold_k_u_BackingField) == 0x128, "PointerEventData._useDragThreshold_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _dragging_k_u_BackingField) == 0x129, "PointerEventData._dragging_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, _button_k_u_BackingField) == 0x12C, "PointerEventData._button_k_u_BackingField offset mismatch");
static_assert(offsetof(PointerEventData, dragingObjects) == 0x130, "PointerEventData.dragingObjects offset mismatch");
static_assert(offsetof(PointerEventData, CanHandleCount) == 0x138, "PointerEventData.CanHandleCount offset mismatch");
static_assert(offsetof(PointerEventData, filterState) == 0x13C, "PointerEventData.filterState offset mismatch");
static_assert(offsetof(PointerEventData, FilterParam) == 0x140, "PointerEventData.FilterParam offset mismatch");
static_assert(offsetof(PointerEventData, ScrollHandled) == 0x14C, "PointerEventData.ScrollHandled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
