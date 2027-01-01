#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MessageItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14975u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageItemType : ::System::Int32 {
    None = 0,
    Text = 1,
    Image = 2,
    Sticker = 3,
    Raid = 4,
    Video = 5,
    Link = 6,
};
static_assert(sizeof(MessageItemType) == 0x4, "MessageItemType enum size mismatch");
} // namespace RPG::GameCore
