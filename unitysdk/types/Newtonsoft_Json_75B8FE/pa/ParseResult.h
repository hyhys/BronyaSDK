#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ParseResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9793u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParseResult : ::System::Int32 {
    None = 0,
    Success = 1,
    Overflow = 2,
    Invalid = 3,
};
static_assert(sizeof(ParseResult) == 0x4, "ParseResult enum size mismatch");
} // namespace Newtonsoft::Json::Utilities
