#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseRaycaster.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/GraphicRaycaster__BlockingObjects.h"

#define UNITYENGINE_UI_GRAPHICRAYCASTER_CTOR_OFFSET UNITYSDK_OFFSET(0x216A1D60)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x216A5230)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_GET_SORTORDERPRIORITY_OFFSET UNITYSDK_OFFSET(0x216A11D0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_GET_RENDERORDERPRIORITY_OFFSET UNITYSDK_OFFSET(0x216A1380)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_GET_IGNOREREVERSEDGRAPHICS_OFFSET UNITYSDK_OFFSET(0x216A14D0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_SET_IGNOREREVERSEDGRAPHICS_OFFSET UNITYSDK_OFFSET(0x216A14E0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_GET_BLOCKINGOBJECTS_OFFSET UNITYSDK_OFFSET(0x216A14F0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_SET_BLOCKINGOBJECTS_OFFSET UNITYSDK_OFFSET(0x216A1500)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_GET_USEOPTIMIZEDRAYCAST_OFFSET UNITYSDK_OFFSET(0x216A1510)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_SET_USEOPTIMIZEDRAYCAST_OFFSET UNITYSDK_OFFSET(0x216A1520)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_GET_CANVAS_OFFSET UNITYSDK_OFFSET(0x216A1300)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_RAYCAST_OFFSET UNITYSDK_OFFSET(0x216A1DD0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_GET_EVENTCAMERA_OFFSET UNITYSDK_OFFSET(0x216A34F0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_RAYCAST_OFFSET_2 UNITYSDK_OFFSET(0x216A3FA0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_AWAKE_OFFSET UNITYSDK_OFFSET(0x216A4B10)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216A4B70)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216A4BB0)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_SETOPTIMIZEDRAYCASTACTIVE_OFFSET UNITYSDK_OFFSET(0x216A1550)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_RAYCASTOPTIMIZED_OFFSET UNITYSDK_OFFSET(0x216A3820)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_ONCANVASGRAPHICSCHANGE_OFFSET UNITYSDK_OFFSET(0x216A4F90)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_ONGRAPHICRAYCASTTARGETCHANGE_OFFSET UNITYSDK_OFFSET(0x216A5150)
#define UNITYENGINE_UI_GRAPHICRAYCASTER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x216A5220)

namespace UnityEngine::UI {
namespace offsets {
struct GraphicRaycaster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6743u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IgnoreReversedGraphics = 0x20u;
    static constexpr ::std::size_t kField_m_BlockingObjects = 0x24u;
    static constexpr ::std::size_t kField_m_BlockingMask = 0x28u;
    static constexpr ::std::size_t kField_m_useOptimizedRaycast = 0x2Cu;
    static constexpr ::std::size_t kField_m_Canvas = 0x30u;
    static constexpr ::std::size_t kField_m_RaycastResults = 0x38u;
    static constexpr ::std::size_t kField_m_OptimizedRaycastActive = 0x40u;
    static constexpr ::std::size_t kField_m_RaycastGraphics = 0x48u;
    static constexpr ::std::size_t kField_m_GraphicRaycastTargetChangeDelg = 0x50u;
    static constexpr ::std::uint32_t kStatic_s_SortedGraphics = 0x2B2A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A1D60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216A5230u;
    static constexpr ::std::uintptr_t kRva_get_sortOrderPriority = 0x216A11D0u;
    static constexpr int kSlot_get_sortOrderPriority = 21;
    static constexpr ::std::uintptr_t kRva_get_renderOrderPriority = 0x216A1380u;
    static constexpr int kSlot_get_renderOrderPriority = 22;
    static constexpr ::std::uintptr_t kRva_get_ignoreReversedGraphics = 0x216A14D0u;
    static constexpr ::std::uintptr_t kRva_set_ignoreReversedGraphics = 0x216A14E0u;
    static constexpr ::std::uintptr_t kRva_get_blockingObjects = 0x216A14F0u;
    static constexpr ::std::uintptr_t kRva_set_blockingObjects = 0x216A1500u;
    static constexpr ::std::uintptr_t kRva_get_useOptimizedRaycast = 0x216A1510u;
    static constexpr ::std::uintptr_t kRva_set_useOptimizedRaycast = 0x216A1520u;
    static constexpr ::std::uintptr_t kRva_get_canvas = 0x216A1300u;
    static constexpr ::std::uintptr_t kRva_Raycast = 0x216A1DD0u;
    static constexpr int kSlot_Raycast = 18;
    static constexpr ::std::uintptr_t kRva_get_eventCamera = 0x216A34F0u;
    static constexpr int kSlot_get_eventCamera = 19;
    static constexpr ::std::uintptr_t kRva_Raycast_2 = 0x216A3FA0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x216A4B10u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216A4B70u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216A4BB0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_m_SetOptimizedRaycastActive = 0x216A1550u;
    static constexpr ::std::uintptr_t kRva_RaycastOptimized = 0x216A3820u;
    static constexpr ::std::uintptr_t kRva_m_OnCanvasGraphicsChange = 0x216A4F90u;
    static constexpr ::std::uintptr_t kRva_m_OnGraphicRaycastTargetChange = 0x216A5150u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x216A5220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicRaycaster_TypeDefinitionIndex = 6743u;
#pragma pack(push, 1)
class GraphicRaycaster : public ::UnityEngine::EventSystems::BaseRaycaster {
public:
    using BlockingObjects = ::UnityEngine::UI::GraphicRaycaster__BlockingObjects;
    using u_u_c = ::UnityEngine::UI::GraphicRaycaster__u_u_c;
    ::System::Boolean m_IgnoreReversedGraphics; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::UI::GraphicRaycaster__BlockingObjects m_BlockingObjects; // 0x24
    ::UnityEngine::LayerMask m_BlockingMask; // 0x28
    ::System::Boolean m_useOptimizedRaycast; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Canvas* m_Canvas; // 0x30
    ::Il2CppList<::UnityEngine::UI::Graphic*>* m_RaycastResults; // 0x38
    ::System::Boolean m_OptimizedRaycastActive; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppObject* m_RaycastGraphics; // 0x48
    ::Il2CppObject* m_GraphicRaycastTargetChangeDelg; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::UI::Graphic*>** StaticGet_s_SortedGraphics() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::UI::Graphic*>**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicRaycaster_TypeDefinitionIndex, 0x2B2A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216A5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_sortOrderPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sortOrderPriority { static constexpr ::std::uintptr_t rva = 0x216A11D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_sortOrderPriority"; using Fn = Fn_get_sortOrderPriority; };
    ::System::Int32 get_sortOrderPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_GET_SORTORDERPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_GET_SORTORDERPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_sortOrderPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_renderOrderPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderOrderPriority { static constexpr ::std::uintptr_t rva = 0x216A1380u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_renderOrderPriority"; using Fn = Fn_get_renderOrderPriority; };
    ::System::Int32 get_renderOrderPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_GET_RENDERORDERPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_GET_RENDERORDERPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_renderOrderPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_ignoreReversedGraphics = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreReversedGraphics { static constexpr ::std::uintptr_t rva = 0x216A14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ignoreReversedGraphics"; using Fn = Fn_get_ignoreReversedGraphics; };
    ::System::Boolean get_ignoreReversedGraphics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_GET_IGNOREREVERSEDGRAPHICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_GET_IGNOREREVERSEDGRAPHICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ignoreReversedGraphics = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreReversedGraphics { static constexpr ::std::uintptr_t rva = 0x216A14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreReversedGraphics"; using Fn = Fn_set_ignoreReversedGraphics; };
    ::System::Void set_ignoreReversedGraphics(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_SET_IGNOREREVERSEDGRAPHICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_SET_IGNOREREVERSEDGRAPHICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blockingObjects = ::UnityEngine::UI::GraphicRaycaster__BlockingObjects (*)(void*, const ::MethodInfo*);
    struct Hook_get_blockingObjects { static constexpr ::std::uintptr_t rva = 0x216A14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blockingObjects"; using Fn = Fn_get_blockingObjects; };
    ::UnityEngine::UI::GraphicRaycaster__BlockingObjects get_blockingObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_GET_BLOCKINGOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::GraphicRaycaster__BlockingObjects (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_GET_BLOCKINGOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blockingObjects = ::System::Void (*)(void*, ::UnityEngine::UI::GraphicRaycaster__BlockingObjects, const ::MethodInfo*);
    struct Hook_set_blockingObjects { static constexpr ::std::uintptr_t rva = 0x216A1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blockingObjects"; using Fn = Fn_set_blockingObjects; };
    ::System::Void set_blockingObjects(::UnityEngine::UI::GraphicRaycaster__BlockingObjects a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_SET_BLOCKINGOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::GraphicRaycaster__BlockingObjects, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_SET_BLOCKINGOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useOptimizedRaycast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useOptimizedRaycast { static constexpr ::std::uintptr_t rva = 0x216A1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useOptimizedRaycast"; using Fn = Fn_get_useOptimizedRaycast; };
    ::System::Boolean get_useOptimizedRaycast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_GET_USEOPTIMIZEDRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_GET_USEOPTIMIZEDRAYCAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useOptimizedRaycast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useOptimizedRaycast { static constexpr ::std::uintptr_t rva = 0x216A1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useOptimizedRaycast"; using Fn = Fn_set_useOptimizedRaycast; };
    ::System::Void set_useOptimizedRaycast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_SET_USEOPTIMIZEDRAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_SET_USEOPTIMIZEDRAYCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_canvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_get_canvas { static constexpr ::std::uintptr_t rva = 0x216A1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_canvas"; using Fn = Fn_get_canvas; };
    ::UnityEngine::Canvas* get_canvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_GET_CANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_GET_CANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Raycast = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*);
    struct Hook_Raycast { static constexpr ::std::uintptr_t rva = 0x216A1DD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast; };
    ::System::Void Raycast(::UnityEngine::EventSystems::PointerEventData* a1, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_RAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_RAYCAST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Raycast(::UnityEngine::EventSystems::PointerEventData* a1, ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_get_eventCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventCamera { static constexpr ::std::uintptr_t rva = 0x216A34F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_eventCamera"; using Fn = Fn_get_eventCamera; };
    ::UnityEngine::Camera* get_eventCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_GET_EVENTCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_GET_EVENTCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Camera* CallVirtual_get_eventCamera() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Camera*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_Raycast_2 = ::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Camera*, ::UnityEngine::Vector2, ::Il2CppObject*, ::Il2CppList<::UnityEngine::UI::Graphic*>*, const ::MethodInfo*);
    struct Hook_Raycast_2 { static constexpr ::std::uintptr_t rva = 0x216A3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Raycast"; using Fn = Fn_Raycast_2; };
    static ::System::Void Raycast_2(::UnityEngine::Canvas* a1, ::UnityEngine::Camera* a2, ::UnityEngine::Vector2 a3, ::Il2CppObject* a4, ::Il2CppList<::UnityEngine::UI::Graphic*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_RAYCAST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Camera*, ::UnityEngine::Vector2, ::Il2CppObject*, ::Il2CppList<::UnityEngine::UI::Graphic*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_RAYCAST_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x216A4B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216A4B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216A4BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SetOptimizedRaycastActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetOptimizedRaycastActive { static constexpr ::std::uintptr_t rva = 0x216A1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetOptimizedRaycastActive"; using Fn = Fn_m_SetOptimizedRaycastActive; };
    ::System::Void m_SetOptimizedRaycastActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_SETOPTIMIZEDRAYCASTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_SETOPTIMIZEDRAYCASTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RaycastOptimized = ::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Camera*, ::UnityEngine::Vector2, ::Il2CppObject*, ::Il2CppList<::UnityEngine::UI::Graphic*>*, const ::MethodInfo*);
    struct Hook_RaycastOptimized { static constexpr ::std::uintptr_t rva = 0x216A3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastOptimized"; using Fn = Fn_RaycastOptimized; };
    static ::System::Void RaycastOptimized(::UnityEngine::Canvas* a1, ::UnityEngine::Camera* a2, ::UnityEngine::Vector2 a3, ::Il2CppObject* a4, ::Il2CppList<::UnityEngine::UI::Graphic*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_RAYCASTOPTIMIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::Camera*, ::UnityEngine::Vector2, ::Il2CppObject*, ::Il2CppList<::UnityEngine::UI::Graphic*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_RAYCASTOPTIMIZED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_OnCanvasGraphicsChange = ::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnCanvasGraphicsChange { static constexpr ::std::uintptr_t rva = 0x216A4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCanvasGraphicsChange"; using Fn = Fn_m_OnCanvasGraphicsChange; };
    ::System::Void m_OnCanvasGraphicsChange(::UnityEngine::UI::Graphic* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_ONCANVASGRAPHICSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_ONCANVASGRAPHICSCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGraphicRaycastTargetChange = ::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_m_OnGraphicRaycastTargetChange { static constexpr ::std::uintptr_t rva = 0x216A5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGraphicRaycastTargetChange"; using Fn = Fn_m_OnGraphicRaycastTargetChange; };
    ::System::Void m_OnGraphicRaycastTargetChange(::UnityEngine::UI::Graphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_ONGRAPHICRAYCASTTARGETCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_ONGRAPHICRAYCASTTARGETCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x216A5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICRAYCASTER_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICRAYCASTER_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicRaycaster) == 0x58, "GraphicRaycaster size mismatch");
static_assert(offsetof(GraphicRaycaster, m_IgnoreReversedGraphics) == 0x20, "GraphicRaycaster.m_IgnoreReversedGraphics offset mismatch");
static_assert(offsetof(GraphicRaycaster, m_BlockingObjects) == 0x24, "GraphicRaycaster.m_BlockingObjects offset mismatch");
static_assert(offsetof(GraphicRaycaster, m_BlockingMask) == 0x28, "GraphicRaycaster.m_BlockingMask offset mismatch");
static_assert(offsetof(GraphicRaycaster, m_useOptimizedRaycast) == 0x2C, "GraphicRaycaster.m_useOptimizedRaycast offset mismatch");
static_assert(offsetof(GraphicRaycaster, m_Canvas) == 0x30, "GraphicRaycaster.m_Canvas offset mismatch");
static_assert(offsetof(GraphicRaycaster, m_RaycastResults) == 0x38, "GraphicRaycaster.m_RaycastResults offset mismatch");
static_assert(offsetof(GraphicRaycaster, m_OptimizedRaycastActive) == 0x40, "GraphicRaycaster.m_OptimizedRaycastActive offset mismatch");
static_assert(offsetof(GraphicRaycaster, m_RaycastGraphics) == 0x48, "GraphicRaycaster.m_RaycastGraphics offset mismatch");
static_assert(offsetof(GraphicRaycaster, m_GraphicRaycastTargetChangeDelg) == 0x50, "GraphicRaycaster.m_GraphicRaycastTargetChangeDelg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
