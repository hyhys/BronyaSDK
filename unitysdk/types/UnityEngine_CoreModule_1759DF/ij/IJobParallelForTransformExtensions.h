#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/tr/TransformAccessArray.h"

namespace UnityEngine::Jobs {
namespace offsets {
struct IJobParallelForTransformExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJobParallelForTransformExtensions_TypeDefinitionIndex = 4427u;
#pragma pack(push, 1)
class IJobParallelForTransformExtensions : public ::Il2CppObject {
public:
    using TransformParallelForLoopStruct_1 = ::UnityEngine::Jobs::IJobParallelForTransformExtensions__TransformParallelForLoopStruct_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJobParallelForTransformExtensions) == 0x10, "IJobParallelForTransformExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Jobs
