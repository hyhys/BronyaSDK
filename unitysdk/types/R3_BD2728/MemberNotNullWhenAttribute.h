#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_DIAGNOSTICS_CODEANALYSIS_MEMBERNOTNULLWHENATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EFBA0)

namespace System::Diagnostics::CodeAnalysis {
namespace offsets {
struct MemberNotNullWhenAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10334u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Members_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ReturnValue_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3EFBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberNotNullWhenAttribute_TypeDefinitionIndex = 10334u;
#pragma pack(push, 1)
class MemberNotNullWhenAttribute : public ::System::Attribute {
public:
    ::Il2CppArray<::System::String*>* m_Members_k_u_BackingField; // 0x10
    ::System::Boolean m_ReturnValue_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3EFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_CODEANALYSIS_MEMBERNOTNULLWHENATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_CODEANALYSIS_MEMBERNOTNULLWHENATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberNotNullWhenAttribute) == 0x20, "MemberNotNullWhenAttribute size mismatch");
static_assert(offsetof(MemberNotNullWhenAttribute, m_Members_k_u_BackingField) == 0x10, "MemberNotNullWhenAttribute.m_Members_k_u_BackingField offset mismatch");
static_assert(offsetof(MemberNotNullWhenAttribute, m_ReturnValue_k_u_BackingField) == 0x18, "MemberNotNullWhenAttribute.m_ReturnValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::CodeAnalysis
