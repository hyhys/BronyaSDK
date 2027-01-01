#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct RenderingGlobalVars__capsuleConst_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39232u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderingGlobalVars__capsuleConst : ::System::Int32 {
    m_MAX_CAPSULE_COUNT = 60,
    m_MAX_CAPSULES_PER_TILE = 50,
};
static_assert(sizeof(RenderingGlobalVars__capsuleConst) == 0x4, "RenderingGlobalVars__capsuleConst enum size mismatch");
} // namespace RPG::CustomRP
