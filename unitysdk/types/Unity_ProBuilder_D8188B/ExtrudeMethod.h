#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ExtrudeMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46306u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExtrudeMethod : ::System::Int32 {
    IndividualFaces = 0,
    VertexNormal = 1,
    FaceNormal = 2,
};
static_assert(sizeof(ExtrudeMethod) == 0x4, "ExtrudeMethod enum size mismatch");
} // namespace UnityEngine::ProBuilder
