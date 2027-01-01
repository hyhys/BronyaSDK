#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl__AnalogTarget.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl__ButtonTarget.h"
#include "unitysdk/types/InControl_BED55D/to/TouchControl__SnapAngles.h"
#include "unitysdk/types/InControl_BED55D/to/TouchUnitType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INCONTROL_TOUCHSWIPECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA27C30)
#define INCONTROL_TOUCHSWIPECONTROL_CREATECONTROL_OFFSET UNITYSDK_OFFSET(0x1DA271F0)
#define INCONTROL_TOUCHSWIPECONTROL_DESTROYCONTROL_OFFSET UNITYSDK_OFFSET(0x1DA27200)
#define INCONTROL_TOUCHSWIPECONTROL_CONFIGURECONTROL_OFFSET UNITYSDK_OFFSET(0x1DA273E0)
#define INCONTROL_TOUCHSWIPECONTROL_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x1DA27440)
#define INCONTROL_TOUCHSWIPECONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA27590)
#define INCONTROL_TOUCHSWIPECONTROL_SUBMITCONTROLSTATE_OFFSET UNITYSDK_OFFSET(0x1DA27600)
#define INCONTROL_TOUCHSWIPECONTROL_COMMITCONTROLSTATE_OFFSET UNITYSDK_OFFSET(0x1DA27790)
#define INCONTROL_TOUCHSWIPECONTROL_TOUCHBEGAN_OFFSET UNITYSDK_OFFSET(0x1DA277E0)
#define INCONTROL_TOUCHSWIPECONTROL_TOUCHMOVED_OFFSET UNITYSDK_OFFSET(0x1DA278B0)
#define INCONTROL_TOUCHSWIPECONTROL_TOUCHENDED_OFFSET UNITYSDK_OFFSET(0x1DA272F0)
#define INCONTROL_TOUCHSWIPECONTROL_GETBUTTONTARGETFORVECTOR_OFFSET UNITYSDK_OFFSET(0x1DA27AD0)
#define INCONTROL_TOUCHSWIPECONTROL_GET_ACTIVEAREA_OFFSET UNITYSDK_OFFSET(0x1DA27BD0)
#define INCONTROL_TOUCHSWIPECONTROL_SET_ACTIVEAREA_OFFSET UNITYSDK_OFFSET(0x1DA27BE0)
#define INCONTROL_TOUCHSWIPECONTROL_GET_AREAUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA27C10)
#define INCONTROL_TOUCHSWIPECONTROL_SET_AREAUNITTYPE_OFFSET UNITYSDK_OFFSET(0x1DA27C20)

namespace InControl {
namespace offsets {
struct TouchSwipeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42512u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_areaUnitType = 0x18u;
    static constexpr ::std::size_t kField_activeArea = 0x1Cu;
    static constexpr ::std::size_t kField_sensitivity = 0x2Cu;
    static constexpr ::std::size_t kField_oneSwipePerTouch = 0x30u;
    static constexpr ::std::size_t kField_target = 0x34u;
    static constexpr ::std::size_t kField_snapAngles = 0x38u;
    static constexpr ::std::size_t kField_upTarget = 0x3Cu;
    static constexpr ::std::size_t kField_downTarget = 0x40u;
    static constexpr ::std::size_t kField_leftTarget = 0x44u;
    static constexpr ::std::size_t kField_rightTarget = 0x48u;
    static constexpr ::std::size_t kField_tapTarget = 0x4Cu;
    static constexpr ::std::size_t kField_worldActiveArea = 0x50u;
    static constexpr ::std::size_t kField_currentVector = 0x60u;
    static constexpr ::std::size_t kField_currentVectorIsSet = 0x6Cu;
    static constexpr ::std::size_t kField_beganPosition = 0x70u;
    static constexpr ::std::size_t kField_lastPosition = 0x7Cu;
    static constexpr ::std::size_t kField_currentTouch = 0x88u;
    static constexpr ::std::size_t kField_fireButtonTarget = 0x90u;
    static constexpr ::std::size_t kField_nextButtonTarget = 0x94u;
    static constexpr ::std::size_t kField_lastButtonTarget = 0x98u;
    static constexpr ::std::size_t kField_dirty = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA27C30u;
    static constexpr ::std::uintptr_t kRva_CreateControl = 0x1DA271F0u;
    static constexpr int kSlot_CreateControl = 4;
    static constexpr ::std::uintptr_t kRva_DestroyControl = 0x1DA27200u;
    static constexpr int kSlot_DestroyControl = 5;
    static constexpr ::std::uintptr_t kRva_ConfigureControl = 0x1DA273E0u;
    static constexpr int kSlot_ConfigureControl = 6;
    static constexpr ::std::uintptr_t kRva_DrawGizmos = 0x1DA27440u;
    static constexpr int kSlot_DrawGizmos = 12;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA27590u;
    static constexpr ::std::uintptr_t kRva_SubmitControlState = 0x1DA27600u;
    static constexpr int kSlot_SubmitControlState = 7;
    static constexpr ::std::uintptr_t kRva_CommitControlState = 0x1DA27790u;
    static constexpr int kSlot_CommitControlState = 8;
    static constexpr ::std::uintptr_t kRva_TouchBegan = 0x1DA277E0u;
    static constexpr int kSlot_TouchBegan = 9;
    static constexpr ::std::uintptr_t kRva_TouchMoved = 0x1DA278B0u;
    static constexpr int kSlot_TouchMoved = 10;
    static constexpr ::std::uintptr_t kRva_TouchEnded = 0x1DA272F0u;
    static constexpr int kSlot_TouchEnded = 11;
    static constexpr ::std::uintptr_t kRva_GetButtonTargetForVector = 0x1DA27AD0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveArea = 0x1DA27BD0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveArea = 0x1DA27BE0u;
    static constexpr ::std::uintptr_t kRva_get_AreaUnitType = 0x1DA27C10u;
    static constexpr ::std::uintptr_t kRva_set_AreaUnitType = 0x1DA27C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchSwipeControl_TypeDefinitionIndex = 42512u;
#pragma pack(push, 1)
class TouchSwipeControl : public ::InControl::TouchControl {
public:
    ::InControl::TouchUnitType areaUnitType; // 0x18
    ::UnityEngine::Rect activeArea; // 0x1C
    ::System::Single sensitivity; // 0x2C
    ::System::Boolean oneSwipePerTouch; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::InControl::TouchControl__AnalogTarget target; // 0x34
    ::InControl::TouchControl__SnapAngles snapAngles; // 0x38
    ::InControl::TouchControl__ButtonTarget upTarget; // 0x3C
    ::InControl::TouchControl__ButtonTarget downTarget; // 0x40
    ::InControl::TouchControl__ButtonTarget leftTarget; // 0x44
    ::InControl::TouchControl__ButtonTarget rightTarget; // 0x48
    ::InControl::TouchControl__ButtonTarget tapTarget; // 0x4C
    ::UnityEngine::Rect worldActiveArea; // 0x50
    ::UnityEngine::Vector3 currentVector; // 0x60
    ::System::Boolean currentVectorIsSet; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::UnityEngine::Vector3 beganPosition; // 0x70
    ::UnityEngine::Vector3 lastPosition; // 0x7C
    ::InControl::Touch* currentTouch; // 0x88
    ::System::Boolean fireButtonTarget; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::InControl::TouchControl__ButtonTarget nextButtonTarget; // 0x94
    ::InControl::TouchControl__ButtonTarget lastButtonTarget; // 0x98
    ::System::Boolean dirty; // 0x9C
    ::std::uint8_t _tail_pad_0x9D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA27C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateControl { static constexpr ::std::uintptr_t rva = 0x1DA271F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateControl"; using Fn = Fn_CreateControl; };
    ::System::Void CreateControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_CREATECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_CREATECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DestroyControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyControl { static constexpr ::std::uintptr_t rva = 0x1DA27200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DestroyControl"; using Fn = Fn_DestroyControl; };
    ::System::Void DestroyControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_DESTROYCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_DESTROYCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ConfigureControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfigureControl { static constexpr ::std::uintptr_t rva = 0x1DA273E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ConfigureControl"; using Fn = Fn_ConfigureControl; };
    ::System::Void ConfigureControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_CONFIGURECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_CONFIGURECONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ConfigureControl() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DrawGizmos { static constexpr ::std::uintptr_t rva = 0x1DA27440u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DrawGizmos"; using Fn = Fn_DrawGizmos; };
    ::System::Void DrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_DRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_DRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DrawGizmos() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA27590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitControlState = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SubmitControlState { static constexpr ::std::uintptr_t rva = 0x1DA27600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "SubmitControlState"; using Fn = Fn_SubmitControlState; };
    ::System::Void SubmitControlState(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_SUBMITCONTROLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_SUBMITCONTROLSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SubmitControlState(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CommitControlState = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_CommitControlState { static constexpr ::std::uintptr_t rva = 0x1DA27790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CommitControlState"; using Fn = Fn_CommitControlState; };
    ::System::Void CommitControlState(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_COMMITCONTROLSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_COMMITCONTROLSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CommitControlState(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_TouchBegan = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchBegan { static constexpr ::std::uintptr_t rva = 0x1DA277E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TouchBegan"; using Fn = Fn_TouchBegan; };
    ::System::Void TouchBegan(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_TOUCHBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_TOUCHBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchBegan(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_TouchMoved = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchMoved { static constexpr ::std::uintptr_t rva = 0x1DA278B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TouchMoved"; using Fn = Fn_TouchMoved; };
    ::System::Void TouchMoved(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_TOUCHMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_TOUCHMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchMoved(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_TouchEnded = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_TouchEnded { static constexpr ::std::uintptr_t rva = 0x1DA272F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "TouchEnded"; using Fn = Fn_TouchEnded; };
    ::System::Void TouchEnded(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_TOUCHENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_TOUCHENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TouchEnded(::InControl::Touch* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetButtonTargetForVector = ::InControl::TouchControl__ButtonTarget (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetButtonTargetForVector { static constexpr ::std::uintptr_t rva = 0x1DA27AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonTargetForVector"; using Fn = Fn_GetButtonTargetForVector; };
    ::InControl::TouchControl__ButtonTarget GetButtonTargetForVector(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_GETBUTTONTARGETFORVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchControl__ButtonTarget (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_GETBUTTONTARGETFORVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveArea = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveArea { static constexpr ::std::uintptr_t rva = 0x1DA27BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveArea"; using Fn = Fn_get_ActiveArea; };
    ::UnityEngine::Rect get_ActiveArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_GET_ACTIVEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_GET_ACTIVEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveArea = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_ActiveArea { static constexpr ::std::uintptr_t rva = 0x1DA27BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveArea"; using Fn = Fn_set_ActiveArea; };
    ::System::Void set_ActiveArea(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_SET_ACTIVEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_SET_ACTIVEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaUnitType = ::InControl::TouchUnitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaUnitType { static constexpr ::std::uintptr_t rva = 0x1DA27C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaUnitType"; using Fn = Fn_get_AreaUnitType; };
    ::InControl::TouchUnitType get_AreaUnitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_GET_AREAUNITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::TouchUnitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_GET_AREAUNITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaUnitType = ::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*);
    struct Hook_set_AreaUnitType { static constexpr ::std::uintptr_t rva = 0x1DA27C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaUnitType"; using Fn = Fn_set_AreaUnitType; };
    ::System::Void set_AreaUnitType(::InControl::TouchUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHSWIPECONTROL_SET_AREAUNITTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHSWIPECONTROL_SET_AREAUNITTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchSwipeControl) == 0xA0, "TouchSwipeControl size mismatch");
static_assert(offsetof(TouchSwipeControl, areaUnitType) == 0x18, "TouchSwipeControl.areaUnitType offset mismatch");
static_assert(offsetof(TouchSwipeControl, activeArea) == 0x1C, "TouchSwipeControl.activeArea offset mismatch");
static_assert(offsetof(TouchSwipeControl, sensitivity) == 0x2C, "TouchSwipeControl.sensitivity offset mismatch");
static_assert(offsetof(TouchSwipeControl, oneSwipePerTouch) == 0x30, "TouchSwipeControl.oneSwipePerTouch offset mismatch");
static_assert(offsetof(TouchSwipeControl, target) == 0x34, "TouchSwipeControl.target offset mismatch");
static_assert(offsetof(TouchSwipeControl, snapAngles) == 0x38, "TouchSwipeControl.snapAngles offset mismatch");
static_assert(offsetof(TouchSwipeControl, upTarget) == 0x3C, "TouchSwipeControl.upTarget offset mismatch");
static_assert(offsetof(TouchSwipeControl, downTarget) == 0x40, "TouchSwipeControl.downTarget offset mismatch");
static_assert(offsetof(TouchSwipeControl, leftTarget) == 0x44, "TouchSwipeControl.leftTarget offset mismatch");
static_assert(offsetof(TouchSwipeControl, rightTarget) == 0x48, "TouchSwipeControl.rightTarget offset mismatch");
static_assert(offsetof(TouchSwipeControl, tapTarget) == 0x4C, "TouchSwipeControl.tapTarget offset mismatch");
static_assert(offsetof(TouchSwipeControl, worldActiveArea) == 0x50, "TouchSwipeControl.worldActiveArea offset mismatch");
static_assert(offsetof(TouchSwipeControl, currentVector) == 0x60, "TouchSwipeControl.currentVector offset mismatch");
static_assert(offsetof(TouchSwipeControl, currentVectorIsSet) == 0x6C, "TouchSwipeControl.currentVectorIsSet offset mismatch");
static_assert(offsetof(TouchSwipeControl, beganPosition) == 0x70, "TouchSwipeControl.beganPosition offset mismatch");
static_assert(offsetof(TouchSwipeControl, lastPosition) == 0x7C, "TouchSwipeControl.lastPosition offset mismatch");
static_assert(offsetof(TouchSwipeControl, currentTouch) == 0x88, "TouchSwipeControl.currentTouch offset mismatch");
static_assert(offsetof(TouchSwipeControl, fireButtonTarget) == 0x90, "TouchSwipeControl.fireButtonTarget offset mismatch");
static_assert(offsetof(TouchSwipeControl, nextButtonTarget) == 0x94, "TouchSwipeControl.nextButtonTarget offset mismatch");
static_assert(offsetof(TouchSwipeControl, lastButtonTarget) == 0x98, "TouchSwipeControl.lastButtonTarget offset mismatch");
static_assert(offsetof(TouchSwipeControl, dirty) == 0x9C, "TouchSwipeControl.dirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
