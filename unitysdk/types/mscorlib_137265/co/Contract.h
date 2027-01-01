#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Contracts {
namespace offsets {
struct Contract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1586u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Contract_TypeDefinitionIndex = 1586u;
#pragma pack(push, 1)
class Contract : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Contract) == 0x10, "Contract size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Contracts
