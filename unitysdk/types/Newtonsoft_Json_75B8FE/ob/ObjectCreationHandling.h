#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct ObjectCreationHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9743u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ObjectCreationHandling : ::System::Int32 {
    Auto = 0,
    Reuse = 1,
    Replace = 2,
};
static_assert(sizeof(ObjectCreationHandling) == 0x4, "ObjectCreationHandling enum size mismatch");
} // namespace Newtonsoft::Json
