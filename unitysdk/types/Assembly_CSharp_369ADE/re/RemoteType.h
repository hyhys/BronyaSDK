#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Patch {
namespace offsets {
struct RemoteType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88470u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RemoteType : ::System::UInt16 {
    None = 0u,
    Source = 1u,
    Block = 2u,
    Zip = 4u,
    Patch = 8u,
};
static_assert(sizeof(RemoteType) == 0x2, "RemoteType enum size mismatch");
} // namespace RPG::Client::Patch
