#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6658u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImmutableExtensions_TypeDefinitionIndex = 6658u;
#pragma pack(push, 1)
class ImmutableExtensions : public ::Il2CppObject {
public:
    using ListOfTWrapper_1 = ::System::Collections::Immutable::ImmutableExtensions__ListOfTWrapper_1;
    using FallbackWrapper_1 = ::System::Collections::Immutable::ImmutableExtensions__FallbackWrapper_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImmutableExtensions) == 0x10, "ImmutableExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Immutable
