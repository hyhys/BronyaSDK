#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__GroupUnitSideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64656u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeGroupManager__GroupUnitSideType : ::System::Int32 {
    Client = 0,
    Server = 1,
};
static_assert(sizeof(RuntimeGroupManager__GroupUnitSideType) == 0x4, "RuntimeGroupManager__GroupUnitSideType enum size mismatch");
} // namespace RPG::Client
