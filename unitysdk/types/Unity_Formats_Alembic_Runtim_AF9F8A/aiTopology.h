#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiTopology_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class aiTopology : ::System::Int32 {
    Points = 0,
    Lines = 1,
    Triangles = 2,
    Quads = 3,
};
static_assert(sizeof(aiTopology) == 0x4, "aiTopology enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Sdk
