#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct SearchOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 726u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SearchOption : ::System::Int32 {
    TopDirectoryOnly = 0,
    AllDirectories = 1,
};
static_assert(sizeof(SearchOption) == 0x4, "SearchOption enum size mismatch");
} // namespace System::IO
