#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct NewLineHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1820u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NewLineHandling : ::System::Int32 {
    Replace = 0,
    Entitize = 1,
    None = 2,
};
static_assert(sizeof(NewLineHandling) == 0x4, "NewLineHandling enum size mismatch");
} // namespace System::Xml
