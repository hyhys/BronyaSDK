#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GenderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10885u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GenderType : ::System::Int32 {
    GENDER_NONE = 0,
    GENDER_MAN = 1,
    GENDER_WOMAN = 2,
};
static_assert(sizeof(GenderType) == 0x4, "GenderType enum size mismatch");
} // namespace RPG::GameCore
