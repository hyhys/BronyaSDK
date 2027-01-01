#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct SelectMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2901u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SelectMode : ::System::Int32 {
    SelectRead = 0,
    SelectWrite = 1,
    SelectError = 2,
};
static_assert(sizeof(SelectMode) == 0x4, "SelectMode enum size mismatch");
} // namespace System::Net::Sockets
