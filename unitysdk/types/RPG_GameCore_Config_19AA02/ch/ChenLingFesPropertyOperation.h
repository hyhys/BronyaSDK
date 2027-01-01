#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesPropertyOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19230u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesPropertyOperation : ::System::Int32 {
    Replace = 0,
    Add = 1,
    Multiply = 2,
};
static_assert(sizeof(ChenLingFesPropertyOperation) == 0x4, "ChenLingFesPropertyOperation enum size mismatch");
} // namespace RPG::GameCore
