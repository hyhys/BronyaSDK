#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Booklet {
namespace offsets {
struct BookType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26094u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BookType : ::System::Int32 {
    TarotBook = 0,
};
static_assert(sizeof(BookType) == 0x4, "BookType enum size mismatch");
} // namespace RPG::GameCore::Booklet
