#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BookSeries__CollectStateEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69506u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BookSeries__CollectStateEnum : ::System::Int32 {
    NotStart = 1,
    Collecting = 2,
    CollectFinish = 3,
    Count = 4,
};
static_assert(sizeof(BookSeries__CollectStateEnum) == 0x4, "BookSeries__CollectStateEnum enum size mismatch");
} // namespace RPG::Client
