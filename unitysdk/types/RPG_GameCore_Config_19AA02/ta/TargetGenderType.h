#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetGenderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15029u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetGenderType : ::System::Int32 {
    TARGET_GENDER_NONE = 0,
    TARGET_GENDER_MAN = 1,
    TARGET_GENDER_WOMAN = 2,
    TARGET_GENDER_ALL = 3,
};
static_assert(sizeof(TargetGenderType) == 0x4, "TargetGenderType enum size mismatch");
} // namespace RPG::GameCore
