#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct MemberSerialization_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9742u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MemberSerialization : ::System::Int32 {
    OptOut = 0,
    OptIn = 1,
    Fields = 2,
};
static_assert(sizeof(MemberSerialization) == 0x4, "MemberSerialization enum size mismatch");
} // namespace Newtonsoft::Json
