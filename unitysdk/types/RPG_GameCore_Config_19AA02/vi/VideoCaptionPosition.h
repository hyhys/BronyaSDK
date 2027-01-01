#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VideoCaptionPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17796u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VideoCaptionPosition : ::System::Int32 {
    Bottom = 0,
    Center = 1,
    Top = 2,
};
static_assert(sizeof(VideoCaptionPosition) == 0x4, "VideoCaptionPosition enum size mismatch");
} // namespace RPG::GameCore
