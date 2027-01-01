#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14456u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsContentType : ::System::Int32 {
    None = 0,
    Text = 1,
    Post = 2,
    Image = 3,
    ChapterTitle = 4,
};
static_assert(sizeof(LimaoNewsContentType) == 0x4, "LimaoNewsContentType enum size mismatch");
} // namespace RPG::GameCore
