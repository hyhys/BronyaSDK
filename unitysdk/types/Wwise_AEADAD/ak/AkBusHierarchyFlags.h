#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkBusHierarchyFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46625u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkBusHierarchyFlags : ::System::Int32 {
    AkBusHierarchy_Primary = 1,
    AkBusHierarchy_Secondary = 2,
    AkBusHierarchy_IsMaster = 128,
};
static_assert(sizeof(AkBusHierarchyFlags) == 0x4, "AkBusHierarchyFlags enum size mismatch");
