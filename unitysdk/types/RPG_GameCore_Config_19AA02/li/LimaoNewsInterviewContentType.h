#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsInterviewContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14437u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsInterviewContentType : ::System::Int32 {
    None = 0,
    Text = 1,
    Line = 2,
    Image = 3,
    ChapterTitle = 4,
    GrayFrameText = 5,
    WhiteFrameText = 6,
};
static_assert(sizeof(LimaoNewsInterviewContentType) == 0x4, "LimaoNewsInterviewContentType enum size mismatch");
} // namespace RPG::GameCore
