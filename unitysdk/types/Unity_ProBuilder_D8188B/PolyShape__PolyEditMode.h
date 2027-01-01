#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct PolyShape__PolyEditMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46287u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PolyShape__PolyEditMode : ::System::Int32 {
    None = 0,
    Path = 1,
    Height = 2,
    Edit = 3,
};
static_assert(sizeof(PolyShape__PolyEditMode) == 0x4, "PolyShape__PolyEditMode enum size mismatch");
} // namespace UnityEngine::ProBuilder
