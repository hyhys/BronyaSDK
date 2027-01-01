#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TextJoinOverrideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TextJoinOverrideType : ::System::Int32 {
    TextJoinItem = 0,
    CustomText = 1,
    AvatarID = 2,
    TextJoinConditionalItem = 3,
};
static_assert(sizeof(TextJoinOverrideType) == 0x4, "TextJoinOverrideType enum size mismatch");
} // namespace RPG::GameCore
