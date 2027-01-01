#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/xl/XLuaWrapRegistrationKind.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define XLUA_XLUAWRAPREGISTRATIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D0E5B0)
#define XLUA_XLUAWRAPREGISTRATIONATTRIBUTE_GET_REGISTRATIONKIND_OFFSET UNITYSDK_OFFSET(0x16D0E5A0)

namespace XLua {
namespace offsets {
struct XLuaWrapRegistrationAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52412u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RegistrationKind_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D0E5B0u;
    static constexpr ::std::uintptr_t kRva_get_RegistrationKind = 0x16D0E5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XLuaWrapRegistrationAttribute_TypeDefinitionIndex = 52412u;
#pragma pack(push, 1)
class XLuaWrapRegistrationAttribute : public ::System::Attribute {
public:
    ::XLua::XLuaWrapRegistrationKind m_RegistrationKind_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::XLuaWrapRegistrationKind, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D0E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::XLuaWrapRegistrationKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAWRAPREGISTRATIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::XLuaWrapRegistrationKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAWRAPREGISTRATIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RegistrationKind = ::XLua::XLuaWrapRegistrationKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegistrationKind { static constexpr ::std::uintptr_t rva = 0x16D0E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegistrationKind"; using Fn = Fn_get_RegistrationKind; };
    ::XLua::XLuaWrapRegistrationKind get_RegistrationKind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAWRAPREGISTRATIONATTRIBUTE_GET_REGISTRATIONKIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::XLua::XLuaWrapRegistrationKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAWRAPREGISTRATIONATTRIBUTE_GET_REGISTRATIONKIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XLuaWrapRegistrationAttribute) == 0x18, "XLuaWrapRegistrationAttribute size mismatch");
static_assert(offsetof(XLuaWrapRegistrationAttribute, m_RegistrationKind_k_u_BackingField) == 0x10, "XLuaWrapRegistrationAttribute.m_RegistrationKind_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
