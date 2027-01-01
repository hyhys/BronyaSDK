#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_DONE_OFFSET UNITYSDK_OFFSET(0x3F10BA0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_HASERROR_OFFSET UNITYSDK_OFFSET(0x3F10BB0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_LAYERCOUNT_OFFSET UNITYSDK_OFFSET(0x3F10BC0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_LAYERDATASIZE_OFFSET UNITYSDK_OFFSET(0x3F10BD0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_ISDONE_OFFSET UNITYSDK_OFFSET(0x3F10BA0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_HASERROR_OFFSET UNITYSDK_OFFSET(0x3F10BB0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0x3F10BC0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERDATASIZE_OFFSET UNITYSDK_OFFSET(0x3F10BD0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_SETSCRIPTINGCALLBACK_OFFSET UNITYSDK_OFFSET(0x3F10BE0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETDATARAW_OFFSET UNITYSDK_OFFSET(0x3F10BF0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_ISDONE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C36E0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_HASERROR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C36F0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C3700)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERDATASIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C3710)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_SETSCRIPTINGCALLBACK_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C3720)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETDATARAW_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C3740)

namespace UnityEngine::Rendering {
namespace offsets {
struct AsyncGPUReadbackRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4691u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x0u;
    static constexpr ::std::size_t kField_m_Version = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_done = 0x3F10BA0u;
    static constexpr ::std::uintptr_t kRva_get_hasError = 0x3F10BB0u;
    static constexpr ::std::uintptr_t kRva_get_layerCount = 0x3F10BC0u;
    static constexpr ::std::uintptr_t kRva_get_layerDataSize = 0x3F10BD0u;
    static constexpr ::std::uintptr_t kRva_IsDone = 0x3F10BA0u;
    static constexpr ::std::uintptr_t kRva_HasError = 0x3F10BB0u;
    static constexpr ::std::uintptr_t kRva_GetLayerCount = 0x3F10BC0u;
    static constexpr ::std::uintptr_t kRva_GetLayerDataSize = 0x3F10BD0u;
    static constexpr ::std::uintptr_t kRva_SetScriptingCallback = 0x3F10BE0u;
    static constexpr ::std::uintptr_t kRva_GetDataRaw = 0x3F10BF0u;
    static constexpr ::std::uintptr_t kRva_IsDone_Injected = 0x215C36E0u;
    static constexpr ::std::uintptr_t kRva_HasError_Injected = 0x215C36F0u;
    static constexpr ::std::uintptr_t kRva_GetLayerCount_Injected = 0x215C3700u;
    static constexpr ::std::uintptr_t kRva_GetLayerDataSize_Injected = 0x215C3710u;
    static constexpr ::std::uintptr_t kRva_SetScriptingCallback_Injected = 0x215C3720u;
    static constexpr ::std::uintptr_t kRva_GetDataRaw_Injected = 0x215C3740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncGPUReadbackRequest_TypeDefinitionIndex = 4691u;
#pragma pack(push, 1)
struct AsyncGPUReadbackRequest {
    ::System::IntPtr m_Ptr; // 0x0
    ::System::Int32 m_Version; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_done = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_done { static constexpr ::std::uintptr_t rva = 0x3F10BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_done"; using Fn = Fn_get_done; };
    ::System::Boolean get_done(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_DONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_DONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasError { static constexpr ::std::uintptr_t rva = 0x3F10BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasError"; using Fn = Fn_get_hasError; };
    ::System::Boolean get_hasError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_HASERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_HASERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_layerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layerCount { static constexpr ::std::uintptr_t rva = 0x3F10BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layerCount"; using Fn = Fn_get_layerCount; };
    ::System::Int32 get_layerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_LAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_LAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_layerDataSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layerDataSize { static constexpr ::std::uintptr_t rva = 0x3F10BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layerDataSize"; using Fn = Fn_get_layerDataSize; };
    ::System::Int32 get_layerDataSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_LAYERDATASIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GET_LAYERDATASIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0x3F10BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasError { static constexpr ::std::uintptr_t rva = 0x3F10BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasError"; using Fn = Fn_HasError; };
    ::System::Boolean HasError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_HASERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_HASERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLayerCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLayerCount { static constexpr ::std::uintptr_t rva = 0x3F10BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerCount"; using Fn = Fn_GetLayerCount; };
    ::System::Int32 GetLayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLayerDataSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLayerDataSize { static constexpr ::std::uintptr_t rva = 0x3F10BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerDataSize"; using Fn = Fn_GetLayerDataSize; };
    ::System::Int32 GetLayerDataSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERDATASIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERDATASIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetScriptingCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetScriptingCallback { static constexpr ::std::uintptr_t rva = 0x3F10BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScriptingCallback"; using Fn = Fn_SetScriptingCallback; };
    ::System::Void SetScriptingCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_SETSCRIPTINGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_SETSCRIPTINGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDataRaw = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDataRaw { static constexpr ::std::uintptr_t rva = 0x3F10BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataRaw"; using Fn = Fn_GetDataRaw; };
    ::System::IntPtr GetDataRaw(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETDATARAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETDATARAW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDone_Injected = ::System::Boolean (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*);
    struct Hook_IsDone_Injected { static constexpr ::std::uintptr_t rva = 0x215C36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDone_Injected"; using Fn = Fn_IsDone_Injected; };
    static ::System::Boolean IsDone_Injected(::UnityEngine::Rendering::AsyncGPUReadbackRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_ISDONE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_ISDONE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasError_Injected = ::System::Boolean (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*);
    struct Hook_HasError_Injected { static constexpr ::std::uintptr_t rva = 0x215C36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasError_Injected"; using Fn = Fn_HasError_Injected; };
    static ::System::Boolean HasError_Injected(::UnityEngine::Rendering::AsyncGPUReadbackRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_HASERROR_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_HASERROR_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLayerCount_Injected = ::System::Int32 (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*);
    struct Hook_GetLayerCount_Injected { static constexpr ::std::uintptr_t rva = 0x215C3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerCount_Injected"; using Fn = Fn_GetLayerCount_Injected; };
    static ::System::Int32 GetLayerCount_Injected(::UnityEngine::Rendering::AsyncGPUReadbackRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERCOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERCOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLayerDataSize_Injected = ::System::Int32 (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*);
    struct Hook_GetLayerDataSize_Injected { static constexpr ::std::uintptr_t rva = 0x215C3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerDataSize_Injected"; using Fn = Fn_GetLayerDataSize_Injected; };
    static ::System::Int32 GetLayerDataSize_Injected(::UnityEngine::Rendering::AsyncGPUReadbackRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERDATASIZE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETLAYERDATASIZE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetScriptingCallback_Injected = ::System::Void (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetScriptingCallback_Injected { static constexpr ::std::uintptr_t rva = 0x215C3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScriptingCallback_Injected"; using Fn = Fn_SetScriptingCallback_Injected; };
    static ::System::Void SetScriptingCallback_Injected(::UnityEngine::Rendering::AsyncGPUReadbackRequest* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_SETSCRIPTINGCALLBACK_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_SETSCRIPTINGCALLBACK_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDataRaw_Injected = ::System::IntPtr (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDataRaw_Injected { static constexpr ::std::uintptr_t rva = 0x215C3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataRaw_Injected"; using Fn = Fn_GetDataRaw_Injected; };
    static ::System::IntPtr GetDataRaw_Injected(::UnityEngine::Rendering::AsyncGPUReadbackRequest* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETDATARAW_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACKREQUEST_GETDATARAW_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncGPUReadbackRequest) == 0x10, "AsyncGPUReadbackRequest size mismatch");
static_assert(offsetof(AsyncGPUReadbackRequest, m_Ptr) == 0x0, "AsyncGPUReadbackRequest.m_Ptr offset mismatch");
static_assert(offsetof(AsyncGPUReadbackRequest, m_Version) == 0x8, "AsyncGPUReadbackRequest.m_Version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
