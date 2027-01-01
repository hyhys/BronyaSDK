#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ConvinceToastType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25710u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConvinceToastType : ::System::Int32 {
    Start = 0,
    Success = 1,
    Failure = 2,
    SkillCast = 3,
};
static_assert(sizeof(ConvinceToastType) == 0x4, "ConvinceToastType enum size mismatch");
} // namespace RPG::GameCore
