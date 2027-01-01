#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

namespace UnityEngine {
namespace offsets {
struct VoxelIrradianceCacheData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4267u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoxelIrradianceCacheData_TypeDefinitionIndex = 4267u;
#pragma pack(push, 1)
class VoxelIrradianceCacheData : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoxelIrradianceCacheData) == 0x18, "VoxelIrradianceCacheData size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
