#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ComponentMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46291u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComponentMode : ::System::Int32 {
    Vertex = 0,
    Edge = 1,
    Face = 2,
};
static_assert(sizeof(ComponentMode) == 0x4, "ComponentMode enum size mismatch");
} // namespace UnityEngine::ProBuilder
