#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImmutableDictionary_TypeDefinitionIndex = 6641u;
#pragma pack(push, 1)
class ImmutableDictionary : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImmutableDictionary) == 0x10, "ImmutableDictionary size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Immutable
