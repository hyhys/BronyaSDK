#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security {
namespace offsets {
struct IPermission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPermission_TypeDefinitionIndex = 943u;
#pragma pack(push, 1)
class IPermission : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPermission) == 0x10, "IPermission size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
