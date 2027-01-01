#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TSCRenderStateNegative_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73391u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TSCRenderStateNegative : ::System::Byte {
    TSC = 0u,
    Show = 1u,
    Hide = 2u,
};
static_assert(sizeof(TSCRenderStateNegative) == 0x1, "TSCRenderStateNegative enum size mismatch");
} // namespace RPG::Client
