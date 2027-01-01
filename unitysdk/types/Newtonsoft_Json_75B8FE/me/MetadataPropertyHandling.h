#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct MetadataPropertyHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9730u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MetadataPropertyHandling : ::System::Int32 {
    Default = 0,
    ReadAhead = 1,
    Ignore = 2,
};
static_assert(sizeof(MetadataPropertyHandling) == 0x4, "MetadataPropertyHandling enum size mismatch");
} // namespace Newtonsoft::Json
