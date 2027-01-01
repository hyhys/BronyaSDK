#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct IImmutableArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6614u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IImmutableArray_TypeDefinitionIndex = 6614u;
#pragma pack(push, 1)
class IImmutableArray : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IImmutableArray) == 0x10, "IImmutableArray size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Immutable
