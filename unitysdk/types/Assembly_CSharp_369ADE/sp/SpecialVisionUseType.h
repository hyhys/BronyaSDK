#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SpecialVisionUseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63474u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpecialVisionUseType : ::System::UInt32 {
    Times = 0u,
    CD = 1u,
};
static_assert(sizeof(SpecialVisionUseType) == 0x4, "SpecialVisionUseType enum size mismatch");
} // namespace RPG::Client
