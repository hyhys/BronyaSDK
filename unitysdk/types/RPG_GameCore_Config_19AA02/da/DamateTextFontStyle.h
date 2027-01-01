#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DamateTextFontStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25841u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DamateTextFontStyle : ::System::Int32 {
    Default = 0,
    SilverWolf999 = 1,
};
static_assert(sizeof(DamateTextFontStyle) == 0x4, "DamateTextFontStyle enum size mismatch");
} // namespace RPG::GameCore
