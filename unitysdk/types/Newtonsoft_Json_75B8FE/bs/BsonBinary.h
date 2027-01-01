#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/bs/BsonValue.h"

namespace Newtonsoft::Json::Bson {
namespace offsets {
struct BsonBinary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9993u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BsonBinary_TypeDefinitionIndex = 9993u;
#pragma pack(push, 1)
class BsonBinary : public ::Newtonsoft::Json::Bson::BsonValue {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BsonBinary) == 0x28, "BsonBinary size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Bson
