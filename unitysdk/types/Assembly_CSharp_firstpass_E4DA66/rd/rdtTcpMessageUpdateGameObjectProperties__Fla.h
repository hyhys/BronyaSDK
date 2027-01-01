#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Hdg {
namespace offsets {
struct rdtTcpMessageUpdateGameObjectProperties__Flags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class rdtTcpMessageUpdateGameObjectProperties__Flags : ::System::Int32 {
    UpdateEnabled = 1,
    UpdateTag = 2,
    UpdateLayer = 4,
};
static_assert(sizeof(rdtTcpMessageUpdateGameObjectProperties__Flags) == 0x4, "rdtTcpMessageUpdateGameObjectProperties__Flags enum size mismatch");
} // namespace Hdg
