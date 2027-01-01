#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::InteropServices {
namespace offsets {
struct ComInterfaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1405u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComInterfaceType : ::System::Int32 {
    InterfaceIsDual = 0,
    InterfaceIsIUnknown = 1,
    InterfaceIsIDispatch = 2,
    InterfaceIsIInspectable = 3,
};
static_assert(sizeof(ComInterfaceType) == 0x4, "ComInterfaceType enum size mismatch");
} // namespace System::Runtime::InteropServices
