#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimVCameraBlendHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19396u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimVCameraBlendHint : ::System::Int32 {
    LinearPosition = 0,
    CylindricalPosition = 2,
};
static_assert(sizeof(FiveDimVCameraBlendHint) == 0x4, "FiveDimVCameraBlendHint enum size mismatch");
} // namespace RPG::GameCore
