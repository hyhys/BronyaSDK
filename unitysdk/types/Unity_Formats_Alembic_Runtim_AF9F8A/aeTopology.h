#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aeTopology_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47638u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class aeTopology : ::System::Int32 {
    Points = 0,
    Lines = 1,
    Triangles = 2,
    Quads = 3,
};
static_assert(sizeof(aeTopology) == 0x4, "aeTopology enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Sdk
