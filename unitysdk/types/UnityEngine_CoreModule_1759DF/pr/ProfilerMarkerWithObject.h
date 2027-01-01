#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITY_PROFILING_PROFILERMARKERWITHOBJECT_CREATE_OFFSET UNITYSDK_OFFSET(0x21575840)
#define UNITY_PROFILING_PROFILERMARKERWITHOBJECT_END_OFFSET UNITYSDK_OFFSET(0x3F09120)
#define UNITY_PROFILING_PROFILERMARKERWITHOBJECT_BEGIN_OFFSET UNITYSDK_OFFSET(0x3F09250)

namespace Unity::Profiling {
namespace offsets {
struct ProfilerMarkerWithObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3950u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__marker = 0x0u;
    static constexpr ::std::size_t kField__metadataCount = 0x8u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21575840u;
    static constexpr ::std::uintptr_t kRva_End = 0x3F09120u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x3F09250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerMarkerWithObject_TypeDefinitionIndex = 3950u;
#pragma pack(push, 1)
struct ProfilerMarkerWithObject {
    ::System::IntPtr _marker; // 0x0
    ::System::Int32 _metadataCount; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::Unity::Profiling::ProfilerMarkerWithObject (*)(::System::String*, ::System::String*, ::System::String*, ::Unity::Profiling::LowLevel::MarkerFlags, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21575840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Unity::Profiling::ProfilerMarkerWithObject Create(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Unity::Profiling::LowLevel::MarkerFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKERWITHOBJECT_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Profiling::ProfilerMarkerWithObject (*)(::System::String*, ::System::String*, ::System::String*, ::Unity::Profiling::LowLevel::MarkerFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKERWITHOBJECT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_End = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_End { static constexpr ::std::uintptr_t rva = 0x3F09120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "End"; using Fn = Fn_End; };
    ::System::Void End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKERWITHOBJECT_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKERWITHOBJECT_END_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x3F09250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    ::System::Void Begin(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_PROFILERMARKERWITHOBJECT_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_PROFILERMARKERWITHOBJECT_BEGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerMarkerWithObject) == 0x10, "ProfilerMarkerWithObject size mismatch");
static_assert(offsetof(ProfilerMarkerWithObject, _marker) == 0x0, "ProfilerMarkerWithObject._marker offset mismatch");
static_assert(offsetof(ProfilerMarkerWithObject, _metadataCount) == 0x8, "ProfilerMarkerWithObject._metadataCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Profiling
