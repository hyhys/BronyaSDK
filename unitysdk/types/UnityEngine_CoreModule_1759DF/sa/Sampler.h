#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROFILING_SAMPLER_CTOR_OFFSET UNITYSDK_OFFSET(0x215B8140)
#define UNITYENGINE_PROFILING_SAMPLER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215B8150)
#define UNITYENGINE_PROFILING_SAMPLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x215B8270)
#define UNITYENGINE_PROFILING_SAMPLER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x215B8160)
#define UNITYENGINE_PROFILING_SAMPLER_GETRECORDER_OFFSET UNITYSDK_OFFSET(0x215B8170)
#define UNITYENGINE_PROFILING_SAMPLER_GET_OFFSET UNITYSDK_OFFSET(0x215B81F0)
#define UNITYENGINE_PROFILING_SAMPLER_GETRECORDERINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B81E0)
#define UNITYENGINE_PROFILING_SAMPLER_GETSAMPLERINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B8260)

namespace UnityEngine::Profiling {
namespace offsets {
struct Sampler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4518u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_InvalidSampler = 0x77E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B8140u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215B8150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215B8270u;
    static constexpr ::std::uintptr_t kRva_get_isValid = 0x215B8160u;
    static constexpr ::std::uintptr_t kRva_GetRecorder = 0x215B8170u;
    static constexpr ::std::uintptr_t kRva_Get = 0x215B81F0u;
    static constexpr ::std::uintptr_t kRva_GetRecorderInternal = 0x215B81E0u;
    static constexpr ::std::uintptr_t kRva_GetSamplerInternal = 0x215B8260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Sampler_TypeDefinitionIndex = 4518u;
#pragma pack(push, 1)
class Sampler : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Profiling::Sampler** StaticGet_s_InvalidSampler() noexcept {
        return reinterpret_cast<::UnityEngine::Profiling::Sampler**>(::Il2CppClass::GetStaticFieldFromIndex(Sampler_TypeDefinitionIndex, 0x77E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_SAMPLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_SAMPLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215B8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_SAMPLER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_SAMPLER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215B8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_SAMPLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_SAMPLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_isValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isValid { static constexpr ::std::uintptr_t rva = 0x215B8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isValid"; using Fn = Fn_get_isValid; };
    ::System::Boolean get_isValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_SAMPLER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_SAMPLER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecorder = ::UnityEngine::Profiling::Recorder* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecorder { static constexpr ::std::uintptr_t rva = 0x215B8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecorder"; using Fn = Fn_GetRecorder; };
    ::UnityEngine::Profiling::Recorder* GetRecorder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_SAMPLER_GETRECORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Profiling::Recorder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_SAMPLER_GETRECORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::UnityEngine::Profiling::Sampler* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x215B81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::UnityEngine::Profiling::Sampler* Get(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_SAMPLER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Profiling::Sampler* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_SAMPLER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRecorderInternal = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetRecorderInternal { static constexpr ::std::uintptr_t rva = 0x215B81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecorderInternal"; using Fn = Fn_GetRecorderInternal; };
    static ::System::IntPtr GetRecorderInternal(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_SAMPLER_GETRECORDERINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_SAMPLER_GETRECORDERINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSamplerInternal = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetSamplerInternal { static constexpr ::std::uintptr_t rva = 0x215B8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSamplerInternal"; using Fn = Fn_GetSamplerInternal; };
    static ::System::IntPtr GetSamplerInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_SAMPLER_GETSAMPLERINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_SAMPLER_GETSAMPLERINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Sampler) == 0x18, "Sampler size mismatch");
static_assert(offsetof(Sampler, m_Ptr) == 0x10, "Sampler.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Profiling
