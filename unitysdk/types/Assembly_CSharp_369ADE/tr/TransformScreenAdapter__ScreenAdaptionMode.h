#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TransformScreenAdapter__ScreenAdaptionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73524u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransformScreenAdapter__ScreenAdaptionMode : ::System::Int32 {
    None = 0,
    ManualAdaption = 1,
    AutoAdaption = 2,
};
static_assert(sizeof(TransformScreenAdapter__ScreenAdaptionMode) == 0x4, "TransformScreenAdapter__ScreenAdaptionMode enum size mismatch");
} // namespace RPG::Client
