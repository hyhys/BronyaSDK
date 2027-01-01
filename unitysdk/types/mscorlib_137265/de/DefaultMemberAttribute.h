#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E262180)
#define SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x1E262190)

namespace System::Reflection {
namespace offsets {
struct DefaultMemberAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 559u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_memberName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E262180u;
    static constexpr ::std::uintptr_t kRva_get_MemberName = 0x1E262190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultMemberAttribute_TypeDefinitionIndex = 559u;
#pragma pack(push, 1)
class DefaultMemberAttribute : public ::System::Attribute {
public:
    ::System::String* m_memberName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E262180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MemberName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberName { static constexpr ::std::uintptr_t rva = 0x1E262190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberName"; using Fn = Fn_get_MemberName; };
    ::System::String* get_MemberName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE_GET_MEMBERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE_GET_MEMBERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultMemberAttribute) == 0x18, "DefaultMemberAttribute size mismatch");
static_assert(offsetof(DefaultMemberAttribute, m_memberName) == 0x10, "DefaultMemberAttribute.m_memberName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
