#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_CTOR_OFFSET UNITYSDK_OFFSET(0x2146EBB0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2146ED30)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_ISVALID_OFFSET UNITYSDK_OFFSET(0x2146EC40)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_SAMPLER_OFFSET UNITYSDK_OFFSET(0x2146EC60)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_SAMPLER_OFFSET UNITYSDK_OFFSET(0x2146EC70)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINESAMPLER_OFFSET UNITYSDK_OFFSET(0x2146EC80)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_INLINESAMPLER_OFFSET UNITYSDK_OFFSET(0x2146EC90)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2146ECA0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x2146ECB0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_ENABLERECORDING_OFFSET UNITYSDK_OFFSET(0x2146ECC0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x2146ECD0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x2146ECE0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x2146ECF0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x2146ED00)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x2146ED10)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x2146ED20)

namespace UnityEngine::Rendering {
namespace offsets {
struct ProfilingSampler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37240u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__inlineSampler_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__sampler_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146EBB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2146ED30u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x2146EC40u;
    static constexpr ::std::uintptr_t kRva_get_sampler = 0x2146EC60u;
    static constexpr ::std::uintptr_t kRva_set_sampler = 0x2146EC70u;
    static constexpr ::std::uintptr_t kRva_get_inlineSampler = 0x2146EC80u;
    static constexpr ::std::uintptr_t kRva_set_inlineSampler = 0x2146EC90u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x2146ECA0u;
    static constexpr ::std::uintptr_t kRva_set_name = 0x2146ECB0u;
    static constexpr ::std::uintptr_t kRva_set_enableRecording = 0x2146ECC0u;
    static constexpr ::std::uintptr_t kRva_get_gpuElapsedTime = 0x2146ECD0u;
    static constexpr ::std::uintptr_t kRva_get_gpuSampleCount = 0x2146ECE0u;
    static constexpr ::std::uintptr_t kRva_get_cpuElapsedTime = 0x2146ECF0u;
    static constexpr ::std::uintptr_t kRva_get_cpuSampleCount = 0x2146ED00u;
    static constexpr ::std::uintptr_t kRva_get_inlineCpuElapsedTime = 0x2146ED10u;
    static constexpr ::std::uintptr_t kRva_get_inlineCpuSampleCount = 0x2146ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilingSampler_TypeDefinitionIndex = 37240u;
#pragma pack(push, 1)
class ProfilingSampler : public ::Il2CppObject {
public:
    ::UnityEngine::Profiling::CustomSampler* _inlineSampler_k_u_BackingField; // 0x10
    ::System::String* _name_k_u_BackingField; // 0x18
    ::UnityEngine::Profiling::CustomSampler* _sampler_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2146ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x2146EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sampler = ::UnityEngine::Profiling::CustomSampler* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sampler { static constexpr ::std::uintptr_t rva = 0x2146EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sampler"; using Fn = Fn_get_sampler; };
    ::UnityEngine::Profiling::CustomSampler* get_sampler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_SAMPLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Profiling::CustomSampler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_SAMPLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sampler = ::System::Void (*)(void*, ::UnityEngine::Profiling::CustomSampler*, const ::MethodInfo*);
    struct Hook_set_sampler { static constexpr ::std::uintptr_t rva = 0x2146EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sampler"; using Fn = Fn_set_sampler; };
    ::System::Void set_sampler(::UnityEngine::Profiling::CustomSampler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_SAMPLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Profiling::CustomSampler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_SAMPLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inlineSampler = ::UnityEngine::Profiling::CustomSampler* (*)(void*, const ::MethodInfo*);
    struct Hook_get_inlineSampler { static constexpr ::std::uintptr_t rva = 0x2146EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inlineSampler"; using Fn = Fn_get_inlineSampler; };
    ::UnityEngine::Profiling::CustomSampler* get_inlineSampler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINESAMPLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Profiling::CustomSampler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINESAMPLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inlineSampler = ::System::Void (*)(void*, ::UnityEngine::Profiling::CustomSampler*, const ::MethodInfo*);
    struct Hook_set_inlineSampler { static constexpr ::std::uintptr_t rva = 0x2146EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inlineSampler"; using Fn = Fn_set_inlineSampler; };
    ::System::Void set_inlineSampler(::UnityEngine::Profiling::CustomSampler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_INLINESAMPLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Profiling::CustomSampler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_INLINESAMPLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x2146ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_name { static constexpr ::std::uintptr_t rva = 0x2146ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_name"; using Fn = Fn_set_name; };
    ::System::Void set_name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_enableRecording = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableRecording { static constexpr ::std::uintptr_t rva = 0x2146ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableRecording"; using Fn = Fn_set_enableRecording; };
    ::System::Void set_enableRecording(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_ENABLERECORDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_ENABLERECORDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gpuElapsedTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_gpuElapsedTime { static constexpr ::std::uintptr_t rva = 0x2146ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gpuElapsedTime"; using Fn = Fn_get_gpuElapsedTime; };
    ::System::Single get_gpuElapsedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUELAPSEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUELAPSEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gpuSampleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_gpuSampleCount { static constexpr ::std::uintptr_t rva = 0x2146ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gpuSampleCount"; using Fn = Fn_get_gpuSampleCount; };
    ::System::Int32 get_gpuSampleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUSAMPLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUSAMPLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cpuElapsedTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_cpuElapsedTime { static constexpr ::std::uintptr_t rva = 0x2146ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cpuElapsedTime"; using Fn = Fn_get_cpuElapsedTime; };
    ::System::Single get_cpuElapsedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUELAPSEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUELAPSEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cpuSampleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cpuSampleCount { static constexpr ::std::uintptr_t rva = 0x2146ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cpuSampleCount"; using Fn = Fn_get_cpuSampleCount; };
    ::System::Int32 get_cpuSampleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUSAMPLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUSAMPLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_inlineCpuElapsedTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_inlineCpuElapsedTime { static constexpr ::std::uintptr_t rva = 0x2146ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inlineCpuElapsedTime"; using Fn = Fn_get_inlineCpuElapsedTime; };
    ::System::Single get_inlineCpuElapsedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUELAPSEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUELAPSEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_inlineCpuSampleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_inlineCpuSampleCount { static constexpr ::std::uintptr_t rva = 0x2146ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inlineCpuSampleCount"; using Fn = Fn_get_inlineCpuSampleCount; };
    ::System::Int32 get_inlineCpuSampleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUSAMPLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUSAMPLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilingSampler) == 0x28, "ProfilingSampler size mismatch");
static_assert(offsetof(ProfilingSampler, _inlineSampler_k_u_BackingField) == 0x10, "ProfilingSampler._inlineSampler_k_u_BackingField offset mismatch");
static_assert(offsetof(ProfilingSampler, _name_k_u_BackingField) == 0x18, "ProfilingSampler._name_k_u_BackingField offset mismatch");
static_assert(offsetof(ProfilingSampler, _sampler_k_u_BackingField) == 0x20, "ProfilingSampler._sampler_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
