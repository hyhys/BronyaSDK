#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CommonObjectSecurity.h"

namespace System::Security::AccessControl {
namespace offsets {
struct NativeObjectSecurity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 971u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeObjectSecurity_TypeDefinitionIndex = 971u;
#pragma pack(push, 1)
class NativeObjectSecurity : public ::System::Security::AccessControl::CommonObjectSecurity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeObjectSecurity) == 0x10, "NativeObjectSecurity size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::AccessControl
