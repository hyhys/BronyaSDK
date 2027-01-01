#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/di/DistanceRange.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderQueueRange.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/so/SortingLayerRange.h"

#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x3F15100)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0xEE60)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_RENDERINGLAYERMASKEXCLUDE_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_EXCLUDEMOTIONVECTOROBJECTS_OFFSET UNITYSDK_OFFSET(0x3F151C0)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_DISTANCERANGE_OFFSET UNITYSDK_OFFSET(0x3F151D0)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F151E0)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F15240)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F152E0)

namespace UnityEngine::Rendering {
namespace offsets {
struct FilteringSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4760u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RenderQueueRange = 0x0u;
    static constexpr ::std::size_t kField_m_LayerMask = 0x8u;
    static constexpr ::std::size_t kField_m_RenderingLayerMask = 0xCu;
    static constexpr ::std::size_t kField_m_RenderingLayerMaskExclude = 0x10u;
    static constexpr ::std::size_t kField_m_ExcludeMotionVectorObjects = 0x14u;
    static constexpr ::std::size_t kField_m_SortingLayerRange = 0x18u;
    static constexpr ::std::size_t kField_m_DistanceRange = 0x1Cu;
    static constexpr ::std::size_t kField_m_MinScreenSize = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F15100u;
    static constexpr ::std::uintptr_t kRva_get_layerMask = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_renderingLayerMask = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_renderingLayerMaskExclude = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_excludeMotionVectorObjects = 0x3F151C0u;
    static constexpr ::std::uintptr_t kRva_get_distanceRange = 0x3F151D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F151E0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F15240u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F152E0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FilteringSettings_TypeDefinitionIndex = 4760u;
#pragma pack(push, 1)
struct FilteringSettings {
    ::UnityEngine::Rendering::RenderQueueRange m_RenderQueueRange; // 0x0
    ::System::Int32 m_LayerMask; // 0x8
    ::System::UInt32 m_RenderingLayerMask; // 0xC
    ::System::UInt32 m_RenderingLayerMaskExclude; // 0x10
    ::System::Int32 m_ExcludeMotionVectorObjects; // 0x14
    ::UnityEngine::Rendering::SortingLayerRange m_SortingLayerRange; // 0x18
    ::UnityEngine::Rendering::DistanceRange m_DistanceRange; // 0x1C
    ::System::Single m_MinScreenSize; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F15100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FILTERINGSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FILTERINGSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_layerMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layerMask { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layerMask"; using Fn = Fn_get_layerMask; };
    ::System::Int32 get_layerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_LAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_LAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderingLayerMask = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingLayerMask { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingLayerMask"; using Fn = Fn_get_renderingLayerMask; };
    ::System::UInt32 get_renderingLayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_RENDERINGLAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_RENDERINGLAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderingLayerMaskExclude = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingLayerMaskExclude { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingLayerMaskExclude"; using Fn = Fn_get_renderingLayerMaskExclude; };
    ::System::UInt32 get_renderingLayerMaskExclude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_RENDERINGLAYERMASKEXCLUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_RENDERINGLAYERMASKEXCLUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_excludeMotionVectorObjects = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_excludeMotionVectorObjects { static constexpr ::std::uintptr_t rva = 0x3F151C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_excludeMotionVectorObjects"; using Fn = Fn_set_excludeMotionVectorObjects; };
    ::System::Void set_excludeMotionVectorObjects(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_EXCLUDEMOTIONVECTOROBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_EXCLUDEMOTIONVECTOROBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_distanceRange = ::UnityEngine::Rendering::DistanceRange (*)(void*, const ::MethodInfo*);
    struct Hook_get_distanceRange { static constexpr ::std::uintptr_t rva = 0x3F151D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distanceRange"; using Fn = Fn_get_distanceRange; };
    ::UnityEngine::Rendering::DistanceRange get_distanceRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_DISTANCERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DistanceRange (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_DISTANCERANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::FilteringSettings, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F151E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::FilteringSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::FilteringSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::FilteringSettings a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F15240u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F152E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_FILTERINGSETTINGS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_FILTERINGSETTINGS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FilteringSettings) == 0x28, "FilteringSettings size mismatch");
static_assert(offsetof(FilteringSettings, m_RenderQueueRange) == 0x0, "FilteringSettings.m_RenderQueueRange offset mismatch");
static_assert(offsetof(FilteringSettings, m_LayerMask) == 0x8, "FilteringSettings.m_LayerMask offset mismatch");
static_assert(offsetof(FilteringSettings, m_RenderingLayerMask) == 0xC, "FilteringSettings.m_RenderingLayerMask offset mismatch");
static_assert(offsetof(FilteringSettings, m_RenderingLayerMaskExclude) == 0x10, "FilteringSettings.m_RenderingLayerMaskExclude offset mismatch");
static_assert(offsetof(FilteringSettings, m_ExcludeMotionVectorObjects) == 0x14, "FilteringSettings.m_ExcludeMotionVectorObjects offset mismatch");
static_assert(offsetof(FilteringSettings, m_SortingLayerRange) == 0x18, "FilteringSettings.m_SortingLayerRange offset mismatch");
static_assert(offsetof(FilteringSettings, m_DistanceRange) == 0x1C, "FilteringSettings.m_DistanceRange offset mismatch");
static_assert(offsetof(FilteringSettings, m_MinScreenSize) == 0x24, "FilteringSettings.m_MinScreenSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
