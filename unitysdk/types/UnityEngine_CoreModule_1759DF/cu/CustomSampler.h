#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sa/Sampler.h"

#define UNITYENGINE_PROFILING_CUSTOMSAMPLER_CTOR_OFFSET UNITYSDK_OFFSET(0x215B74F0)
#define UNITYENGINE_PROFILING_CUSTOMSAMPLER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215B7510)
#define UNITYENGINE_PROFILING_CUSTOMSAMPLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x215B7600)
#define UNITYENGINE_PROFILING_CUSTOMSAMPLER_CREATE_OFFSET UNITYSDK_OFFSET(0x215B7540)
#define UNITYENGINE_PROFILING_CUSTOMSAMPLER_CREATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B75F0)

namespace UnityEngine::Profiling {
namespace offsets {
struct CustomSampler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4519u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_InvalidCustomSampler = 0x7170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B74F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215B7510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215B7600u;
    static constexpr ::std::uintptr_t kRva_Create = 0x215B7540u;
    static constexpr ::std::uintptr_t kRva_CreateInternal = 0x215B75F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomSampler_TypeDefinitionIndex = 4519u;
#pragma pack(push, 1)
class CustomSampler : public ::UnityEngine::Profiling::Sampler {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Profiling::CustomSampler** StaticGet_s_InvalidCustomSampler() noexcept {
        return reinterpret_cast<::UnityEngine::Profiling::CustomSampler**>(::Il2CppClass::GetStaticFieldFromIndex(CustomSampler_TypeDefinitionIndex, 0x7170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_CUSTOMSAMPLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_CUSTOMSAMPLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215B7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_CUSTOMSAMPLER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_CUSTOMSAMPLER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215B7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_CUSTOMSAMPLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_CUSTOMSAMPLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Profiling::CustomSampler* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x215B7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Profiling::CustomSampler* Create(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_CUSTOMSAMPLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Profiling::CustomSampler* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_CUSTOMSAMPLER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateInternal = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateInternal { static constexpr ::std::uintptr_t rva = 0x215B75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInternal"; using Fn = Fn_CreateInternal; };
    static ::System::IntPtr CreateInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_CUSTOMSAMPLER_CREATEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_CUSTOMSAMPLER_CREATEINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomSampler) == 0x18, "CustomSampler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Profiling
