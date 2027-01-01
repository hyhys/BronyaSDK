#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImmutableStack_TypeDefinitionIndex = 6681u;
#pragma pack(push, 1)
class ImmutableStack : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImmutableStack) == 0x10, "ImmutableStack size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Immutable
