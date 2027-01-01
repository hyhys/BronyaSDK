#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncGPUReadbackRequest.h"

#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_VALIDATEFORMAT_OFFSET UNITYSDK_OFFSET(0x215C33C0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_SETUPSCRIPTINGREQUEST_OFFSET UNITYSDK_OFFSET(0x215C34C0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET UNITYSDK_OFFSET(0x215C34E0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET_2 UNITYSDK_OFFSET(0x215C3580)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_OFFSET UNITYSDK_OFFSET(0x215C3540)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_OFFSET UNITYSDK_OFFSET(0x215C3600)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C3640)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C3650)

namespace UnityEngine::Rendering {
namespace offsets {
struct AsyncGPUReadback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4692u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ValidateFormat = 0x215C33C0u;
    static constexpr ::std::uintptr_t kRva_SetUpScriptingRequest = 0x215C34C0u;
    static constexpr ::std::uintptr_t kRva_Request = 0x215C34E0u;
    static constexpr ::std::uintptr_t kRva_Request_2 = 0x215C3580u;
    static constexpr ::std::uintptr_t kRva_Request_Internal_Texture_1 = 0x215C3540u;
    static constexpr ::std::uintptr_t kRva_Request_Internal_Texture_2 = 0x215C3600u;
    static constexpr ::std::uintptr_t kRva_Request_Internal_Texture_1_Injected = 0x215C3640u;
    static constexpr ::std::uintptr_t kRva_Request_Internal_Texture_2_Injected = 0x215C3650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncGPUReadback_TypeDefinitionIndex = 4692u;
#pragma pack(push, 1)
class AsyncGPUReadback : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ValidateFormat = ::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_ValidateFormat { static constexpr ::std::uintptr_t rva = 0x215C33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateFormat"; using Fn = Fn_ValidateFormat; };
    static ::System::Void ValidateFormat(::UnityEngine::Texture* a1, ::UnityEngine::Experimental::Rendering::GraphicsFormat a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACK_VALIDATEFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_VALIDATEFORMAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetUpScriptingRequest = ::System::Void (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetUpScriptingRequest { static constexpr ::std::uintptr_t rva = 0x215C34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUpScriptingRequest"; using Fn = Fn_SetUpScriptingRequest; };
    static ::System::Void SetUpScriptingRequest(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACK_SETUPSCRIPTINGREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_SETUPSCRIPTINGREQUEST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Request = ::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(::UnityEngine::Texture*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Request { static constexpr ::std::uintptr_t rva = 0x215C34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Request"; using Fn = Fn_Request; };
    static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request(::UnityEngine::Texture* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(::UnityEngine::Texture*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Request_2 = ::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Request_2 { static constexpr ::std::uintptr_t rva = 0x215C3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Request"; using Fn = Fn_Request_2; };
    static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_2(::UnityEngine::Texture* a1, ::System::Int32 a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Request_Internal_Texture_1 = ::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Request_Internal_Texture_1 { static constexpr ::std::uintptr_t rva = 0x215C3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Request_Internal_Texture_1"; using Fn = Fn_Request_Internal_Texture_1; };
    static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_Texture_1(::UnityEngine::Texture* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Request_Internal_Texture_2 = ::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_Request_Internal_Texture_2 { static constexpr ::std::uintptr_t rva = 0x215C3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Request_Internal_Texture_2"; using Fn = Fn_Request_Internal_Texture_2; };
    static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_Texture_2(::UnityEngine::Texture* a1, ::System::Int32 a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::AsyncGPUReadbackRequest (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Request_Internal_Texture_1_Injected = ::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*);
    struct Hook_Request_Internal_Texture_1_Injected { static constexpr ::std::uintptr_t rva = 0x215C3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Request_Internal_Texture_1_Injected"; using Fn = Fn_Request_Internal_Texture_1_Injected; };
    static ::System::Void Request_Internal_Texture_1_Injected(::UnityEngine::Texture* a1, ::System::Int32 a2, ::UnityEngine::Rendering::AsyncGPUReadbackRequest* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Request_Internal_Texture_2_Injected = ::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*);
    struct Hook_Request_Internal_Texture_2_Injected { static constexpr ::std::uintptr_t rva = 0x215C3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Request_Internal_Texture_2_Injected"; using Fn = Fn_Request_Internal_Texture_2_Injected; };
    static ::System::Void Request_Internal_Texture_2_Injected(::UnityEngine::Texture* a1, ::System::Int32 a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::UnityEngine::Rendering::AsyncGPUReadbackRequest* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Rendering::AsyncGPUReadbackRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncGPUReadback) == 0x10, "AsyncGPUReadback size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
