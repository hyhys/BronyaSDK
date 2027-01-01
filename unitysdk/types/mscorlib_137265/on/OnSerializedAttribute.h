#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace System::Runtime::Serialization {
namespace offsets {
struct OnSerializedAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1122u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnSerializedAttribute_TypeDefinitionIndex = 1122u;
#pragma pack(push, 1)
class OnSerializedAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnSerializedAttribute) == 0x10, "OnSerializedAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
