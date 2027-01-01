#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct ICredentialPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICredentialPolicy_TypeDefinitionIndex = 2862u;
#pragma pack(push, 1)
class ICredentialPolicy : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICredentialPolicy) == 0x10, "ICredentialPolicy size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
