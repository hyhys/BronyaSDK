#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ISecurePooledObjectUser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISecurePooledObjectUser_TypeDefinitionIndex = 6690u;
#pragma pack(push, 1)
class ISecurePooledObjectUser : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISecurePooledObjectUser) == 0x10, "ISecurePooledObjectUser size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Immutable
