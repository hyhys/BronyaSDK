#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EmojiGroupTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmojiGroupTypeEnum : ::System::Int32 {
    Unknown = 0,
    All = 1,
    ChatOnly = 2,
    MessageOnly = 3,
};
static_assert(sizeof(EmojiGroupTypeEnum) == 0x4, "EmojiGroupTypeEnum enum size mismatch");
} // namespace RPG::GameCore
