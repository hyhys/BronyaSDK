#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EmojiGenderEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13664u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmojiGenderEnum : ::System::Int32 {
    Unknown = 0,
    All = 1,
    Male = 2,
    Female = 3,
};
static_assert(sizeof(EmojiGenderEnum) == 0x4, "EmojiGenderEnum enum size mismatch");
} // namespace RPG::GameCore
