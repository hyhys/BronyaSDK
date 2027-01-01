#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonBinaryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9983u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BsonBinaryType : ::System::Byte {
    Binary = 0u,
    Function = 1u,
    BinaryOld = 2u,
    UuidOld = 3u,
    Uuid = 4u,
    Md5 = 5u,
    UserDefined = 128u,
};
static_assert(sizeof(BsonBinaryType) == 0x1, "BsonBinaryType enum size mismatch");
} // namespace Newtonsoft::Json::Bson
