#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct IndexFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46304u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IndexFormat : ::System::Int32 {
    Local = 0,
    Common = 1,
    Both = 2,
};
static_assert(sizeof(IndexFormat) == 0x4, "IndexFormat enum size mismatch");
} // namespace UnityEngine::ProBuilder
