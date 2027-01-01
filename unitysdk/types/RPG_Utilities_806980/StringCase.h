#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StringCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36903u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StringCase : ::System::Int32 {
    Original = 0,
    LowerCase = 1,
    UpperCase = 2,
};
static_assert(sizeof(StringCase) == 0x4, "StringCase enum size mismatch");
} // namespace RPG::Client
