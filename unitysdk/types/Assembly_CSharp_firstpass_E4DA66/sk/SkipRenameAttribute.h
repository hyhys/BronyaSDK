#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BEEBYTE_OBFUSCATOR_SKIPRENAMEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xB8A70B0)
#define BEEBYTE_OBFUSCATOR_SKIPRENAMEATTRIBUTE_GET_INHERIT_OFFSET UNITYSDK_OFFSET(0xB8A7090)
#define BEEBYTE_OBFUSCATOR_SKIPRENAMEATTRIBUTE_SET_INHERIT_OFFSET UNITYSDK_OFFSET(0xB8A70A0)

namespace Beebyte::Obfuscator {
namespace offsets {
struct SkipRenameAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48913u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Inherit_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8A70B0u;
    static constexpr ::std::uintptr_t kRva_get_Inherit = 0xB8A7090u;
    static constexpr ::std::uintptr_t kRva_set_Inherit = 0xB8A70A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkipRenameAttribute_TypeDefinitionIndex = 48913u;
#pragma pack(push, 1)
class SkipRenameAttribute : public ::System::Attribute {
public:
    ::System::Boolean m_Inherit_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8A70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEBYTE_OBFUSCATOR_SKIPRENAMEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEBYTE_OBFUSCATOR_SKIPRENAMEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Inherit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Inherit { static constexpr ::std::uintptr_t rva = 0xB8A7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Inherit"; using Fn = Fn_get_Inherit; };
    ::System::Boolean get_Inherit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEBYTE_OBFUSCATOR_SKIPRENAMEATTRIBUTE_GET_INHERIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEBYTE_OBFUSCATOR_SKIPRENAMEATTRIBUTE_GET_INHERIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Inherit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Inherit { static constexpr ::std::uintptr_t rva = 0xB8A70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Inherit"; using Fn = Fn_set_Inherit; };
    ::System::Void set_Inherit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEBYTE_OBFUSCATOR_SKIPRENAMEATTRIBUTE_SET_INHERIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEBYTE_OBFUSCATOR_SKIPRENAMEATTRIBUTE_SET_INHERIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkipRenameAttribute) == 0x18, "SkipRenameAttribute size mismatch");
static_assert(offsetof(SkipRenameAttribute, m_Inherit_k_u_BackingField) == 0x10, "SkipRenameAttribute.m_Inherit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Beebyte::Obfuscator
