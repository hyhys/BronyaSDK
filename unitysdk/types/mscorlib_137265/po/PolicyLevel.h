#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/po/PolicyLevelType.h"

#define SYSTEM_SECURITY_POLICY_POLICYLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B3360)

namespace System::Security::Policy {
namespace offsets {
struct PolicyLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 960u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fullNames = 0x10u;
    static constexpr ::std::size_t kField_full_trust_assemblies = 0x18u;
    static constexpr ::std::size_t kField_named_permission_sets = 0x20u;
    static constexpr ::std::size_t kField__location = 0x28u;
    static constexpr ::std::size_t kField_label = 0x30u;
    static constexpr ::std::size_t kField_root_code_group = 0x38u;
    static constexpr ::std::size_t kField_xml = 0x40u;
    static constexpr ::std::size_t kField__type = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B3360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PolicyLevel_TypeDefinitionIndex = 960u;
#pragma pack(push, 1)
class PolicyLevel : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* fullNames; // 0x10
    ::System::Collections::ArrayList* full_trust_assemblies; // 0x18
    ::System::Collections::ArrayList* named_permission_sets; // 0x20
    ::System::String* _location; // 0x28
    ::System::String* label; // 0x30
    ::System::Security::Policy::CodeGroup* root_code_group; // 0x38
    ::System::Security::SecurityElement* xml; // 0x40
    ::System::Security::PolicyLevelType _type; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_POLICY_POLICYLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_POLICY_POLICYLEVEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PolicyLevel) == 0x50, "PolicyLevel size mismatch");
static_assert(offsetof(PolicyLevel, fullNames) == 0x10, "PolicyLevel.fullNames offset mismatch");
static_assert(offsetof(PolicyLevel, full_trust_assemblies) == 0x18, "PolicyLevel.full_trust_assemblies offset mismatch");
static_assert(offsetof(PolicyLevel, named_permission_sets) == 0x20, "PolicyLevel.named_permission_sets offset mismatch");
static_assert(offsetof(PolicyLevel, _location) == 0x28, "PolicyLevel._location offset mismatch");
static_assert(offsetof(PolicyLevel, label) == 0x30, "PolicyLevel.label offset mismatch");
static_assert(offsetof(PolicyLevel, root_code_group) == 0x38, "PolicyLevel.root_code_group offset mismatch");
static_assert(offsetof(PolicyLevel, xml) == 0x40, "PolicyLevel.xml offset mismatch");
static_assert(offsetof(PolicyLevel, _type) == 0x48, "PolicyLevel._type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Policy
