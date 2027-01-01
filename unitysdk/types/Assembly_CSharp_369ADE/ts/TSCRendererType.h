#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TSCRendererType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73397u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TSCRendererType : ::System::Byte {
    None = 0u,
    Normal = 1u,
    Expand = 2u,
    ExpandSP = 3u,
};
static_assert(sizeof(TSCRendererType) == 0x1, "TSCRendererType enum size mismatch");
} // namespace RPG::Client
