#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Jobs::LowLevel::Unsafe {
namespace offsets {
struct JobRanges_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3964u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BatchSize = 0x0u;
    static constexpr ::std::size_t kField_NumJobs = 0x4u;
    static constexpr ::std::size_t kField_TotalIterationCount = 0x8u;
    static constexpr ::std::size_t kField_NumPhases = 0xCu;
    static constexpr ::std::size_t kField_StartEndIndex = 0x10u;
    static constexpr ::std::size_t kField_PhaseData = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JobRanges_TypeDefinitionIndex = 3964u;
#pragma pack(push, 1)
struct JobRanges {
    ::System::Int32 BatchSize; // 0x0
    ::System::Int32 NumJobs; // 0x4
    ::System::Int32 TotalIterationCount; // 0x8
    ::System::Int32 NumPhases; // 0xC
    ::System::IntPtr StartEndIndex; // 0x10
    ::System::IntPtr PhaseData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JobRanges) == 0x20, "JobRanges size mismatch");
static_assert(offsetof(JobRanges, BatchSize) == 0x0, "JobRanges.BatchSize offset mismatch");
static_assert(offsetof(JobRanges, NumJobs) == 0x4, "JobRanges.NumJobs offset mismatch");
static_assert(offsetof(JobRanges, TotalIterationCount) == 0x8, "JobRanges.TotalIterationCount offset mismatch");
static_assert(offsetof(JobRanges, NumPhases) == 0xC, "JobRanges.NumPhases offset mismatch");
static_assert(offsetof(JobRanges, StartEndIndex) == 0x10, "JobRanges.StartEndIndex offset mismatch");
static_assert(offsetof(JobRanges, PhaseData) == 0x18, "JobRanges.PhaseData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Jobs::LowLevel::Unsafe
