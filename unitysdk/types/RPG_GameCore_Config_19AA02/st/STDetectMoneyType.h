#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct STDetectMoneyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25592u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class STDetectMoneyType : ::System::Int32 {
    None = 0,
    CurrentPlayerNearest = 1,
    OwnerNearest = 2,
};
static_assert(sizeof(STDetectMoneyType) == 0x4, "STDetectMoneyType enum size mismatch");
} // namespace RPG::GameCore
