#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_PROFILINGSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x10B0)
#define UNITYENGINE_RENDERING_PROFILINGSCOPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x10B0)
#define UNITYENGINE_RENDERING_PROFILINGSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10B0)
#define UNITYENGINE_RENDERING_PROFILINGSCOPE_BEGINPROFILE_OFFSET UNITYSDK_OFFSET(0x2146ED50)
#define UNITYENGINE_RENDERING_PROFILINGSCOPE_BEGINPROFILE_OFFSET_2 UNITYSDK_OFFSET(0x2146ED60)
#define UNITYENGINE_RENDERING_PROFILINGSCOPE_ENDPROFILE_OFFSET UNITYSDK_OFFSET(0x2146ED70)

namespace UnityEngine::Rendering {
namespace offsets {
struct ProfilingScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37241u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x10B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x10B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BeginProfile = 0x2146ED50u;
    static constexpr ::std::uintptr_t kRva_BeginProfile_2 = 0x2146ED60u;
    static constexpr ::std::uintptr_t kRva_EndProfile = 0x2146ED70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilingScope_TypeDefinitionIndex = 37241u;
#pragma pack(push, 1)
struct ProfilingScope {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ProfilingSampler*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::ProfilingSampler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ProfilingSampler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSCOPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBufferExt*, ::UnityEngine::Rendering::ProfilingSampler*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Rendering::CommandBufferExt* a1, ::UnityEngine::Rendering::ProfilingSampler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSCOPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBufferExt*, ::UnityEngine::Rendering::ProfilingSampler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSCOPE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSCOPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSCOPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BeginProfile = ::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ProfilingSampler*, const ::MethodInfo*);
    struct Hook_BeginProfile { static constexpr ::std::uintptr_t rva = 0x2146ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginProfile"; using Fn = Fn_BeginProfile; };
    static ::System::Void BeginProfile(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::ProfilingSampler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSCOPE_BEGINPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ProfilingSampler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSCOPE_BEGINPROFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeginProfile_2 = ::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::UnityEngine::Rendering::ProfilingSampler*, const ::MethodInfo*);
    struct Hook_BeginProfile_2 { static constexpr ::std::uintptr_t rva = 0x2146ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginProfile"; using Fn = Fn_BeginProfile_2; };
    static ::System::Void BeginProfile_2(::UnityEngine::Rendering::CommandBufferExt* a1, ::UnityEngine::Rendering::ProfilingSampler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSCOPE_BEGINPROFILE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CommandBufferExt*, ::UnityEngine::Rendering::ProfilingSampler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSCOPE_BEGINPROFILE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndProfile = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndProfile { static constexpr ::std::uintptr_t rva = 0x2146ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndProfile"; using Fn = Fn_EndProfile; };
    static ::System::Void EndProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSCOPE_ENDPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSCOPE_ENDPROFILE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilingScope) == 0x1, "ProfilingScope size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
