#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Policy {
namespace offsets {
struct CodeGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 956u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_policy = 0x10u;
    static constexpr ::std::size_t kField_m_description = 0x18u;
    static constexpr ::std::size_t kField_m_children = 0x20u;
    static constexpr ::std::size_t kField_m_name = 0x28u;
    static constexpr ::std::size_t kField_m_membershipCondition = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodeGroup_TypeDefinitionIndex = 956u;
#pragma pack(push, 1)
class CodeGroup : public ::Il2CppObject {
public:
    ::System::Security::Policy::PolicyStatement* m_policy; // 0x10
    ::System::String* m_description; // 0x18
    ::System::Collections::ArrayList* m_children; // 0x20
    ::System::String* m_name; // 0x28
    ::System::Security::Policy::IMembershipCondition* m_membershipCondition; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodeGroup) == 0x38, "CodeGroup size mismatch");
static_assert(offsetof(CodeGroup, m_policy) == 0x10, "CodeGroup.m_policy offset mismatch");
static_assert(offsetof(CodeGroup, m_description) == 0x18, "CodeGroup.m_description offset mismatch");
static_assert(offsetof(CodeGroup, m_children) == 0x20, "CodeGroup.m_children offset mismatch");
static_assert(offsetof(CodeGroup, m_name) == 0x28, "CodeGroup.m_name offset mismatch");
static_assert(offsetof(CodeGroup, m_membershipCondition) == 0x30, "CodeGroup.m_membershipCondition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Policy
