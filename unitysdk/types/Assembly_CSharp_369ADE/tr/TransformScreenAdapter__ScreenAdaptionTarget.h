#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TransformScreenAdapter__ScreenAdaptionTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73525u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransformScreenAdapter__ScreenAdaptionTarget : ::System::Int32 {
    None = 0,
    Position = 1,
    Scale = 2,
    Rotation = 4,
};
static_assert(sizeof(TransformScreenAdapter__ScreenAdaptionTarget) == 0x4, "TransformScreenAdapter__ScreenAdaptionTarget enum size mismatch");
} // namespace RPG::Client
