#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct CommentHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CommentHandling : ::System::Int32 {
    Ignore = 0,
    Load = 1,
};
static_assert(sizeof(CommentHandling) == 0x4, "CommentHandling enum size mismatch");
} // namespace Newtonsoft::Json::Linq
