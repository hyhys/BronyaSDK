#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SDFTextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73903u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDFTextType : ::System::Int32 {
    Dense = 0,
    Tall = 1,
    EnglishLike = 2,
};
static_assert(sizeof(SDFTextType) == 0x4, "SDFTextType enum size mismatch");
} // namespace RPG::Client
