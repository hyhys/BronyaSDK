#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_CREATEMARKER_OFFSET UNITYSDK_OFFSET(0x21575580)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_SETMARKERMETADATA_OFFSET UNITYSDK_OFFSET(0x21575590)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_BEGINSAMPLEWITHMETADATA_OFFSET UNITYSDK_OFFSET(0x215755A0)
#define UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_ENDSAMPLE_OFFSET UNITYSDK_OFFSET(0x215755B0)

namespace Unity::Profiling::LowLevel::Unsafe {
namespace offsets {
struct ProfilerUnsafeUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateMarker = 0x21575580u;
    static constexpr ::std::uintptr_t kRva_SetMarkerMetadata = 0x21575590u;
    static constexpr ::std::uintptr_t kRva_BeginSampleWithMetadata = 0x215755A0u;
    static constexpr ::std::uintptr_t kRva_EndSample = 0x215755B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerUnsafeUtility_TypeDefinitionIndex = 3953u;
#pragma pack(push, 1)
class ProfilerUnsafeUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateMarker = ::System::IntPtr (*)(::System::String*, ::System::UInt16, ::Unity::Profiling::LowLevel::MarkerFlags, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateMarker { static constexpr ::std::uintptr_t rva = 0x21575580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMarker"; using Fn = Fn_CreateMarker; };
    static ::System::IntPtr CreateMarker(::System::String* a1, ::System::UInt16 a2, ::Unity::Profiling::LowLevel::MarkerFlags a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_CREATEMARKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::UInt16, ::Unity::Profiling::LowLevel::MarkerFlags, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_CREATEMARKER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetMarkerMetadata = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::String*, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_SetMarkerMetadata { static constexpr ::std::uintptr_t rva = 0x21575590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMarkerMetadata"; using Fn = Fn_SetMarkerMetadata; };
    static ::System::Void SetMarkerMetadata(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, ::System::Byte a4, ::System::Byte a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_SETMARKERMETADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::String*, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_SETMARKERMETADATA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BeginSampleWithMetadata = ::System::Void (*)(::System::IntPtr, ::System::Int32, void*, const ::MethodInfo*);
    struct Hook_BeginSampleWithMetadata { static constexpr ::std::uintptr_t rva = 0x215755A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSampleWithMetadata"; using Fn = Fn_BeginSampleWithMetadata; };
    static ::System::Void BeginSampleWithMetadata(::System::IntPtr a1, ::System::Int32 a2, void* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_BEGINSAMPLEWITHMETADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_BEGINSAMPLEWITHMETADATA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndSample = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_EndSample { static constexpr ::std::uintptr_t rva = 0x215755B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSample"; using Fn = Fn_EndSample; };
    static ::System::Void EndSample(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_ENDSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_PROFILING_LOWLEVEL_UNSAFE_PROFILERUNSAFEUTILITY_ENDSAMPLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerUnsafeUtility) == 0x10, "ProfilerUnsafeUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Profiling::LowLevel::Unsafe
