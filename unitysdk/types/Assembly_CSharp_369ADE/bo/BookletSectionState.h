#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BookletSectionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75671u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BookletSectionState : ::System::Int32 {
    Hidden = 0,
    Locked = 1,
    Readable = 2,
    HasRead = 3,
};
static_assert(sizeof(BookletSectionState) == 0x4, "BookletSectionState enum size mismatch");
} // namespace RPG::Client
