#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct TriangulationDebugContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40341u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__tcx = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriangulationDebugContext_TypeDefinitionIndex = 40341u;
#pragma pack(push, 1)
class TriangulationDebugContext : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationContext* _tcx; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriangulationDebugContext) == 0x18, "TriangulationDebugContext size mismatch");
static_assert(offsetof(TriangulationDebugContext, _tcx) == 0x10, "TriangulationDebugContext._tcx offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
