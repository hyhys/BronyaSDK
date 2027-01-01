#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::Jobs {
namespace offsets {
struct IJobExtensions__JobStruct_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3956u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_jobReflectionData = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJobExtensions__JobStruct_1_TypeDefinitionIndex = 3956u;
#pragma pack(push, 1)
struct IJobExtensions__JobStruct_1 {
    using ExecuteJobFunction = ::Unity::Jobs::IJobExtensions__JobStruct_1__ExecuteJobFunction;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Unity::Jobs
