#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D0D750)
#define XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x16D0D6F0)
#define XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_CONTAININGCLASS_OFFSET UNITYSDK_OFFSET(0x16D0D700)
#define XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0x16D0D710)
#define XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_FIRSTPARAMTYPE_OFFSET UNITYSDK_OFFSET(0x16D0D720)
#define XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x16D0D730)
#define XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x16D0D740)

namespace XLua {
namespace offsets {
struct XLuaExtensionMethodRegistrationAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52414u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReturnType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FirstParamType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Parameters_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MethodName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ContainingClass_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D0D750u;
    static constexpr ::std::uintptr_t kRva_get_ReturnType = 0x16D0D6F0u;
    static constexpr ::std::uintptr_t kRva_get_ContainingClass = 0x16D0D700u;
    static constexpr ::std::uintptr_t kRva_get_MethodName = 0x16D0D710u;
    static constexpr ::std::uintptr_t kRva_get_FirstParamType = 0x16D0D720u;
    static constexpr ::std::uintptr_t kRva_get_Parameters = 0x16D0D730u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x16D0D740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XLuaExtensionMethodRegistrationAttribute_TypeDefinitionIndex = 52414u;
#pragma pack(push, 1)
class XLuaExtensionMethodRegistrationAttribute : public ::System::Attribute {
public:
    ::System::String* m_ReturnType_k_u_BackingField; // 0x10
    ::System::String* m_FirstParamType_k_u_BackingField; // 0x18
    ::System::String* m_Parameters_k_u_BackingField; // 0x20
    ::System::String* m_MethodName_k_u_BackingField; // 0x28
    ::System::String* m_ContainingClass_k_u_BackingField; // 0x30
    ::System::Int32 m_Order_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D0D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_ReturnType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnType { static constexpr ::std::uintptr_t rva = 0x16D0D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReturnType"; using Fn = Fn_get_ReturnType; };
    ::System::String* get_ReturnType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_RETURNTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_RETURNTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainingClass = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainingClass { static constexpr ::std::uintptr_t rva = 0x16D0D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainingClass"; using Fn = Fn_get_ContainingClass; };
    ::System::String* get_ContainingClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_CONTAININGCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_CONTAININGCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodName { static constexpr ::std::uintptr_t rva = 0x16D0D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MethodName"; using Fn = Fn_get_MethodName; };
    ::System::String* get_MethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_METHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_METHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstParamType = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstParamType { static constexpr ::std::uintptr_t rva = 0x16D0D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstParamType"; using Fn = Fn_get_FirstParamType; };
    ::System::String* get_FirstParamType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_FIRSTPARAMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_FIRSTPARAMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parameters = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameters { static constexpr ::std::uintptr_t rva = 0x16D0D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parameters"; using Fn = Fn_get_Parameters; };
    ::System::String* get_Parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x16D0D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_XLUAEXTENSIONMETHODREGISTRATIONATTRIBUTE_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XLuaExtensionMethodRegistrationAttribute) == 0x40, "XLuaExtensionMethodRegistrationAttribute size mismatch");
static_assert(offsetof(XLuaExtensionMethodRegistrationAttribute, m_ReturnType_k_u_BackingField) == 0x10, "XLuaExtensionMethodRegistrationAttribute.m_ReturnType_k_u_BackingField offset mismatch");
static_assert(offsetof(XLuaExtensionMethodRegistrationAttribute, m_FirstParamType_k_u_BackingField) == 0x18, "XLuaExtensionMethodRegistrationAttribute.m_FirstParamType_k_u_BackingField offset mismatch");
static_assert(offsetof(XLuaExtensionMethodRegistrationAttribute, m_Parameters_k_u_BackingField) == 0x20, "XLuaExtensionMethodRegistrationAttribute.m_Parameters_k_u_BackingField offset mismatch");
static_assert(offsetof(XLuaExtensionMethodRegistrationAttribute, m_MethodName_k_u_BackingField) == 0x28, "XLuaExtensionMethodRegistrationAttribute.m_MethodName_k_u_BackingField offset mismatch");
static_assert(offsetof(XLuaExtensionMethodRegistrationAttribute, m_ContainingClass_k_u_BackingField) == 0x30, "XLuaExtensionMethodRegistrationAttribute.m_ContainingClass_k_u_BackingField offset mismatch");
static_assert(offsetof(XLuaExtensionMethodRegistrationAttribute, m_Order_k_u_BackingField) == 0x38, "XLuaExtensionMethodRegistrationAttribute.m_Order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
