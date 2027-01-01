#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseRaycaster.h"

#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2167B4B0)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_EVENTCAMERA_OFFSET UNITYSDK_OFFSET(0x2167C3F0)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x2167C490)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_FINALEVENTMASK_OFFSET UNITYSDK_OFFSET(0x2167C2B0)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x2167C5D0)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_SET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x2167C5E0)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_MAXRAYINTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x2167C5F0)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_SET_MAXRAYINTERSECTIONS_OFFSET UNITYSDK_OFFSET(0x2167C600)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_COMPUTERAYANDDISTANCE_OFFSET UNITYSDK_OFFSET(0x2167BCA0)
#define UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCAST_OFFSET UNITYSDK_OFFSET(0x2167C610)

namespace UnityEngine::EventSystems {
namespace offsets {
struct PhysicsRaycaster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6976u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventCamera = 0x20u;
    static constexpr ::std::size_t kField_m_EventMask = 0x28u;
    static constexpr ::std::size_t kField_m_MaxRayIntersections = 0x2Cu;
    static constexpr ::std::size_t kField_m_LastMaxRayIntersections = 0x30u;
    static constexpr ::std::size_t kField_m_Hits = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2167B4B0u;
    static constexpr ::std::uintptr_t kRva_get_eventCamera = 0x2167C3F0u;
    static constexpr int kSlot_get_eventCamera = 19;
    static constexpr ::std::uintptr_t kRva_get_depth = 0x2167C490u;
    static constexpr int kSlot_get_depth = 23;
    static constexpr ::std::uintptr_t kRva_get_finalEventMask = 0x2167C2B0u;
    static constexpr ::std::uintptr_t kRva_get_eventMask = 0x2167C5D0u;
    static constexpr ::std::uintptr_t kRva_set_eventMask = 0x2167C5E0u;
    static constexpr ::std::uintptr_t kRva_get_maxRayIntersections = 0x2167C5F0u;
    static constexpr ::std::uintptr_t kRva_set_maxRayIntersections = 0x2167C600u;
    static constexpr ::std::uintptr_t kRva_ComputeRayAndDistance = 0x2167BCA0u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x2167C610u;
    static constexpr int kSlot_Raycast = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhysicsRaycaster_TypeDefinitionIndex = 6976u;
#pragma pack(push, 1)
class PhysicsRaycaster : public ::UnityEngine::EventSystems::BaseRaycaster {
public:
    using RaycastHitComparer = ::UnityEngine::EventSystems::PhysicsRaycaster__RaycastHitComparer;
    ::UnityEngine::Camera* m_EventCamera; // 0x20
    ::UnityEngine::LayerMask m_EventMask; // 0x28
    ::System::Int32 m_MaxRayIntersections; // 0x2C
    ::System::Int32 m_LastMaxRayIntersections; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::UnityEngine::RaycastHit>* m_Hits; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2167B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_eventCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventCamera { static constexpr ::std::uintptr_t rva = 0x2167C3F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_eventCamera"; using Fn = Fn_get_eventCamera; };
    ::UnityEngine::Camera* get_eventCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_EVENTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_EVENTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Camera* CallVirtual_get_eventCamera() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Camera*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_depth { static constexpr ::std::uintptr_t rva = 0x2167C490u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_depth"; using Fn = Fn_get_depth; };
    ::System::Int32 get_depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_depth() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_finalEventMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_finalEventMask { static constexpr ::std::uintptr_t rva = 0x2167C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_finalEventMask"; using Fn = Fn_get_finalEventMask; };
    ::System::Int32 get_finalEventMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_FINALEVENTMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_FINALEVENTMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_eventMask = ::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventMask { static constexpr ::std::uintptr_t rva = 0x2167C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eventMask"; using Fn = Fn_get_eventMask; };
    ::UnityEngine::LayerMask get_eventMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_EVENTMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LayerMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_EVENTMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eventMask = ::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_set_eventMask { static constexpr ::std::uintptr_t rva = 0x2167C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eventMask"; using Fn = Fn_set_eventMask; };
    ::System::Void set_eventMask(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_SET_EVENTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_SET_EVENTMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxRayIntersections = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxRayIntersections { static constexpr ::std::uintptr_t rva = 0x2167C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxRayIntersections"; using Fn = Fn_get_maxRayIntersections; };
    ::System::Int32 get_maxRayIntersections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_MAXRAYINTERSECTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_GET_MAXRAYINTERSECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxRayIntersections = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_maxRayIntersections { static constexpr ::std::uintptr_t rva = 0x2167C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxRayIntersections"; using Fn = Fn_set_maxRayIntersections; };
    ::System::Void set_maxRayIntersections(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_SET_MAXRAYINTERSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_SET_MAXRAYINTERSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeRayAndDistance = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Ray*, ::System::Int32*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ComputeRayAndDistance { static constexpr ::std::uintptr_t rva = 0x2167BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeRayAndDistance"; using Fn = Fn_ComputeRayAndDistance; };
    ::System::Boolean ComputeRayAndDistance(::UnityEngine::EventSystems::PointerEventData* a1, ::UnityEngine::Ray* a2, ::System::Int32* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_COMPUTERAYANDDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Ray*, ::System::Int32*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_COMPUTERAYANDDISTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Raycast = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x2167C610u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Void Raycast(::UnityEngine::EventSystems::PointerEventData* a1, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_PHYSICSRAYCASTER_RAYCAST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Raycast(::UnityEngine::EventSystems::PointerEventData* a1, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhysicsRaycaster) == 0x40, "PhysicsRaycaster size mismatch");
static_assert(offsetof(PhysicsRaycaster, m_EventCamera) == 0x20, "PhysicsRaycaster.m_EventCamera offset mismatch");
static_assert(offsetof(PhysicsRaycaster, m_EventMask) == 0x28, "PhysicsRaycaster.m_EventMask offset mismatch");
static_assert(offsetof(PhysicsRaycaster, m_MaxRayIntersections) == 0x2C, "PhysicsRaycaster.m_MaxRayIntersections offset mismatch");
static_assert(offsetof(PhysicsRaycaster, m_LastMaxRayIntersections) == 0x30, "PhysicsRaycaster.m_LastMaxRayIntersections offset mismatch");
static_assert(offsetof(PhysicsRaycaster, m_Hits) == 0x38, "PhysicsRaycaster.m_Hits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
