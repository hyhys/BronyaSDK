#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_GRAPHICREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x216A5550)
#define UNITYENGINE_UI_GRAPHICREGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x216A57D0)
#define UNITYENGINE_UI_GRAPHICREGISTRY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x216A5740)
#define UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERGRAPHICFORCANVAS_OFFSET UNITYSDK_OFFSET(0x2169CA90)
#define UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERGRAPHICFORCANVAS_OFFSET UNITYSDK_OFFSET(0x2169C680)
#define UNITYENGINE_UI_GRAPHICREGISTRY_GETGRAPHICSFORCANVAS_OFFSET UNITYSDK_OFFSET(0x216A3410)
#define UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERCANVASGRAPHICSCHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0x216A4BF0)
#define UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERCANVASGRAPHICSCHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0x216A4DE0)

namespace UnityEngine::UI {
namespace offsets {
struct GraphicRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6746u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Graphics = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x2B350u;
    static constexpr ::std::uint32_t kStatic_s_EmptyList = 0x2B358u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216A5550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216A57D0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x216A5740u;
    static constexpr ::std::uintptr_t kRva_RegisterGraphicForCanvas = 0x2169CA90u;
    static constexpr ::std::uintptr_t kRva_UnregisterGraphicForCanvas = 0x2169C680u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsForCanvas = 0x216A3410u;
    static constexpr ::std::uintptr_t kRva_RegisterCanvasGraphicsChangeCallback = 0x216A4BF0u;
    static constexpr ::std::uintptr_t kRva_UnregisterCanvasGraphicsChangeCallback = 0x216A4DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicRegistry_TypeDefinitionIndex = 6746u;
#pragma pack(push, 1)
class GraphicRegistry : public ::Il2CppObject {
public:
    using CanvasGraphicsData = ::UnityEngine::UI::GraphicRegistry__CanvasGraphicsData;
    ::Il2CppDictionary<::UnityEngine::Canvas*, ::UnityEngine::UI::GraphicRegistry__CanvasGraphicsData*>* m_Graphics; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::GraphicRegistry** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::UI::GraphicRegistry**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicRegistry_TypeDefinitionIndex, 0x2B350u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::UI::Graphic*>** StaticGet_s_EmptyList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::UI::Graphic*>**>(::Il2CppClass::GetStaticFieldFromIndex(GraphicRegistry_TypeDefinitionIndex, 0x2B358u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216A5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216A57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICREGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICREGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_instance = ::UnityEngine::UI::GraphicRegistry* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x216A5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::UnityEngine::UI::GraphicRegistry* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICREGISTRY_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::GraphicRegistry* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICREGISTRY_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterGraphicForCanvas = ::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_RegisterGraphicForCanvas { static constexpr ::std::uintptr_t rva = 0x2169CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGraphicForCanvas"; using Fn = Fn_RegisterGraphicForCanvas; };
    static ::System::Void RegisterGraphicForCanvas(::UnityEngine::Canvas* a1, ::UnityEngine::UI::Graphic* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERGRAPHICFORCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERGRAPHICFORCANVAS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnregisterGraphicForCanvas = ::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_UnregisterGraphicForCanvas { static constexpr ::std::uintptr_t rva = 0x2169C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterGraphicForCanvas"; using Fn = Fn_UnregisterGraphicForCanvas; };
    static ::System::Void UnregisterGraphicForCanvas(::UnityEngine::Canvas* a1, ::UnityEngine::UI::Graphic* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERGRAPHICFORCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERGRAPHICFORCANVAS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGraphicsForCanvas = ::Il2CppObject* (*)(::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_GetGraphicsForCanvas { static constexpr ::std::uintptr_t rva = 0x216A3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsForCanvas"; using Fn = Fn_GetGraphicsForCanvas; };
    static ::Il2CppObject* GetGraphicsForCanvas(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICREGISTRY_GETGRAPHICSFORCANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICREGISTRY_GETGRAPHICSFORCANVAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterCanvasGraphicsChangeCallback = ::System::Void (*)(::UnityEngine::Canvas*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterCanvasGraphicsChangeCallback { static constexpr ::std::uintptr_t rva = 0x216A4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCanvasGraphicsChangeCallback"; using Fn = Fn_RegisterCanvasGraphicsChangeCallback; };
    static ::System::Void RegisterCanvasGraphicsChangeCallback(::UnityEngine::Canvas* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERCANVASGRAPHICSCHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERCANVASGRAPHICSCHANGECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnregisterCanvasGraphicsChangeCallback = ::System::Void (*)(::UnityEngine::Canvas*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterCanvasGraphicsChangeCallback { static constexpr ::std::uintptr_t rva = 0x216A4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterCanvasGraphicsChangeCallback"; using Fn = Fn_UnregisterCanvasGraphicsChangeCallback; };
    static ::System::Void UnregisterCanvasGraphicsChangeCallback(::UnityEngine::Canvas* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERCANVASGRAPHICSCHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Canvas*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERCANVASGRAPHICSCHANGECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicRegistry) == 0x18, "GraphicRegistry size mismatch");
static_assert(offsetof(GraphicRegistry, m_Graphics) == 0x10, "GraphicRegistry.m_Graphics offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
