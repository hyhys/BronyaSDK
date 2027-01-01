#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct rdtTcpMessageComponents__Property__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48853u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class rdtTcpMessageComponents__Property__Type : ::System::Int32 {
    Field = 0,
    Property = 1,
    Method = 2,
};
static_assert(sizeof(rdtTcpMessageComponents__Property__Type) == 0x4, "rdtTcpMessageComponents__Property__Type enum size mismatch");
} // namespace Hdg
