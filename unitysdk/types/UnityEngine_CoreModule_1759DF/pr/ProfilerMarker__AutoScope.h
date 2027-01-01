#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITY_PROFILING_PROFILERMARKER_AUTOSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F09100)
#define UNITY_PROFILING_PROFILERMARKER_AUTOSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3F09110)

namespace Unity::Profiling {
namespace offsets {
struct ProfilerMarker__AutoScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3947u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F09100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3F09110u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerMarker__AutoScope_TypeDefinitionIndex = 3947u;
#pragma pack(push, 1)
struct ProfilerMarker__AutoScope {
    ::System::IntPtr m_Ptr; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F09100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKER_AUTOSCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKER_AUTOSCOPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3F09110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKER_AUTOSCOPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKER_AUTOSCOPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerMarker__AutoScope) == 0x8, "ProfilerMarker__AutoScope size mismatch");
static_assert(offsetof(ProfilerMarker__AutoScope, m_Ptr) == 0x0, "ProfilerMarker__AutoScope.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Profiling
