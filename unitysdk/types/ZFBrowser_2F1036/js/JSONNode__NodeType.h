#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct JSONNode__NodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41097u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JSONNode__NodeType : ::System::Int32 {
    Invalid = 0,
    String = 1,
    Number = 2,
    Object = 3,
    Array = 4,
    Bool = 5,
    Null = 6,
};
static_assert(sizeof(JSONNode__NodeType) == 0x4, "JSONNode__NodeType enum size mismatch");
} // namespace ZenFulcrum::EmbeddedBrowser
