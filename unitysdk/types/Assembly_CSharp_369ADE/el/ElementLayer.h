#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ElementLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74002u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElementLayer : ::System::Int32 {
    None = 0,
    Element0 = 1,
    Element1 = 2,
    Element2 = 4,
    Element3 = 8,
    Element4 = 16,
    Element5 = 32,
    Element6 = 64,
    Element7 = 128,
    Element8 = 256,
};
static_assert(sizeof(ElementLayer) == 0x4, "ElementLayer enum size mismatch");
} // namespace RPG::Client
