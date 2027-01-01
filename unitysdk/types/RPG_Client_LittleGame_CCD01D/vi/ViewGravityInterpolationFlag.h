#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct ViewGravityInterpolationFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45082u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ViewGravityInterpolationFlag : ::System::Byte {
    None = 0u,
    GravityLine = 1u,
    GravityFieldRing = 2u,
};
static_assert(sizeof(ViewGravityInterpolationFlag) == 0x1, "ViewGravityInterpolationFlag enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
