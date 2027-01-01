#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct SeekOrigin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 727u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SeekOrigin : ::System::Int32 {
    Begin = 0,
    Current = 1,
    End = 2,
};
static_assert(sizeof(SeekOrigin) == 0x4, "SeekOrigin enum size mismatch");
} // namespace System::IO
