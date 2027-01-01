#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Jobs {
namespace offsets {
struct IJobParallelForExtensions__ParallelForJobStruct_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3960u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_jobReflectionData = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJobParallelForExtensions__ParallelForJobStruct_1_TypeDefinitionIndex = 3960u;
#pragma pack(push, 1)
struct IJobParallelForExtensions__ParallelForJobStruct_1 {
    using ExecuteJobFunction = ::Unity::Jobs::IJobParallelForExtensions__ParallelForJobStruct_1__ExecuteJobFunction;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Unity::Jobs
