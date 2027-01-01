#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace MessagePack {
namespace offsets {
struct SerializationConstructorAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializationConstructorAttribute_TypeDefinitionIndex = 6190u;
#pragma pack(push, 1)
class SerializationConstructorAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializationConstructorAttribute) == 0x10, "SerializationConstructorAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
