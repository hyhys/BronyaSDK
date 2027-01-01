#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace Unity::Collections {
namespace offsets {
struct DeallocateOnJobCompletionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeallocateOnJobCompletionAttribute_TypeDefinitionIndex = 3981u;
#pragma pack(push, 1)
class DeallocateOnJobCompletionAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeallocateOnJobCompletionAttribute) == 0x10, "DeallocateOnJobCompletionAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Collections
