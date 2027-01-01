#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AISelectorComposeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16104u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AISelectorComposeType : ::System::Int32 {
    ByAnd = 0,
    ByOr = 1,
};
static_assert(sizeof(AISelectorComposeType) == 0x4, "AISelectorComposeType enum size mismatch");
} // namespace RPG::GameCore
