#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct PreserveReferencesHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9733u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PreserveReferencesHandling : ::System::Int32 {
    None = 0,
    Objects = 1,
    Arrays = 2,
    All = 3,
};
static_assert(sizeof(PreserveReferencesHandling) == 0x4, "PreserveReferencesHandling enum size mismatch");
} // namespace Newtonsoft::Json
