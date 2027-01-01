#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct WhitespaceHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1831u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WhitespaceHandling : ::System::Int32 {
    All = 0,
    Significant = 1,
    None = 2,
};
static_assert(sizeof(WhitespaceHandling) == 0x4, "WhitespaceHandling enum size mismatch");
} // namespace System::Xml
