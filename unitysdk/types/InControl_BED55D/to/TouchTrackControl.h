#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl__AnalogTarget.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl__ButtonTarget.h"
#include "unitysdk/types/InControl_BED55D/to/TouchUnitType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INCONTROL_TOUCHTRACKCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA283B0)
#define INCONTROL_TOUCHTRACKCONTROL_CREATECONTROL_OFFSET UNITYSDK_OFFSET(0x1DA27C50)
#define INCONTROL_TOUCHTRACKCONTROL_DESTROYCONTROL_OFFSET UNITYSDK_OFFSET(0x1DA27D10)
#define INCONTROL_TOUCHTRACKCONTROL_CONFIGURECONTROL_OFFSET UNITYSDK_OFFSET(0x1DA27CB0)
#define INCONTROL_TOUCHTRACKCONTROL_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x1DA27F60)
#define INCONTROL_TOUCHTRACKCONTROL_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1DA280B0)
#define INCONTROL_TOUCHTRACKCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA280D0)
#define INCONTROL_TOUCHTRACKCONTROL_SUBMITCONTROLSTATE_OFFSET UNITYSDK_OFFSET(0x1DA28140)
#define INCONTROL_TOUCHTRACKCONTROL_COMMITCONTROLSTATE_OFFSET UNITYSDK_OFFSET(0x1DA281D0)
#define INCONTROL_TOUCHTRACKCONTROL_TOUCHBEGAN_OFFSET UNITYSDK_OFFSET(0x1DA281F0)
#define INCONTROL_TOUCHTRACKCONTROL_TOUCHMOVED_OFFSET UNITYSDK_OFFSET(0x1DA282E0)
#define INCONTROL_TOUCHTRACKCONTROL_TOUCHENDED_OFFSET UNITYSDK_OFFSET(0x1DA27E30)
#define INCONTROL_TOUCHTRACKCONTROL_GET_ACTIVEAREA_OFFSET UNITYSDK_OFFSET(0x1DA28350)
#define INCONTROL_TOUCHTRACKCONTROL_SET_ACTIVEAREA_OFFSET UNITYSDK_OFFSET(0x1DA28360)
#define INCONTROL_TOUCHTRACKCONTROL_GET_AREAUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA28390)
#define INCONTROL_TOUCHTRACKCONTROL_SET_AREAUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA283A0)

namespace InControl {
namespace offsets {
struct TouchTrackControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42513u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_areaUnitType = 0x18u;
    static constexpr ::std::size_t kField_activeArea = 0x1Cu;
    static constexpr ::std::size_t kField_target = 0x2Cu;
    static constexpr ::std::size_t kField_scale = 0x30u;
    static constexpr ::std::size_t kField_tapTarget = 0x34u;
    static constexpr ::std::size_t kField_maxTapDuration = 0x38u;
    static constexpr ::std::size_t kField_maxTapMovement = 0x3Cu;
    static constexpr ::std::size_t kField_worldActiveArea = 0x40u;
    static constexpr ::std::size_t kField_lastPosition = 0x50u;
    static constexpr ::std::size_t kField_thisPosition = 0x5Cu;
    static constexpr ::std::size_t kField_currentTouch = 0x68u;
    static constexpr ::std::size_t kField_dirty = 0x70u;
    static constexpr ::std::size_t kField_fireButtonTarget = 0x71u;
    static constexpr ::std::size_t kField_beganTime = 0x74u;
    static constexpr ::std::size_t kField_beganPosition = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA283B0u;
    static constexpr ::std::uintptr_t kRva_CreateControl = 0x1DA27C50u;
    static constexpr int kSlot_CreateControl = 4;
    static constexpr ::std::uintptr_t kRva_DestroyControl = 0x1DA27D10u;
    static constexpr int kSlot_DestroyControl = 5;
    static constexpr ::std::uintptr_t kRva_ConfigureControl = 0x1DA27CB0u;
    static constexpr int kSlot_ConfigureControl = 6;
    static constexpr ::std::uintptr_t kRva_DrawGizmos = 0x1DA27F60u;
    static constexpr int kSlot_DrawGizmos = 12;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x1DA280B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA280D0u;
    static constexpr ::std::uintptr_t kRva_SubmitControlState = 0x1DA28140u;
    static constexpr int kSlot_SubmitControlState = 7;
    static constexpr ::std::uintptr_t kRva_CommitControlState = 0x1DA281D0u;
    static constexpr int kSlot_CommitControlState = 8;
    static constexpr ::std::uintptr_t kRva_TouchBegan = 0x1DA281F0u;
    static constexpr int kSlot_TouchBegan = 9;
    static constexpr ::std::uintptr_t kRva_TouchMoved = 0x1DA282E0u;
    static constexpr int kSlot_TouchMoved = 10;
    static constexpr ::std::uintptr_t kRva_TouchEnded = 0x1DA27E30u;
    static constexpr int kSlot_TouchEnded = 11;
    static constexpr ::std::uintptr_t kRva_get_ActiveArea = 0x1DA28350u;
    static constexpr ::std::uintptr_t kRva_set_ActiveArea = 0x1DA28360u;
    static constexpr ::std::uintptr_t kRva_get_AreaUnitType = 0x1DA28390u;
    static constexpr ::std::uintptr_t kRva_set_AreaUnitType = 0x1DA283A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchTrackControl_TypeDefinitionIndex = 42513u;
#pragma pack(push, 1)
class TouchTrackControl : public ::InControl::TouchControl {
public:
    ::InControl::TouchUnitType areaUnitType; // 0x18
    ::UnityEngine::Rect activeArea; // 0x1C
    ::InControl::TouchControl__AnalogTarget target; // 0x2C
    ::System::Single scale; // 0x30
    ::InControl::TouchControl__ButtonTarget tapTarget; // 0x34
    ::System::Single maxTapDuration; // 0x38
    ::System::Single maxTapMovement; // 0x3C
    ::UnityEngine::Rect worldActiveArea; // 0x40
    ::UnityEngine::Vector3 lastPosition; // 0x50
    ::UnityEngine::Vector3 thisPosition; // 0x5C
    ::InControl::Touch* currentTouch; // 0x68
    ::System::Boolean dirty; // 0x70
    ::System::Boolean fireButtonTarget; // 0x71
    ::std::uint8_t _pad_0x72[0x2];
    ::System::Single beganTime; // 0x74
    ::UnityEngine::Vector3 beganPosition; // 0x78
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA283B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateControl { static constexpr ::std::uintptr_t rva = 0x1DA27C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateControl"; using Fn = Fn_CreateControl; };
    ::System::Void CreateControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_CREATECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_CREATECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DestroyControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyControl { static constexpr ::std::uintptr_t rva = 0x1DA27D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DestroyControl"; using Fn = Fn_DestroyControl; };
    ::System::Void DestroyControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_DESTROYCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_DESTROYCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ConfigureControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfigureControl { static constexpr ::std::uintptr_t rva = 0x1DA27CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ConfigureControl"; using Fn = Fn_ConfigureControl; };
    ::System::Void ConfigureControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_CONFIGURECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_CONFIGURECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ConfigureControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DrawGizmos { static constexpr ::std::uintptr_t rva = 0x1DA27F60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DrawGizmos"; using Fn = Fn_DrawGizmos; };
    ::System::Void DrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_DRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_DRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DrawGizmos() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x1DA280B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA280D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitControlState = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SubmitControlState { static constexpr ::std::uintptr_t rva = 0x1DA28140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SubmitControlState"; using Fn = Fn_SubmitControlState; };
    ::System::Void SubmitControlState(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_SUBMITCONTROLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_SUBMITCONTROLSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SubmitControlState(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CommitControlState = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_CommitControlState { static constexpr ::std::uintptr_t rva = 0x1DA281D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CommitControlState"; using Fn = Fn_CommitControlState; };
    ::System::Void CommitControlState(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_COMMITCONTROLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_COMMITCONTROLSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CommitControlState(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_TouchBegan = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchBegan { static constexpr ::std::uintptr_t rva = 0x1DA281F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TouchBegan"; using Fn = Fn_TouchBegan; };
    ::System::Void TouchBegan(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_TOUCHBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_TOUCHBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchBegan(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_TouchMoved = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchMoved { static constexpr ::std::uintptr_t rva = 0x1DA282E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TouchMoved"; using Fn = Fn_TouchMoved; };
    ::System::Void TouchMoved(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_TOUCHMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_TOUCHMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchMoved(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_TouchEnded = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchEnded { static constexpr ::std::uintptr_t rva = 0x1DA27E30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "TouchEnded"; using Fn = Fn_TouchEnded; };
    ::System::Void TouchEnded(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_TOUCHENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_TOUCHENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchEnded(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_ActiveArea = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveArea { static constexpr ::std::uintptr_t rva = 0x1DA28350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveArea"; using Fn = Fn_get_ActiveArea; };
    ::UnityEngine::Rect get_ActiveArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_GET_ACTIVEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_GET_ACTIVEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveArea = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_ActiveArea { static constexpr ::std::uintptr_t rva = 0x1DA28360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveArea"; using Fn = Fn_set_ActiveArea; };
    ::System::Void set_ActiveArea(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_SET_ACTIVEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_SET_ACTIVEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaUnitType = ::InControl::TouchUnitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaUnitType { static constexpr ::std::uintptr_t rva = 0x1DA28390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaUnitType"; using Fn = Fn_get_AreaUnitType; };
    ::InControl::TouchUnitType get_AreaUnitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_GET_AREAUNITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchUnitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_GET_AREAUNITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaUnitType = ::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*);
    struct Hook_set_AreaUnitType { static constexpr ::std::uintptr_t rva = 0x1DA283A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaUnitType"; using Fn = Fn_set_AreaUnitType; };
    ::System::Void set_AreaUnitType(::InControl::TouchUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHTRACKCONTROL_SET_AREAUNITTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHTRACKCONTROL_SET_AREAUNITTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchTrackControl) == 0x88, "TouchTrackControl size mismatch");
static_assert(offsetof(TouchTrackControl, areaUnitType) == 0x18, "TouchTrackControl.areaUnitType offset mismatch");
static_assert(offsetof(TouchTrackControl, activeArea) == 0x1C, "TouchTrackControl.activeArea offset mismatch");
static_assert(offsetof(TouchTrackControl, target) == 0x2C, "TouchTrackControl.target offset mismatch");
static_assert(offsetof(TouchTrackControl, scale) == 0x30, "TouchTrackControl.scale offset mismatch");
static_assert(offsetof(TouchTrackControl, tapTarget) == 0x34, "TouchTrackControl.tapTarget offset mismatch");
static_assert(offsetof(TouchTrackControl, maxTapDuration) == 0x38, "TouchTrackControl.maxTapDuration offset mismatch");
static_assert(offsetof(TouchTrackControl, maxTapMovement) == 0x3C, "TouchTrackControl.maxTapMovement offset mismatch");
static_assert(offsetof(TouchTrackControl, worldActiveArea) == 0x40, "TouchTrackControl.worldActiveArea offset mismatch");
static_assert(offsetof(TouchTrackControl, lastPosition) == 0x50, "TouchTrackControl.lastPosition offset mismatch");
static_assert(offsetof(TouchTrackControl, thisPosition) == 0x5C, "TouchTrackControl.thisPosition offset mismatch");
static_assert(offsetof(TouchTrackControl, currentTouch) == 0x68, "TouchTrackControl.currentTouch offset mismatch");
static_assert(offsetof(TouchTrackControl, dirty) == 0x70, "TouchTrackControl.dirty offset mismatch");
static_assert(offsetof(TouchTrackControl, fireButtonTarget) == 0x71, "TouchTrackControl.fireButtonTarget offset mismatch");
static_assert(offsetof(TouchTrackControl, beganTime) == 0x74, "TouchTrackControl.beganTime offset mismatch");
static_assert(offsetof(TouchTrackControl, beganPosition) == 0x78, "TouchTrackControl.beganPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
