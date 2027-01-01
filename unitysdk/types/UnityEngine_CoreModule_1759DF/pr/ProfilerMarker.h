#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITY_PROFILING_PROFILERMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0x3F090A0)
#define UNITY_PROFILING_PROFILERMARKER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F090C0)
#define UNITY_PROFILING_PROFILERMARKER_AUTO_OFFSET UNITYSDK_OFFSET(0x3F090E0)
#define UNITY_PROFILING_PROFILERMARKER_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x215755E0)
#define UNITY_PROFILING_PROFILERMARKER_INTERNAL_BEGIN_OFFSET UNITYSDK_OFFSET(0x21575630)
#define UNITY_PROFILING_PROFILERMARKER_INTERNAL_END_OFFSET UNITYSDK_OFFSET(0x21575640)

namespace Unity::Profiling {
namespace offsets {
struct ProfilerMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3946u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F090A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F090C0u;
    static constexpr ::std::uintptr_t kRva_Auto = 0x3F090E0u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x215755E0u;
    static constexpr ::std::uintptr_t kRva_Internal_Begin = 0x21575630u;
    static constexpr ::std::uintptr_t kRva_Internal_End = 0x21575640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerMarker_TypeDefinitionIndex = 3946u;
#pragma pack(push, 1)
struct ProfilerMarker {
    using AutoScope = ::Unity::Profiling::ProfilerMarker__AutoScope;
    ::System::IntPtr m_Ptr; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F090A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::Unity::Profiling::LowLevel::MarkerFlags, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F090C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::Unity::Profiling::LowLevel::MarkerFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Unity::Profiling::LowLevel::MarkerFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_Auto { static constexpr ::std::uintptr_t rva = 0x3F090E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Auto"; };
    template <typename _SdkRet = ::Unity::Profiling::ProfilerMarker__AutoScope>
    _SdkRet Auto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKER_AUTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKER_AUTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::IntPtr (*)(::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x215755E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::IntPtr Internal_Create(::System::String* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKER_INTERNAL_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKER_INTERNAL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_Begin = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Begin { static constexpr ::std::uintptr_t rva = 0x21575630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Begin"; using Fn = Fn_Internal_Begin; };
    static ::System::Void Internal_Begin(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKER_INTERNAL_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKER_INTERNAL_BEGIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_End = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_End { static constexpr ::std::uintptr_t rva = 0x21575640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_End"; using Fn = Fn_Internal_End; };
    static ::System::Void Internal_End(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKER_INTERNAL_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKER_INTERNAL_END_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerMarker) == 0x8, "ProfilerMarker size mismatch");
static_assert(offsetof(ProfilerMarker, m_Ptr) == 0x0, "ProfilerMarker.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Profiling
