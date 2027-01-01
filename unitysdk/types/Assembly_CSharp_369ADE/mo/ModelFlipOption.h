#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ModelFlipOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73242u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModelFlipOption : ::System::Int32 {
    FlipScale = 0,
    FlipRotation = 1,
    NotFlip = 2,
};
static_assert(sizeof(ModelFlipOption) == 0x4, "ModelFlipOption enum size mismatch");
} // namespace RPG::Client
