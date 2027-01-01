#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct DefaultValueHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9737u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DefaultValueHandling : ::System::Int32 {
    Include = 0,
    Ignore = 1,
    Populate = 2,
    IgnoreAndPopulate = 3,
};
static_assert(sizeof(DefaultValueHandling) == 0x4, "DefaultValueHandling enum size mismatch");
} // namespace Newtonsoft::Json
