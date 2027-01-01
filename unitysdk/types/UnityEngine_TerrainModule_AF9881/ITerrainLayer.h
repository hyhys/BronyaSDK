#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ITerrainLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5352u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITerrainLayer_TypeDefinitionIndex = 5352u;
#pragma pack(push, 1)
class ITerrainLayer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITerrainLayer) == 0x10, "ITerrainLayer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
