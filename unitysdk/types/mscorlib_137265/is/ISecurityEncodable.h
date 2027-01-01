#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security {
namespace offsets {
struct ISecurityEncodable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 944u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISecurityEncodable_TypeDefinitionIndex = 944u;
#pragma pack(push, 1)
class ISecurityEncodable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISecurityEncodable) == 0x10, "ISecurityEncodable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
