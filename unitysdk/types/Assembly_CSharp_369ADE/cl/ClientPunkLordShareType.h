#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ClientPunkLordShareType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69891u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClientPunkLordShareType : ::System::Int32 {
    None = 0,
    Friend = 1,
    All = 2,
};
static_assert(sizeof(ClientPunkLordShareType) == 0x4, "ClientPunkLordShareType enum size mismatch");
} // namespace RPG::Client
