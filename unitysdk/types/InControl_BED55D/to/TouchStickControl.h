#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/dr/DragAxis.h"
#include "unitysdk/types/InControl_BED55D/lo/LockAxis.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControlAnchor.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl__AnalogTarget.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl__SnapAngles.h"
#include "unitysdk/types/InControl_BED55D/to/TouchUnitType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INCONTROL_TOUCHSTICKCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA27010)
#define INCONTROL_TOUCHSTICKCONTROL_CREATECONTROL_OFFSET UNITYSDK_OFFSET(0x1DA25040)
#define INCONTROL_TOUCHSTICKCONTROL_DESTROYCONTROL_OFFSET UNITYSDK_OFFSET(0x1DA25130)
#define INCONTROL_TOUCHSTICKCONTROL_CONFIGURECONTROL_OFFSET UNITYSDK_OFFSET(0x1DA25380)
#define INCONTROL_TOUCHSTICKCONTROL_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x1DA254B0)
#define INCONTROL_TOUCHSTICKCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA25B30)
#define INCONTROL_TOUCHSTICKCONTROL_SUBMITCONTROLSTATE_OFFSET UNITYSDK_OFFSET(0x1DA26140)
#define INCONTROL_TOUCHSTICKCONTROL_COMMITCONTROLSTATE_OFFSET UNITYSDK_OFFSET(0x1DA26180)
#define INCONTROL_TOUCHSTICKCONTROL_TOUCHBEGAN_OFFSET UNITYSDK_OFFSET(0x1DA26190)
#define INCONTROL_TOUCHSTICKCONTROL_TOUCHMOVED_OFFSET UNITYSDK_OFFSET(0x1DA26590)
#define INCONTROL_TOUCHSTICKCONTROL_TOUCHENDED_OFFSET UNITYSDK_OFFSET(0x1DA251A0)
#define INCONTROL_TOUCHSTICKCONTROL_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1DA26580)
#define INCONTROL_TOUCHSTICKCONTROL_GET_ISNOTACTIVE_OFFSET UNITYSDK_OFFSET(0x1DA26050)
#define INCONTROL_TOUCHSTICKCONTROL_GET_RINGPOSITION_OFFSET UNITYSDK_OFFSET(0x1DA25950)
#define INCONTROL_TOUCHSTICKCONTROL_SET_RINGPOSITION_OFFSET UNITYSDK_OFFSET(0x1DA26060)
#define INCONTROL_TOUCHSTICKCONTROL_GET_KNOBPOSITION_OFFSET UNITYSDK_OFFSET(0x1DA25A40)
#define INCONTROL_TOUCHSTICKCONTROL_SET_KNOBPOSITION_OFFSET UNITYSDK_OFFSET(0x1DA260D0)
#define INCONTROL_TOUCHSTICKCONTROL_GET_ANCHOR_OFFSET UNITYSDK_OFFSET(0x1DA26C00)
#define INCONTROL_TOUCHSTICKCONTROL_SET_ANCHOR_OFFSET UNITYSDK_OFFSET(0x1DA26C10)
#define INCONTROL_TOUCHSTICKCONTROL_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1DA26C20)
#define INCONTROL_TOUCHSTICKCONTROL_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1DA26C30)
#define INCONTROL_TOUCHSTICKCONTROL_GET_OFFSETUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA26F90)
#define INCONTROL_TOUCHSTICKCONTROL_SET_OFFSETUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA26FA0)
#define INCONTROL_TOUCHSTICKCONTROL_GET_ACTIVEAREA_OFFSET UNITYSDK_OFFSET(0x1DA26FB0)
#define INCONTROL_TOUCHSTICKCONTROL_SET_ACTIVEAREA_OFFSET UNITYSDK_OFFSET(0x1DA26FC0)
#define INCONTROL_TOUCHSTICKCONTROL_GET_AREAUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA26FF0)
#define INCONTROL_TOUCHSTICKCONTROL_SET_AREAUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA27000)

namespace InControl {
namespace offsets {
struct TouchStickControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42511u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anchor = 0x18u;
    static constexpr ::std::size_t kField_offsetUnitType = 0x1Cu;
    static constexpr ::std::size_t kField_offset = 0x20u;
    static constexpr ::std::size_t kField_areaUnitType = 0x28u;
    static constexpr ::std::size_t kField_activeArea = 0x2Cu;
    static constexpr ::std::size_t kField_target = 0x3Cu;
    static constexpr ::std::size_t kField_snapAngles = 0x40u;
    static constexpr ::std::size_t kField_lockToAxis = 0x44u;
    static constexpr ::std::size_t kField_lowerDeadZone = 0x48u;
    static constexpr ::std::size_t kField_upperDeadZone = 0x4Cu;
    static constexpr ::std::size_t kField_inputCurve = 0x50u;
    static constexpr ::std::size_t kField_allowDragging = 0x58u;
    static constexpr ::std::size_t kField_allowDraggingAxis = 0x5Cu;
    static constexpr ::std::size_t kField_snapToInitialTouch = 0x60u;
    static constexpr ::std::size_t kField_resetWhenDone = 0x61u;
    static constexpr ::std::size_t kField_resetDuration = 0x64u;
    static constexpr ::std::size_t kField_ring = 0x68u;
    static constexpr ::std::size_t kField_knob = 0x70u;
    static constexpr ::std::size_t kField_knobRange = 0x78u;
    static constexpr ::std::size_t kField_resetPosition = 0x7Cu;
    static constexpr ::std::size_t kField_beganPosition = 0x88u;
    static constexpr ::std::size_t kField_movedPosition = 0x94u;
    static constexpr ::std::size_t kField_ringResetSpeed = 0xA0u;
    static constexpr ::std::size_t kField_knobResetSpeed = 0xA4u;
    static constexpr ::std::size_t kField_worldActiveArea = 0xA8u;
    static constexpr ::std::size_t kField_worldKnobRange = 0xB8u;
    static constexpr ::std::size_t kField_value = 0xBCu;
    static constexpr ::std::size_t kField_currentTouch = 0xC8u;
    static constexpr ::std::size_t kField_dirty = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA27010u;
    static constexpr ::std::uintptr_t kRva_CreateControl = 0x1DA25040u;
    static constexpr int kSlot_CreateControl = 4;
    static constexpr ::std::uintptr_t kRva_DestroyControl = 0x1DA25130u;
    static constexpr int kSlot_DestroyControl = 5;
    static constexpr ::std::uintptr_t kRva_ConfigureControl = 0x1DA25380u;
    static constexpr int kSlot_ConfigureControl = 6;
    static constexpr ::std::uintptr_t kRva_DrawGizmos = 0x1DA254B0u;
    static constexpr int kSlot_DrawGizmos = 12;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA25B30u;
    static constexpr ::std::uintptr_t kRva_SubmitControlState = 0x1DA26140u;
    static constexpr int kSlot_SubmitControlState = 7;
    static constexpr ::std::uintptr_t kRva_CommitControlState = 0x1DA26180u;
    static constexpr int kSlot_CommitControlState = 8;
    static constexpr ::std::uintptr_t kRva_TouchBegan = 0x1DA26190u;
    static constexpr int kSlot_TouchBegan = 9;
    static constexpr ::std::uintptr_t kRva_TouchMoved = 0x1DA26590u;
    static constexpr int kSlot_TouchMoved = 10;
    static constexpr ::std::uintptr_t kRva_TouchEnded = 0x1DA251A0u;
    static constexpr int kSlot_TouchEnded = 11;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x1DA26580u;
    static constexpr ::std::uintptr_t kRva_get_IsNotActive = 0x1DA26050u;
    static constexpr ::std::uintptr_t kRva_get_RingPosition = 0x1DA25950u;
    static constexpr ::std::uintptr_t kRva_set_RingPosition = 0x1DA26060u;
    static constexpr ::std::uintptr_t kRva_get_KnobPosition = 0x1DA25A40u;
    static constexpr ::std::uintptr_t kRva_set_KnobPosition = 0x1DA260D0u;
    static constexpr ::std::uintptr_t kRva_get_Anchor = 0x1DA26C00u;
    static constexpr ::std::uintptr_t kRva_set_Anchor = 0x1DA26C10u;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1DA26C20u;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0x1DA26C30u;
    static constexpr ::std::uintptr_t kRva_get_OffsetUnitType = 0x1DA26F90u;
    static constexpr ::std::uintptr_t kRva_set_OffsetUnitType = 0x1DA26FA0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveArea = 0x1DA26FB0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveArea = 0x1DA26FC0u;
    static constexpr ::std::uintptr_t kRva_get_AreaUnitType = 0x1DA26FF0u;
    static constexpr ::std::uintptr_t kRva_set_AreaUnitType = 0x1DA27000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchStickControl_TypeDefinitionIndex = 42511u;
#pragma pack(push, 1)
class TouchStickControl : public ::InControl::TouchControl {
public:
    ::InControl::TouchControlAnchor anchor; // 0x18
    ::InControl::TouchUnitType offsetUnitType; // 0x1C
    ::UnityEngine::Vector2 offset; // 0x20
    ::InControl::TouchUnitType areaUnitType; // 0x28
    ::UnityEngine::Rect activeArea; // 0x2C
    ::InControl::TouchControl__AnalogTarget target; // 0x3C
    ::InControl::TouchControl__SnapAngles snapAngles; // 0x40
    ::InControl::LockAxis lockToAxis; // 0x44
    ::System::Single lowerDeadZone; // 0x48
    ::System::Single upperDeadZone; // 0x4C
    ::UnityEngine::AnimationCurve* inputCurve; // 0x50
    ::System::Boolean allowDragging; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::InControl::DragAxis allowDraggingAxis; // 0x5C
    ::System::Boolean snapToInitialTouch; // 0x60
    ::System::Boolean resetWhenDone; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::Single resetDuration; // 0x64
    ::InControl::TouchSprite* ring; // 0x68
    ::InControl::TouchSprite* knob; // 0x70
    ::System::Single knobRange; // 0x78
    ::UnityEngine::Vector3 resetPosition; // 0x7C
    ::UnityEngine::Vector3 beganPosition; // 0x88
    ::UnityEngine::Vector3 movedPosition; // 0x94
    ::System::Single ringResetSpeed; // 0xA0
    ::System::Single knobResetSpeed; // 0xA4
    ::UnityEngine::Rect worldActiveArea; // 0xA8
    ::System::Single worldKnobRange; // 0xB8
    ::UnityEngine::Vector3 value; // 0xBC
    ::InControl::Touch* currentTouch; // 0xC8
    ::System::Boolean dirty; // 0xD0
    ::std::uint8_t _tail_pad_0xD1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA27010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateControl { static constexpr ::std::uintptr_t rva = 0x1DA25040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateControl"; using Fn = Fn_CreateControl; };
    ::System::Void CreateControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_CREATECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_CREATECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DestroyControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyControl { static constexpr ::std::uintptr_t rva = 0x1DA25130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DestroyControl"; using Fn = Fn_DestroyControl; };
    ::System::Void DestroyControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_DESTROYCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_DESTROYCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ConfigureControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfigureControl { static constexpr ::std::uintptr_t rva = 0x1DA25380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ConfigureControl"; using Fn = Fn_ConfigureControl; };
    ::System::Void ConfigureControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_CONFIGURECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_CONFIGURECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ConfigureControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DrawGizmos { static constexpr ::std::uintptr_t rva = 0x1DA254B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DrawGizmos"; using Fn = Fn_DrawGizmos; };
    ::System::Void DrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_DRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_DRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DrawGizmos() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA25B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitControlState = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SubmitControlState { static constexpr ::std::uintptr_t rva = 0x1DA26140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SubmitControlState"; using Fn = Fn_SubmitControlState; };
    ::System::Void SubmitControlState(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_SUBMITCONTROLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_SUBMITCONTROLSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SubmitControlState(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CommitControlState = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_CommitControlState { static constexpr ::std::uintptr_t rva = 0x1DA26180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CommitControlState"; using Fn = Fn_CommitControlState; };
    ::System::Void CommitControlState(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_COMMITCONTROLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_COMMITCONTROLSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CommitControlState(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_TouchBegan = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchBegan { static constexpr ::std::uintptr_t rva = 0x1DA26190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TouchBegan"; using Fn = Fn_TouchBegan; };
    ::System::Void TouchBegan(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_TOUCHBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_TOUCHBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchBegan(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_TouchMoved = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchMoved { static constexpr ::std::uintptr_t rva = 0x1DA26590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TouchMoved"; using Fn = Fn_TouchMoved; };
    ::System::Void TouchMoved(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_TOUCHMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_TOUCHMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchMoved(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_TouchEnded = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchEnded { static constexpr ::std::uintptr_t rva = 0x1DA251A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "TouchEnded"; using Fn = Fn_TouchEnded; };
    ::System::Void TouchEnded(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_TOUCHENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_TOUCHENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchEnded(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x1DA26580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNotActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNotActive { static constexpr ::std::uintptr_t rva = 0x1DA26050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNotActive"; using Fn = Fn_get_IsNotActive; };
    ::System::Boolean get_IsNotActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_GET_ISNOTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_GET_ISNOTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RingPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RingPosition { static constexpr ::std::uintptr_t rva = 0x1DA25950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RingPosition"; using Fn = Fn_get_RingPosition; };
    ::UnityEngine::Vector3 get_RingPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_GET_RINGPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_GET_RINGPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RingPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RingPosition { static constexpr ::std::uintptr_t rva = 0x1DA26060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RingPosition"; using Fn = Fn_set_RingPosition; };
    ::System::Void set_RingPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_SET_RINGPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_SET_RINGPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KnobPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KnobPosition { static constexpr ::std::uintptr_t rva = 0x1DA25A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KnobPosition"; using Fn = Fn_get_KnobPosition; };
    ::UnityEngine::Vector3 get_KnobPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_GET_KNOBPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_GET_KNOBPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KnobPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_KnobPosition { static constexpr ::std::uintptr_t rva = 0x1DA260D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KnobPosition"; using Fn = Fn_set_KnobPosition; };
    ::System::Void set_KnobPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_SET_KNOBPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_SET_KNOBPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Anchor = ::InControl::TouchControlAnchor (*)(void*, const ::MethodInfo*);
    struct Hook_get_Anchor { static constexpr ::std::uintptr_t rva = 0x1DA26C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Anchor"; using Fn = Fn_get_Anchor; };
    ::InControl::TouchControlAnchor get_Anchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_GET_ANCHOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchControlAnchor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_GET_ANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Anchor = ::System::Void (*)(void*, ::InControl::TouchControlAnchor, const ::MethodInfo*);
    struct Hook_set_Anchor { static constexpr ::std::uintptr_t rva = 0x1DA26C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Anchor"; using Fn = Fn_set_Anchor; };
    ::System::Void set_Anchor(::InControl::TouchControlAnchor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_SET_ANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchControlAnchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_SET_ANCHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Offset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1DA26C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::UnityEngine::Vector2 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0x1DA26C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetUnitType = ::InControl::TouchUnitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetUnitType { static constexpr ::std::uintptr_t rva = 0x1DA26F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetUnitType"; using Fn = Fn_get_OffsetUnitType; };
    ::InControl::TouchUnitType get_OffsetUnitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_GET_OFFSETUNITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchUnitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_GET_OFFSETUNITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetUnitType = ::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*);
    struct Hook_set_OffsetUnitType { static constexpr ::std::uintptr_t rva = 0x1DA26FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetUnitType"; using Fn = Fn_set_OffsetUnitType; };
    ::System::Void set_OffsetUnitType(::InControl::TouchUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_SET_OFFSETUNITTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_SET_OFFSETUNITTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveArea = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveArea { static constexpr ::std::uintptr_t rva = 0x1DA26FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveArea"; using Fn = Fn_get_ActiveArea; };
    ::UnityEngine::Rect get_ActiveArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_GET_ACTIVEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_GET_ACTIVEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveArea = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_ActiveArea { static constexpr ::std::uintptr_t rva = 0x1DA26FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveArea"; using Fn = Fn_set_ActiveArea; };
    ::System::Void set_ActiveArea(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_SET_ACTIVEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_SET_ACTIVEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaUnitType = ::InControl::TouchUnitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaUnitType { static constexpr ::std::uintptr_t rva = 0x1DA26FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaUnitType"; using Fn = Fn_get_AreaUnitType; };
    ::InControl::TouchUnitType get_AreaUnitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_GET_AREAUNITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchUnitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_GET_AREAUNITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaUnitType = ::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*);
    struct Hook_set_AreaUnitType { static constexpr ::std::uintptr_t rva = 0x1DA27000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaUnitType"; using Fn = Fn_set_AreaUnitType; };
    ::System::Void set_AreaUnitType(::InControl::TouchUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSTICKCONTROL_SET_AREAUNITTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSTICKCONTROL_SET_AREAUNITTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchStickControl) == 0xD8, "TouchStickControl size mismatch");
static_assert(offsetof(TouchStickControl, anchor) == 0x18, "TouchStickControl.anchor offset mismatch");
static_assert(offsetof(TouchStickControl, offsetUnitType) == 0x1C, "TouchStickControl.offsetUnitType offset mismatch");
static_assert(offsetof(TouchStickControl, offset) == 0x20, "TouchStickControl.offset offset mismatch");
static_assert(offsetof(TouchStickControl, areaUnitType) == 0x28, "TouchStickControl.areaUnitType offset mismatch");
static_assert(offsetof(TouchStickControl, activeArea) == 0x2C, "TouchStickControl.activeArea offset mismatch");
static_assert(offsetof(TouchStickControl, target) == 0x3C, "TouchStickControl.target offset mismatch");
static_assert(offsetof(TouchStickControl, snapAngles) == 0x40, "TouchStickControl.snapAngles offset mismatch");
static_assert(offsetof(TouchStickControl, lockToAxis) == 0x44, "TouchStickControl.lockToAxis offset mismatch");
static_assert(offsetof(TouchStickControl, lowerDeadZone) == 0x48, "TouchStickControl.lowerDeadZone offset mismatch");
static_assert(offsetof(TouchStickControl, upperDeadZone) == 0x4C, "TouchStickControl.upperDeadZone offset mismatch");
static_assert(offsetof(TouchStickControl, inputCurve) == 0x50, "TouchStickControl.inputCurve offset mismatch");
static_assert(offsetof(TouchStickControl, allowDragging) == 0x58, "TouchStickControl.allowDragging offset mismatch");
static_assert(offsetof(TouchStickControl, allowDraggingAxis) == 0x5C, "TouchStickControl.allowDraggingAxis offset mismatch");
static_assert(offsetof(TouchStickControl, snapToInitialTouch) == 0x60, "TouchStickControl.snapToInitialTouch offset mismatch");
static_assert(offsetof(TouchStickControl, resetWhenDone) == 0x61, "TouchStickControl.resetWhenDone offset mismatch");
static_assert(offsetof(TouchStickControl, resetDuration) == 0x64, "TouchStickControl.resetDuration offset mismatch");
static_assert(offsetof(TouchStickControl, ring) == 0x68, "TouchStickControl.ring offset mismatch");
static_assert(offsetof(TouchStickControl, knob) == 0x70, "TouchStickControl.knob offset mismatch");
static_assert(offsetof(TouchStickControl, knobRange) == 0x78, "TouchStickControl.knobRange offset mismatch");
static_assert(offsetof(TouchStickControl, resetPosition) == 0x7C, "TouchStickControl.resetPosition offset mismatch");
static_assert(offsetof(TouchStickControl, beganPosition) == 0x88, "TouchStickControl.beganPosition offset mismatch");
static_assert(offsetof(TouchStickControl, movedPosition) == 0x94, "TouchStickControl.movedPosition offset mismatch");
static_assert(offsetof(TouchStickControl, ringResetSpeed) == 0xA0, "TouchStickControl.ringResetSpeed offset mismatch");
static_assert(offsetof(TouchStickControl, knobResetSpeed) == 0xA4, "TouchStickControl.knobResetSpeed offset mismatch");
static_assert(offsetof(TouchStickControl, worldActiveArea) == 0xA8, "TouchStickControl.worldActiveArea offset mismatch");
static_assert(offsetof(TouchStickControl, worldKnobRange) == 0xB8, "TouchStickControl.worldKnobRange offset mismatch");
static_assert(offsetof(TouchStickControl, value) == 0xBC, "TouchStickControl.value offset mismatch");
static_assert(offsetof(TouchStickControl, currentTouch) == 0xC8, "TouchStickControl.currentTouch offset mismatch");
static_assert(offsetof(TouchStickControl, dirty) == 0xD0, "TouchStickControl.dirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
