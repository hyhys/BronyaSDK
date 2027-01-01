#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/tr/TransformAccess.h"

namespace UnityEngine::Jobs {
namespace offsets {
struct IJobParallelForTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4426u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJobParallelForTransform_TypeDefinitionIndex = 4426u;
#pragma pack(push, 1)
class IJobParallelForTransform : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJobParallelForTransform) == 0x10, "IJobParallelForTransform size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Jobs
