#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Clipping__OutCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46247u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Clipping__OutCode : ::System::Int32 {
    Inside = 0,
    Left = 1,
    Right = 2,
    Bottom = 4,
    Top = 8,
};
static_assert(sizeof(Clipping__OutCode) == 0x4, "Clipping__OutCode enum size mismatch");
} // namespace UnityEngine::ProBuilder
