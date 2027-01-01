#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace System::Runtime::Serialization {
namespace offsets {
struct IgnoreDataMemberAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IgnoreDataMemberAttribute_TypeDefinitionIndex = 3709u;
#pragma pack(push, 1)
class IgnoreDataMemberAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IgnoreDataMemberAttribute) == 0x10, "IgnoreDataMemberAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
