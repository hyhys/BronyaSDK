#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define XLUA_XLUAWRAPPERMACROATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A81E0)
#define XLUA_XLUAWRAPPERMACROATTRIBUTE_GET_MACRO_OFFSET UNITYSDK_OFFSET(0x1E4A81F0)
#define XLUA_XLUAWRAPPERMACROATTRIBUTE_SET_MACRO_OFFSET UNITYSDK_OFFSET(0x1E4A8200)

namespace XLua {
namespace offsets {
struct XLuaWrapperMacroAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5632u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Macro_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4A81E0u;
    static constexpr ::std::uintptr_t kRva_get_Macro = 0x1E4A81F0u;
    static constexpr ::std::uintptr_t kRva_set_Macro = 0x1E4A8200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XLuaWrapperMacroAttribute_TypeDefinitionIndex = 5632u;
#pragma pack(push, 1)
class XLuaWrapperMacroAttribute : public ::System::Attribute {
public:
    ::System::String* m_Macro_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4A81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAWRAPPERMACROATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAWRAPPERMACROATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Macro = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Macro { static constexpr ::std::uintptr_t rva = 0x1E4A81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Macro"; using Fn = Fn_get_Macro; };
    ::System::String* get_Macro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAWRAPPERMACROATTRIBUTE_GET_MACRO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAWRAPPERMACROATTRIBUTE_GET_MACRO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Macro = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Macro { static constexpr ::std::uintptr_t rva = 0x1E4A8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Macro"; using Fn = Fn_set_Macro; };
    ::System::Void set_Macro(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAWRAPPERMACROATTRIBUTE_SET_MACRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAWRAPPERMACROATTRIBUTE_SET_MACRO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XLuaWrapperMacroAttribute) == 0x18, "XLuaWrapperMacroAttribute size mismatch");
static_assert(offsetof(XLuaWrapperMacroAttribute, m_Macro_k_u_BackingField) == 0x10, "XLuaWrapperMacroAttribute.m_Macro_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
