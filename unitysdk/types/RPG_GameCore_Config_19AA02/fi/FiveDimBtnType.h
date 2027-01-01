#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimBtnType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19291u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimBtnType : ::System::Int32 {
    Jump = 0,
    Skill = 1,
    Flute = 2,
};
static_assert(sizeof(FiveDimBtnType) == 0x4, "FiveDimBtnType enum size mismatch");
} // namespace RPG::GameCore
