#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EHitDirectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10773u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EHitDirectionType : ::System::Int32 {
    Forward = 0,
    Back = 1,
    Left = 2,
    Right = 3,
};
static_assert(sizeof(EHitDirectionType) == 0x4, "EHitDirectionType enum size mismatch");
} // namespace RPG::GameCore
