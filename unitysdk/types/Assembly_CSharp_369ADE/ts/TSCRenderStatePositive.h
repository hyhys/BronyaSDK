#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TSCRenderStatePositive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73390u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TSCRenderStatePositive : ::System::Byte {
    TSC = 0u,
    Hide = 1u,
    Show = 2u,
};
static_assert(sizeof(TSCRenderStatePositive) == 0x1, "TSCRenderStatePositive enum size mismatch");
} // namespace RPG::Client
