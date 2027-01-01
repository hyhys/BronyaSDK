#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"

#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_JOBSCHEDULEPARAMETERS_CTOR_OFFSET UNITYSDK_OFFSET(0x3F09080)

namespace Unity::Jobs::LowLevel::Unsafe {
namespace offsets {
struct JobsUtility__JobScheduleParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3968u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Dependency = 0x0u;
    static constexpr ::std::size_t kField_ScheduleMode = 0x10u;
    static constexpr ::std::size_t kField_ReflectionData = 0x18u;
    static constexpr ::std::size_t kField_JobDataPtr = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F09080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JobsUtility__JobScheduleParameters_TypeDefinitionIndex = 3968u;
#pragma pack(push, 1)
struct JobsUtility__JobScheduleParameters {
    ::Unity::Jobs::JobHandle Dependency; // 0x0
    ::System::Int32 ScheduleMode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::IntPtr ReflectionData; // 0x18
    ::System::IntPtr JobDataPtr; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, void*, ::System::IntPtr, ::Unity::Jobs::JobHandle, ::Unity::Jobs::LowLevel::Unsafe::ScheduleMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F09080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(void* a1, ::System::IntPtr a2, ::Unity::Jobs::JobHandle a3, ::Unity::Jobs::LowLevel::Unsafe::ScheduleMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_JOBSCHEDULEPARAMETERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, void*, ::System::IntPtr, ::Unity::Jobs::JobHandle, ::Unity::Jobs::LowLevel::Unsafe::ScheduleMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_JOBSCHEDULEPARAMETERS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JobsUtility__JobScheduleParameters) == 0x28, "JobsUtility__JobScheduleParameters size mismatch");
static_assert(offsetof(JobsUtility__JobScheduleParameters, Dependency) == 0x0, "JobsUtility__JobScheduleParameters.Dependency offset mismatch");
static_assert(offsetof(JobsUtility__JobScheduleParameters, ScheduleMode) == 0x10, "JobsUtility__JobScheduleParameters.ScheduleMode offset mismatch");
static_assert(offsetof(JobsUtility__JobScheduleParameters, ReflectionData) == 0x18, "JobsUtility__JobScheduleParameters.ReflectionData offset mismatch");
static_assert(offsetof(JobsUtility__JobScheduleParameters, JobDataPtr) == 0x20, "JobsUtility__JobScheduleParameters.JobDataPtr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Jobs::LowLevel::Unsafe
