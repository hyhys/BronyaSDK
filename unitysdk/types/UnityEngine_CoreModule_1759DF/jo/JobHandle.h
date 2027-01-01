#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITY_JOBS_JOBHANDLE_COMPLETE_OFFSET UNITYSDK_OFFSET(0x3F09050)
#define UNITY_JOBS_JOBHANDLE_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x3F09070)
#define UNITY_JOBS_JOBHANDLE_SCHEDULEBATCHEDJOBS_OFFSET UNITYSDK_OFFSET(0x21575220)
#define UNITY_JOBS_JOBHANDLE_COMPLETEINTERNAL_OFFSET UNITYSDK_OFFSET(0x215751F0)
#define UNITY_JOBS_JOBHANDLE_ISCOMPLETEINTERNAL_OFFSET UNITYSDK_OFFSET(0x21575210)
#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIES_OFFSET UNITYSDK_OFFSET(0x21575230)
#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_OFFSET UNITYSDK_OFFSET(0x21575270)
#define UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_INJECTED_OFFSET UNITYSDK_OFFSET(0x215752B0)

namespace Unity::Jobs {
namespace offsets {
struct JobHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3962u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jobGroup = 0x0u;
    static constexpr ::std::size_t kField_version = 0x8u;
    static constexpr ::std::uintptr_t kRva_Complete = 0x3F09050u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x3F09070u;
    static constexpr ::std::uintptr_t kRva_ScheduleBatchedJobs = 0x21575220u;
    static constexpr ::std::uintptr_t kRva_CompleteInternal = 0x215751F0u;
    static constexpr ::std::uintptr_t kRva_IsCompleteInternal = 0x21575210u;
    static constexpr ::std::uintptr_t kRva_CombineDependencies = 0x21575230u;
    static constexpr ::std::uintptr_t kRva_CombineDependenciesInternal2 = 0x21575270u;
    static constexpr ::std::uintptr_t kRva_CombineDependenciesInternal2_Injected = 0x215752B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JobHandle_TypeDefinitionIndex = 3962u;
#pragma pack(push, 1)
struct JobHandle {
    ::System::IntPtr jobGroup; // 0x0
    ::System::Int32 version; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Complete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Complete { static constexpr ::std::uintptr_t rva = 0x3F09050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete; };
    ::System::Void Complete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_JOBHANDLE_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_JOBHANDLE_COMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x3F09070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_JOBHANDLE_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_JOBHANDLE_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ScheduleBatchedJobs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ScheduleBatchedJobs { static constexpr ::std::uintptr_t rva = 0x21575220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleBatchedJobs"; using Fn = Fn_ScheduleBatchedJobs; };
    static ::System::Void ScheduleBatchedJobs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_JOBHANDLE_SCHEDULEBATCHEDJOBS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_JOBHANDLE_SCHEDULEBATCHEDJOBS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CompleteInternal = ::System::Void (*)(::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_CompleteInternal { static constexpr ::std::uintptr_t rva = 0x215751F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteInternal"; using Fn = Fn_CompleteInternal; };
    static ::System::Void CompleteInternal(::Unity::Jobs::JobHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_JOBHANDLE_COMPLETEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_JOBHANDLE_COMPLETEINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCompleteInternal = ::System::Boolean (*)(::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_IsCompleteInternal { static constexpr ::std::uintptr_t rva = 0x21575210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCompleteInternal"; using Fn = Fn_IsCompleteInternal; };
    static ::System::Boolean IsCompleteInternal(::Unity::Jobs::JobHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_JOBHANDLE_ISCOMPLETEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_JOBHANDLE_ISCOMPLETEINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CombineDependencies = ::Unity::Jobs::JobHandle (*)(::Unity::Jobs::JobHandle, ::Unity::Jobs::JobHandle, const ::MethodInfo*);
    struct Hook_CombineDependencies { static constexpr ::std::uintptr_t rva = 0x21575230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineDependencies"; using Fn = Fn_CombineDependencies; };
    static ::Unity::Jobs::JobHandle CombineDependencies(::Unity::Jobs::JobHandle a1, ::Unity::Jobs::JobHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Jobs::JobHandle (*)(::Unity::Jobs::JobHandle, ::Unity::Jobs::JobHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CombineDependenciesInternal2 = ::Unity::Jobs::JobHandle (*)(::Unity::Jobs::JobHandle*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_CombineDependenciesInternal2 { static constexpr ::std::uintptr_t rva = 0x21575270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineDependenciesInternal2"; using Fn = Fn_CombineDependenciesInternal2; };
    static ::Unity::Jobs::JobHandle CombineDependenciesInternal2(::Unity::Jobs::JobHandle* a1, ::Unity::Jobs::JobHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Jobs::JobHandle (*)(::Unity::Jobs::JobHandle*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CombineDependenciesInternal2_Injected = ::System::Void (*)(::Unity::Jobs::JobHandle*, ::Unity::Jobs::JobHandle*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_CombineDependenciesInternal2_Injected { static constexpr ::std::uintptr_t rva = 0x215752B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineDependenciesInternal2_Injected"; using Fn = Fn_CombineDependenciesInternal2_Injected; };
    static ::System::Void CombineDependenciesInternal2_Injected(::Unity::Jobs::JobHandle* a1, ::Unity::Jobs::JobHandle* a2, ::Unity::Jobs::JobHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Unity::Jobs::JobHandle*, ::Unity::Jobs::JobHandle*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_JOBHANDLE_COMBINEDEPENDENCIESINTERNAL2_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JobHandle) == 0x10, "JobHandle size mismatch");
static_assert(offsetof(JobHandle, jobGroup) == 0x0, "JobHandle.jobGroup offset mismatch");
static_assert(offsetof(JobHandle, version) == 0x8, "JobHandle.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Jobs
