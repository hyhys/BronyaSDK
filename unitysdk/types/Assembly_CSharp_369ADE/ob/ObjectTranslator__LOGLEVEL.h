#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct ObjectTranslator__LOGLEVEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52196u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ObjectTranslator__LOGLEVEL : ::System::Int32 {
    NO = 0,
    INFO_ = 1,
    WARN_ = 2,
    ERROR_ = 3,
};
static_assert(sizeof(ObjectTranslator__LOGLEVEL) == 0x4, "ObjectTranslator__LOGLEVEL enum size mismatch");
} // namespace XLua
