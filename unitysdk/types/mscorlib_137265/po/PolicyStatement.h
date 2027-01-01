#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/po/PolicyStatementAttribute.h"

namespace System::Security::Policy {
namespace offsets {
struct PolicyStatement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 961u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_perms = 0x10u;
    static constexpr ::std::size_t kField_attrs = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolicyStatement_TypeDefinitionIndex = 961u;
#pragma pack(push, 1)
class PolicyStatement : public ::Il2CppObject {
public:
    ::System::Security::PermissionSet* perms; // 0x10
    ::System::Security::Policy::PolicyStatementAttribute attrs; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolicyStatement) == 0x20, "PolicyStatement size mismatch");
static_assert(offsetof(PolicyStatement, perms) == 0x10, "PolicyStatement.perms offset mismatch");
static_assert(offsetof(PolicyStatement, attrs) == 0x18, "PolicyStatement.attrs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Policy
