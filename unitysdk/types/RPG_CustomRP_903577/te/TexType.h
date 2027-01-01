#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct TexType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39481u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TexType : ::System::Int32 {
    PNG = 0,
    TGA = 1,
    JPG = 2,
};
static_assert(sizeof(TexType) == 0x4, "TexType enum size mismatch");
} // namespace RPG::CustomRP
