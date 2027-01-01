#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_INITIALIZESORTSETTINGS_OFFSET UNITYSDK_OFFSET(0x215CE3B0)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETNUMBEROFCAMERAS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x3F16F00)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETCAMERA_INTERNAL_OFFSET UNITYSDK_OFFSET(0x3F16F10)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EXECUTECOMMANDBUFFER_INTERNAL_OFFSET UNITYSDK_OFFSET(0x3F16F20)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETNUMBEROFCAMERAS_OFFSET UNITYSDK_OFFSET(0x3F16F00)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETCAMERA_OFFSET UNITYSDK_OFFSET(0x3F16F10)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EXECUTECOMMANDBUFFER_OFFSET UNITYSDK_OFFSET(0x3F16F30)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F16FB0)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F17000)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETNUMBEROFCAMERAS_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215CE3D0)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETCAMERA_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215CE3F0)
#define UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EXECUTECOMMANDBUFFER_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215CE410)

namespace UnityEngine::Rendering {
namespace offsets {
struct ScriptableRenderContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4772u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_InitializeSortSettings = 0x215CE3B0u;
    static constexpr ::std::uintptr_t kRva_GetNumberOfCameras_Internal = 0x3F16F00u;
    static constexpr ::std::uintptr_t kRva_GetCamera_Internal = 0x3F16F10u;
    static constexpr ::std::uintptr_t kRva_ExecuteCommandBuffer_Internal = 0x3F16F20u;
    static constexpr ::std::uintptr_t kRva_GetNumberOfCameras = 0x3F16F00u;
    static constexpr ::std::uintptr_t kRva_GetCamera = 0x3F16F10u;
    static constexpr ::std::uintptr_t kRva_ExecuteCommandBuffer = 0x3F16F30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F16FB0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F17000u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetNumberOfCameras_Internal_Injected = 0x215CE3D0u;
    static constexpr ::std::uintptr_t kRva_GetCamera_Internal_Injected = 0x215CE3F0u;
    static constexpr ::std::uintptr_t kRva_ExecuteCommandBuffer_Internal_Injected = 0x215CE410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptableRenderContext_TypeDefinitionIndex = 4772u;
#pragma pack(push, 1)
struct ScriptableRenderContext {
    ::System::IntPtr m_Ptr; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeSortSettings = ::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::SortingSettings*, const ::MethodInfo*);
    struct Hook_InitializeSortSettings { static constexpr ::std::uintptr_t rva = 0x215CE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeSortSettings"; using Fn = Fn_InitializeSortSettings; };
    static ::System::Void InitializeSortSettings(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::SortingSettings* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_INITIALIZESORTSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::SortingSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_INITIALIZESORTSETTINGS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNumberOfCameras_Internal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumberOfCameras_Internal { static constexpr ::std::uintptr_t rva = 0x3F16F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumberOfCameras_Internal"; using Fn = Fn_GetNumberOfCameras_Internal; };
    ::System::Int32 GetNumberOfCameras_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETNUMBEROFCAMERAS_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETNUMBEROFCAMERAS_INTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCamera_Internal = ::UnityEngine::Camera* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCamera_Internal { static constexpr ::std::uintptr_t rva = 0x3F16F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCamera_Internal"; using Fn = Fn_GetCamera_Internal; };
    ::UnityEngine::Camera* GetCamera_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETCAMERA_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETCAMERA_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecuteCommandBuffer_Internal = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_ExecuteCommandBuffer_Internal { static constexpr ::std::uintptr_t rva = 0x3F16F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCommandBuffer_Internal"; using Fn = Fn_ExecuteCommandBuffer_Internal; };
    ::System::Void ExecuteCommandBuffer_Internal(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EXECUTECOMMANDBUFFER_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EXECUTECOMMANDBUFFER_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNumberOfCameras = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumberOfCameras { static constexpr ::std::uintptr_t rva = 0x3F16F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumberOfCameras"; using Fn = Fn_GetNumberOfCameras; };
    ::System::Int32 GetNumberOfCameras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETNUMBEROFCAMERAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETNUMBEROFCAMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCamera = ::UnityEngine::Camera* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCamera { static constexpr ::std::uintptr_t rva = 0x3F16F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCamera"; using Fn = Fn_GetCamera; };
    ::UnityEngine::Camera* GetCamera(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETCAMERA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecuteCommandBuffer = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_ExecuteCommandBuffer { static constexpr ::std::uintptr_t rva = 0x3F16F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCommandBuffer"; using Fn = Fn_ExecuteCommandBuffer; };
    ::System::Void ExecuteCommandBuffer(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EXECUTECOMMANDBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EXECUTECOMMANDBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F16FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::ScriptableRenderContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::ScriptableRenderContext a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F17000u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetNumberOfCameras_Internal_Injected = ::System::Int32 (*)(::UnityEngine::Rendering::ScriptableRenderContext*, const ::MethodInfo*);
    struct Hook_GetNumberOfCameras_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x215CE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumberOfCameras_Internal_Injected"; using Fn = Fn_GetNumberOfCameras_Internal_Injected; };
    static ::System::Int32 GetNumberOfCameras_Internal_Injected(::UnityEngine::Rendering::ScriptableRenderContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETNUMBEROFCAMERAS_INTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rendering::ScriptableRenderContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETNUMBEROFCAMERAS_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCamera_Internal_Injected = ::UnityEngine::Camera* (*)(::UnityEngine::Rendering::ScriptableRenderContext*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCamera_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x215CE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCamera_Internal_Injected"; using Fn = Fn_GetCamera_Internal_Injected; };
    static ::UnityEngine::Camera* GetCamera_Internal_Injected(::UnityEngine::Rendering::ScriptableRenderContext* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETCAMERA_INTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(::UnityEngine::Rendering::ScriptableRenderContext*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_GETCAMERA_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExecuteCommandBuffer_Internal_Injected = ::System::Void (*)(::UnityEngine::Rendering::ScriptableRenderContext*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_ExecuteCommandBuffer_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x215CE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCommandBuffer_Internal_Injected"; using Fn = Fn_ExecuteCommandBuffer_Internal_Injected; };
    static ::System::Void ExecuteCommandBuffer_Internal_Injected(::UnityEngine::Rendering::ScriptableRenderContext* a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EXECUTECOMMANDBUFFER_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ScriptableRenderContext*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SCRIPTABLERENDERCONTEXT_EXECUTECOMMANDBUFFER_INTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptableRenderContext) == 0x8, "ScriptableRenderContext size mismatch");
static_assert(offsetof(ScriptableRenderContext, m_Ptr) == 0x0, "ScriptableRenderContext.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
