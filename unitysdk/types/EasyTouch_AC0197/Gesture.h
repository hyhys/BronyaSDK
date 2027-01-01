#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/BaseFinger.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__EvtType.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__SwipeDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E76880)
#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_CLONE_OFFSET UNITYSDK_OFFSET(0x17E8EBC0)
#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETTOUCHTOWORLDPOINT_OFFSET UNITYSDK_OFFSET(0x17E8EC60)
#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETTOUCHTOWORLDPOINT_OFFSET_2 UNITYSDK_OFFSET(0x17E8ECE0)
#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETSWIPEORDRAGANGLE_OFFSET UNITYSDK_OFFSET(0x17E8EDD0)
#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_NORMALIZEDPOSITION_OFFSET UNITYSDK_OFFSET(0x17E8EEA0)
#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_ISOVERUIELEMENT_OFFSET UNITYSDK_OFFSET(0x17E8EF10)
#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_ISOVERRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x17E8EF40)
#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETCURRENTFIRSTPICKEDUIELEMENT_OFFSET UNITYSDK_OFFSET(0x17E8F0F0)
#define HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETCURRENTPICKEDOBJECT_OFFSET UNITYSDK_OFFSET(0x17E8F130)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct Gesture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41973u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swipeLength = 0x78u;
    static constexpr ::std::size_t kField_swipe = 0x7Cu;
    static constexpr ::std::size_t kField_type = 0x80u;
    static constexpr ::std::size_t kField_deltaPinch = 0x84u;
    static constexpr ::std::size_t kField_twoFingerDistance = 0x88u;
    static constexpr ::std::size_t kField_swipeVector = 0x8Cu;
    static constexpr ::std::size_t kField_twistAngle = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E76880u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x17E8EBC0u;
    static constexpr int kSlot_Clone = 4;
    static constexpr ::std::uintptr_t kRva_GetTouchToWorldPoint = 0x17E8EC60u;
    static constexpr ::std::uintptr_t kRva_GetTouchToWorldPoint_2 = 0x17E8ECE0u;
    static constexpr ::std::uintptr_t kRva_GetSwipeOrDragAngle = 0x17E8EDD0u;
    static constexpr ::std::uintptr_t kRva_NormalizedPosition = 0x17E8EEA0u;
    static constexpr ::std::uintptr_t kRva_IsOverUIElement = 0x17E8EF10u;
    static constexpr ::std::uintptr_t kRva_IsOverRectTransform = 0x17E8EF40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFirstPickedUIElement = 0x17E8F0F0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPickedObject = 0x17E8F130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Gesture_TypeDefinitionIndex = 41973u;
#pragma pack(push, 1)
class Gesture : public ::HedgehogTeam::EasyTouch::BaseFinger {
public:
    ::System::Single swipeLength; // 0x78
    ::HedgehogTeam::EasyTouch::EasyTouch__SwipeDirection swipe; // 0x7C
    ::HedgehogTeam::EasyTouch::EasyTouch__EvtType type; // 0x80
    ::System::Single deltaPinch; // 0x84
    ::System::Single twoFingerDistance; // 0x88
    ::UnityEngine::Vector2 swipeVector; // 0x8C
    ::System::Single twistAngle; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E76880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x17E8EBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTouchToWorldPoint = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetTouchToWorldPoint { static constexpr ::std::uintptr_t rva = 0x17E8EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouchToWorldPoint"; using Fn = Fn_GetTouchToWorldPoint; };
    ::UnityEngine::Vector3 GetTouchToWorldPoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETTOUCHTOWORLDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETTOUCHTOWORLDPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTouchToWorldPoint_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetTouchToWorldPoint_2 { static constexpr ::std::uintptr_t rva = 0x17E8ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouchToWorldPoint"; using Fn = Fn_GetTouchToWorldPoint_2; };
    ::UnityEngine::Vector3 GetTouchToWorldPoint_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETTOUCHTOWORLDPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETTOUCHTOWORLDPOINT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSwipeOrDragAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetSwipeOrDragAngle { static constexpr ::std::uintptr_t rva = 0x17E8EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSwipeOrDragAngle"; using Fn = Fn_GetSwipeOrDragAngle; };
    ::System::Single GetSwipeOrDragAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETSWIPEORDRAGANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETSWIPEORDRAGANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NormalizedPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_NormalizedPosition { static constexpr ::std::uintptr_t rva = 0x17E8EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizedPosition"; using Fn = Fn_NormalizedPosition; };
    ::UnityEngine::Vector2 NormalizedPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_NORMALIZEDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_NORMALIZEDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOverUIElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOverUIElement { static constexpr ::std::uintptr_t rva = 0x17E8EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverUIElement"; using Fn = Fn_IsOverUIElement; };
    ::System::Boolean IsOverUIElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_ISOVERUIELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_ISOVERUIELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOverRectTransform = ::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_IsOverRectTransform { static constexpr ::std::uintptr_t rva = 0x17E8EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverRectTransform"; using Fn = Fn_IsOverRectTransform; };
    ::System::Boolean IsOverRectTransform(::UnityEngine::RectTransform* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_ISOVERRECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_ISOVERRECTTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurrentFirstPickedUIElement = ::UnityEngine::GameObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurrentFirstPickedUIElement { static constexpr ::std::uintptr_t rva = 0x17E8F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFirstPickedUIElement"; using Fn = Fn_GetCurrentFirstPickedUIElement; };
    ::UnityEngine::GameObject* GetCurrentFirstPickedUIElement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETCURRENTFIRSTPICKEDUIELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETCURRENTFIRSTPICKEDUIELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentPickedObject = ::UnityEngine::GameObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCurrentPickedObject { static constexpr ::std::uintptr_t rva = 0x17E8F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPickedObject"; using Fn = Fn_GetCurrentPickedObject; };
    ::UnityEngine::GameObject* GetCurrentPickedObject(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETCURRENTPICKEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_GESTURE_GETCURRENTPICKEDOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Gesture) == 0x98, "Gesture size mismatch");
static_assert(offsetof(Gesture, swipeLength) == 0x78, "Gesture.swipeLength offset mismatch");
static_assert(offsetof(Gesture, swipe) == 0x7C, "Gesture.swipe offset mismatch");
static_assert(offsetof(Gesture, type) == 0x80, "Gesture.type offset mismatch");
static_assert(offsetof(Gesture, deltaPinch) == 0x84, "Gesture.deltaPinch offset mismatch");
static_assert(offsetof(Gesture, twoFingerDistance) == 0x88, "Gesture.twoFingerDistance offset mismatch");
static_assert(offsetof(Gesture, swipeVector) == 0x8C, "Gesture.swipeVector offset mismatch");
static_assert(offsetof(Gesture, twistAngle) == 0x94, "Gesture.twistAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
