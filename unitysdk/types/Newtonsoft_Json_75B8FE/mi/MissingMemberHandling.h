#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct MissingMemberHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9758u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissingMemberHandling : ::System::Int32 {
    Ignore = 0,
    Error = 1,
};
static_assert(sizeof(MissingMemberHandling) == 0x4, "MissingMemberHandling enum size mismatch");
} // namespace Newtonsoft::Json
