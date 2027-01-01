#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct rdtSerializerContainerArray__ListType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48832u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class rdtSerializerContainerArray__ListType : ::System::Int32 {
    Array = 0,
    List = 1,
};
static_assert(sizeof(rdtSerializerContainerArray__ListType) == 0x4, "rdtSerializerContainerArray__ListType enum size mismatch");
} // namespace Hdg
