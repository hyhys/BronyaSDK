#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEnterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25668u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimEnterType : ::System::Int32 {
    Normal = 0,
    PipeEntry = 1,
};
static_assert(sizeof(FiveDimEnterType) == 0x4, "FiveDimEnterType enum size mismatch");
} // namespace RPG::GameCore
