#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EraStateTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17395u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EraStateTypeEnum : ::System::Int32 {
    Day = 0,
    Night = 1,
};
static_assert(sizeof(EraStateTypeEnum) == 0x4, "EraStateTypeEnum enum size mismatch");
} // namespace RPG::GameCore
