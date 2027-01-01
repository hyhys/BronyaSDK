#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct IndexFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IndexFormat : ::System::Int32 {
    UInt16 = 0,
    UInt32 = 1,
};
static_assert(sizeof(IndexFormat) == 0x4, "IndexFormat enum size mismatch");
} // namespace UnityEngine::Rendering
