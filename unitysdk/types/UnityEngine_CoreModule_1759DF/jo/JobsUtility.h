#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"

#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETJOBRANGE_OFFSET UNITYSDK_OFFSET(0x215752D0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETWORKSTEALINGRANGE_OFFSET UNITYSDK_OFFSET(0x215752F0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_OFFSET UNITYSDK_OFFSET(0x21575300)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_OFFSET UNITYSDK_OFFSET(0x21575350)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_OFFSET UNITYSDK_OFFSET(0x215753A0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_OFFSET UNITYSDK_OFFSET(0x215753F0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_OFFSET_2 UNITYSDK_OFFSET(0x21575400)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETJOBQUEUEWORKERTHREADCOUNT_OFFSET UNITYSDK_OFFSET(0x21575430)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_JOBWORKERMAXIMUMCOUNT_OFFSET UNITYSDK_OFFSET(0x21575440)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_JOBWORKERCOUNT_OFFSET UNITYSDK_OFFSET(0x21575450)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETBGJOBQUEUEWORKERTHREADCOUNT_OFFSET UNITYSDK_OFFSET(0x21575460)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SETBGJOBQUEUEMAXIMUMACTIVETHREADCOUNT_OFFSET UNITYSDK_OFFSET(0x21575470)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_BGJOBWORKERMAXIMUMCOUNT_OFFSET UNITYSDK_OFFSET(0x21575480)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_BGJOBWORKERCOUNT_OFFSET UNITYSDK_OFFSET(0x21575490)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SET_BGJOBWORKERCOUNT_OFFSET UNITYSDK_OFFSET(0x215754A0)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21575340)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21575390)
#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_INJECTED_OFFSET UNITYSDK_OFFSET(0x215753E0)

namespace Unity::Jobs::LowLevel::Unsafe {
namespace offsets {
struct JobsUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetJobRange = 0x215752D0u;
    static constexpr ::std::uintptr_t kRva_GetWorkStealingRange = 0x215752F0u;
    static constexpr ::std::uintptr_t kRva_Schedule = 0x21575300u;
    static constexpr ::std::uintptr_t kRva_ScheduleParallelFor = 0x21575350u;
    static constexpr ::std::uintptr_t kRva_ScheduleParallelForTransform = 0x215753A0u;
    static constexpr ::std::uintptr_t kRva_CreateJobReflectionData = 0x215753F0u;
    static constexpr ::std::uintptr_t kRva_CreateJobReflectionData_2 = 0x21575400u;
    static constexpr ::std::uintptr_t kRva_GetJobQueueWorkerThreadCount = 0x21575430u;
    static constexpr ::std::uintptr_t kRva_get_JobWorkerMaximumCount = 0x21575440u;
    static constexpr ::std::uintptr_t kRva_get_JobWorkerCount = 0x21575450u;
    static constexpr ::std::uintptr_t kRva_GetBgJobQueueWorkerThreadCount = 0x21575460u;
    static constexpr ::std::uintptr_t kRva_SetBgJobQueueMaximumActiveThreadCount = 0x21575470u;
    static constexpr ::std::uintptr_t kRva_get_BgJobWorkerMaximumCount = 0x21575480u;
    static constexpr ::std::uintptr_t kRva_get_BgJobWorkerCount = 0x21575490u;
    static constexpr ::std::uintptr_t kRva_set_BgJobWorkerCount = 0x215754A0u;
    static constexpr ::std::uintptr_t kRva_Schedule_Injected = 0x21575340u;
    static constexpr ::std::uintptr_t kRva_ScheduleParallelFor_Injected = 0x21575390u;
    static constexpr ::std::uintptr_t kRva_ScheduleParallelForTransform_Injected = 0x215753E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JobsUtility_TypeDefinitionIndex = 3967u;
#pragma pack(push, 1)
class JobsUtility : public ::Il2CppObject {
public:
    using JobScheduleParameters = ::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetJobRange = ::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobRanges*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetJobRange { static constexpr ::std::uintptr_t rva = 0x215752D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJobRange"; using Fn = Fn_GetJobRange; };
    static ::System::Void GetJobRange(::Unity::Jobs::LowLevel::Unsafe::JobRanges* a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETJOBRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobRanges*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETJOBRANGE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetWorkStealingRange = ::System::Boolean (*)(::Unity::Jobs::LowLevel::Unsafe::JobRanges*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetWorkStealingRange { static constexpr ::std::uintptr_t rva = 0x215752F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkStealingRange"; using Fn = Fn_GetWorkStealingRange; };
    static ::System::Boolean GetWorkStealingRange(::Unity::Jobs::LowLevel::Unsafe::JobRanges* a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETWORKSTEALINGRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Unity::Jobs::LowLevel::Unsafe::JobRanges*, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETWORKSTEALINGRANGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Schedule = ::Unity::Jobs::JobHandle (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, const ::MethodInfo*);
    struct Hook_Schedule { static constexpr ::std::uintptr_t rva = 0x21575300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Schedule"; using Fn = Fn_Schedule; };
    static ::Unity::Jobs::JobHandle Schedule(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Jobs::JobHandle (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ScheduleParallelFor = ::Unity::Jobs::JobHandle (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ScheduleParallelFor { static constexpr ::std::uintptr_t rva = 0x21575350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleParallelFor"; using Fn = Fn_ScheduleParallelFor; };
    static ::Unity::Jobs::JobHandle ScheduleParallelFor(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Jobs::JobHandle (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ScheduleParallelForTransform = ::Unity::Jobs::JobHandle (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ScheduleParallelForTransform { static constexpr ::std::uintptr_t rva = 0x215753A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleParallelForTransform"; using Fn = Fn_ScheduleParallelForTransform; };
    static ::Unity::Jobs::JobHandle ScheduleParallelForTransform(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Jobs::JobHandle (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateJobReflectionData = ::System::IntPtr (*)(::System::Type*, ::System::Type*, ::Unity::Jobs::LowLevel::Unsafe::JobType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateJobReflectionData { static constexpr ::std::uintptr_t rva = 0x215753F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJobReflectionData"; using Fn = Fn_CreateJobReflectionData; };
    static ::System::IntPtr CreateJobReflectionData(::System::Type* a1, ::System::Type* a2, ::Unity::Jobs::LowLevel::Unsafe::JobType a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Type*, ::System::Type*, ::Unity::Jobs::LowLevel::Unsafe::JobType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateJobReflectionData_2 = ::System::IntPtr (*)(::System::Type*, ::Unity::Jobs::LowLevel::Unsafe::JobType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateJobReflectionData_2 { static constexpr ::std::uintptr_t rva = 0x21575400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJobReflectionData"; using Fn = Fn_CreateJobReflectionData_2; };
    static ::System::IntPtr CreateJobReflectionData_2(::System::Type* a1, ::Unity::Jobs::LowLevel::Unsafe::JobType a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Type*, ::Unity::Jobs::LowLevel::Unsafe::JobType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_CREATEJOBREFLECTIONDATA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetJobQueueWorkerThreadCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetJobQueueWorkerThreadCount { static constexpr ::std::uintptr_t rva = 0x21575430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJobQueueWorkerThreadCount"; using Fn = Fn_GetJobQueueWorkerThreadCount; };
    static ::System::Int32 GetJobQueueWorkerThreadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETJOBQUEUEWORKERTHREADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETJOBQUEUEWORKERTHREADCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_JobWorkerMaximumCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_JobWorkerMaximumCount { static constexpr ::std::uintptr_t rva = 0x21575440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JobWorkerMaximumCount"; using Fn = Fn_get_JobWorkerMaximumCount; };
    static ::System::Int32 get_JobWorkerMaximumCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_JOBWORKERMAXIMUMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_JOBWORKERMAXIMUMCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_JobWorkerCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_JobWorkerCount { static constexpr ::std::uintptr_t rva = 0x21575450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JobWorkerCount"; using Fn = Fn_get_JobWorkerCount; };
    static ::System::Int32 get_JobWorkerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_JOBWORKERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_JOBWORKERCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBgJobQueueWorkerThreadCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetBgJobQueueWorkerThreadCount { static constexpr ::std::uintptr_t rva = 0x21575460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBgJobQueueWorkerThreadCount"; using Fn = Fn_GetBgJobQueueWorkerThreadCount; };
    static ::System::Int32 GetBgJobQueueWorkerThreadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETBGJOBQUEUEWORKERTHREADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GETBGJOBQUEUEWORKERTHREADCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetBgJobQueueMaximumActiveThreadCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetBgJobQueueMaximumActiveThreadCount { static constexpr ::std::uintptr_t rva = 0x21575470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBgJobQueueMaximumActiveThreadCount"; using Fn = Fn_SetBgJobQueueMaximumActiveThreadCount; };
    static ::System::Void SetBgJobQueueMaximumActiveThreadCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SETBGJOBQUEUEMAXIMUMACTIVETHREADCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SETBGJOBQUEUEMAXIMUMACTIVETHREADCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BgJobWorkerMaximumCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_BgJobWorkerMaximumCount { static constexpr ::std::uintptr_t rva = 0x21575480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgJobWorkerMaximumCount"; using Fn = Fn_get_BgJobWorkerMaximumCount; };
    static ::System::Int32 get_BgJobWorkerMaximumCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_BGJOBWORKERMAXIMUMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_BGJOBWORKERMAXIMUMCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BgJobWorkerCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_BgJobWorkerCount { static constexpr ::std::uintptr_t rva = 0x21575490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgJobWorkerCount"; using Fn = Fn_get_BgJobWorkerCount; };
    static ::System::Int32 get_BgJobWorkerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_BGJOBWORKERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_GET_BGJOBWORKERCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_BgJobWorkerCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_BgJobWorkerCount { static constexpr ::std::uintptr_t rva = 0x215754A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BgJobWorkerCount"; using Fn = Fn_set_BgJobWorkerCount; };
    static ::System::Void set_BgJobWorkerCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SET_BGJOBWORKERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SET_BGJOBWORKERCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Schedule_Injected = ::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_Schedule_Injected { static constexpr ::std::uintptr_t rva = 0x21575340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Schedule_Injected"; using Fn = Fn_Schedule_Injected; };
    static ::System::Void Schedule_Injected(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters* a1, ::Unity::Jobs::JobHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ScheduleParallelFor_Injected = ::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::System::Int32, ::System::Int32, ::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_ScheduleParallelFor_Injected { static constexpr ::std::uintptr_t rva = 0x21575390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleParallelFor_Injected"; using Fn = Fn_ScheduleParallelFor_Injected; };
    static ::System::Void ScheduleParallelFor_Injected(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters* a1, ::System::Int32 a2, ::System::Int32 a3, ::Unity::Jobs::JobHandle* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::System::Int32, ::System::Int32, ::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFOR_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ScheduleParallelForTransform_Injected = ::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::System::IntPtr, ::Unity::Jobs::JobHandle*, const ::MethodInfo*);
    struct Hook_ScheduleParallelForTransform_Injected { static constexpr ::std::uintptr_t rva = 0x215753E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleParallelForTransform_Injected"; using Fn = Fn_ScheduleParallelForTransform_Injected; };
    static ::System::Void ScheduleParallelForTransform_Injected(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters* a1, ::System::IntPtr a2, ::Unity::Jobs::JobHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Unity::Jobs::LowLevel::Unsafe::JobsUtility__JobScheduleParameters*, ::System::IntPtr, ::Unity::Jobs::JobHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_SCHEDULEPARALLELFORTRANSFORM_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JobsUtility) == 0x10, "JobsUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Jobs::LowLevel::Unsafe
