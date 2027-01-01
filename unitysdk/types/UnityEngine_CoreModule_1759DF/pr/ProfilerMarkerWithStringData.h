#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITY_PROFILING_PROFILERMARKERWITHSTRINGDATA_CREATE_OFFSET UNITYSDK_OFFSET(0x21575A80)
#define UNITY_PROFILING_PROFILERMARKERWITHSTRINGDATA_END_OFFSET UNITYSDK_OFFSET(0x3F09120)
#define UNITY_PROFILING_PROFILERMARKERWITHSTRINGDATA_BEGIN_OFFSET UNITYSDK_OFFSET(0x3F09260)

namespace Unity::Profiling {
namespace offsets {
struct ProfilerMarkerWithStringData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3948u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__marker = 0x0u;
    static constexpr ::std::size_t kField__metadataCount = 0x8u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21575A80u;
    static constexpr ::std::uintptr_t kRva_End = 0x3F09120u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x3F09260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerMarkerWithStringData_TypeDefinitionIndex = 3948u;
#pragma pack(push, 1)
struct ProfilerMarkerWithStringData {
    ::System::IntPtr _marker; // 0x0
    ::System::Int32 _metadataCount; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::Unity::Profiling::ProfilerMarkerWithStringData (*)(::System::String*, ::System::String*, ::System::String*, ::Unity::Profiling::LowLevel::MarkerFlags, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21575A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Unity::Profiling::ProfilerMarkerWithStringData Create(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Unity::Profiling::LowLevel::MarkerFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKERWITHSTRINGDATA_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Profiling::ProfilerMarkerWithStringData (*)(::System::String*, ::System::String*, ::System::String*, ::Unity::Profiling::LowLevel::MarkerFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKERWITHSTRINGDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x3F09120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKERWITHSTRINGDATA_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKERWITHSTRINGDATA_END_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x3F09260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKERWITHSTRINGDATA_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKERWITHSTRINGDATA_BEGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerMarkerWithStringData) == 0x10, "ProfilerMarkerWithStringData size mismatch");
static_assert(offsetof(ProfilerMarkerWithStringData, _marker) == 0x0, "ProfilerMarkerWithStringData._marker offset mismatch");
static_assert(offsetof(ProfilerMarkerWithStringData, _metadataCount) == 0x8, "ProfilerMarkerWithStringData._metadataCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Profiling
