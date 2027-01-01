#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROFILING_RECORDER_CTOR_OFFSET UNITYSDK_OFFSET(0x215B7F60)
#define UNITYENGINE_PROFILING_RECORDER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215B7F70)
#define UNITYENGINE_PROFILING_RECORDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x215B8110)
#define UNITYENGINE_PROFILING_RECORDER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x215B7F80)
#define UNITYENGINE_PROFILING_RECORDER_GET_OFFSET UNITYSDK_OFFSET(0x215B8020)
#define UNITYENGINE_PROFILING_RECORDER_GETINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B8090)
#define UNITYENGINE_PROFILING_RECORDER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x215B80A0)
#define UNITYENGINE_PROFILING_RECORDER_DISPOSENATIVE_OFFSET UNITYSDK_OFFSET(0x215B8010)
#define UNITYENGINE_PROFILING_RECORDER_GET_ELAPSEDNANOSECONDS_OFFSET UNITYSDK_OFFSET(0x215B80B0)
#define UNITYENGINE_PROFILING_RECORDER_GETELAPSEDNANOSECONDS_OFFSET UNITYSDK_OFFSET(0x215B80D0)
#define UNITYENGINE_PROFILING_RECORDER_GET_SAMPLEBLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x215B80E0)
#define UNITYENGINE_PROFILING_RECORDER_GETSAMPLEBLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x215B8100)

namespace UnityEngine::Profiling {
namespace offsets {
struct Recorder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4517u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_InvalidRecorder = 0x72B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B7F60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215B7F70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215B8110u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x215B7F80u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Get = 0x215B8020u;
    static constexpr ::std::uintptr_t kRva_GetInternal = 0x215B8090u;
    static constexpr ::std::uintptr_t kRva_get_isValid = 0x215B80A0u;
    static constexpr ::std::uintptr_t kRva_DisposeNative = 0x215B8010u;
    static constexpr ::std::uintptr_t kRva_get_elapsedNanoseconds = 0x215B80B0u;
    static constexpr ::std::uintptr_t kRva_GetElapsedNanoseconds = 0x215B80D0u;
    static constexpr ::std::uintptr_t kRva_get_sampleBlockCount = 0x215B80E0u;
    static constexpr ::std::uintptr_t kRva_GetSampleBlockCount = 0x215B8100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Recorder_TypeDefinitionIndex = 4517u;
#pragma pack(push, 1)
class Recorder : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Profiling::Recorder** StaticGet_s_InvalidRecorder() noexcept {
        return reinterpret_cast<::UnityEngine::Profiling::Recorder**>(::Il2CppClass::GetStaticFieldFromIndex(Recorder_TypeDefinitionIndex, 0x72B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215B7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215B8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x215B7F80u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Get = ::UnityEngine::Profiling::Recorder* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x215B8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::UnityEngine::Profiling::Recorder* Get(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Profiling::Recorder* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInternal = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetInternal { static constexpr ::std::uintptr_t rva = 0x215B8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternal"; using Fn = Fn_GetInternal; };
    static ::System::IntPtr GetInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_GETINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_GETINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_isValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isValid { static constexpr ::std::uintptr_t rva = 0x215B80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isValid"; using Fn = Fn_get_isValid; };
    ::System::Boolean get_isValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposeNative = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_DisposeNative { static constexpr ::std::uintptr_t rva = 0x215B8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeNative"; using Fn = Fn_DisposeNative; };
    static ::System::Void DisposeNative(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_DISPOSENATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_DISPOSENATIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_elapsedNanoseconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_elapsedNanoseconds { static constexpr ::std::uintptr_t rva = 0x215B80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_elapsedNanoseconds"; using Fn = Fn_get_elapsedNanoseconds; };
    ::System::Int64 get_elapsedNanoseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_GET_ELAPSEDNANOSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_GET_ELAPSEDNANOSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetElapsedNanoseconds = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetElapsedNanoseconds { static constexpr ::std::uintptr_t rva = 0x215B80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElapsedNanoseconds"; using Fn = Fn_GetElapsedNanoseconds; };
    ::System::Int64 GetElapsedNanoseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_GETELAPSEDNANOSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_GETELAPSEDNANOSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sampleBlockCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sampleBlockCount { static constexpr ::std::uintptr_t rva = 0x215B80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sampleBlockCount"; using Fn = Fn_get_sampleBlockCount; };
    ::System::Int32 get_sampleBlockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_GET_SAMPLEBLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_GET_SAMPLEBLOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSampleBlockCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSampleBlockCount { static constexpr ::std::uintptr_t rva = 0x215B8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSampleBlockCount"; using Fn = Fn_GetSampleBlockCount; };
    ::System::Int32 GetSampleBlockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_RECORDER_GETSAMPLEBLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_RECORDER_GETSAMPLEBLOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Recorder) == 0x18, "Recorder size mismatch");
static_assert(offsetof(Recorder, m_Ptr) == 0x10, "Recorder.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Profiling
