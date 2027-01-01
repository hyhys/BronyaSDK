#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BookContentData__BookContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69503u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BookContentData__BookContentType : ::System::Int32 {
    None = 0,
    Text = 1,
    Picture = 2,
};
static_assert(sizeof(BookContentData__BookContentType) == 0x4, "BookContentData__BookContentType enum size mismatch");
} // namespace RPG::Client
