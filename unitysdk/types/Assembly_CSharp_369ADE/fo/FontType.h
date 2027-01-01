#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FontType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75858u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FontType : ::System::Int32 {
    Default = 0,
    RPG_CN = 1,
    RPG_JP = 2,
    RPG_TH = 3,
    RPG_TR = 4,
    RPG_VI = 5,
};
static_assert(sizeof(FontType) == 0x4, "FontType enum size mismatch");
} // namespace RPG::Client
