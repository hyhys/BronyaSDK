#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_TYPEEXTENSIONS_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x16CF4F40)
#define XLUA_TYPEEXTENSIONS_ISENUM_OFFSET UNITYSDK_OFFSET(0x16CF4FD0)
#define XLUA_TYPEEXTENSIONS_ISPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x16CF5060)
#define XLUA_TYPEEXTENSIONS_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x16CF50F0)
#define XLUA_TYPEEXTENSIONS_ISSEALED_OFFSET UNITYSDK_OFFSET(0x16CF5180)
#define XLUA_TYPEEXTENSIONS_ISINTERFACE_OFFSET UNITYSDK_OFFSET(0x16CF5210)
#define XLUA_TYPEEXTENSIONS_ISCLASS_OFFSET UNITYSDK_OFFSET(0x16CF5230)
#define XLUA_TYPEEXTENSIONS_BASETYPE_OFFSET UNITYSDK_OFFSET(0x16CF5250)
#define XLUA_TYPEEXTENSIONS_ISGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x16CF52E0)
#define XLUA_TYPEEXTENSIONS_ISGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x16CF5370)
#define XLUA_TYPEEXTENSIONS_ISNESTEDPUBLIC_OFFSET UNITYSDK_OFFSET(0x16CF5400)
#define XLUA_TYPEEXTENSIONS_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x16CF5490)
#define XLUA_TYPEEXTENSIONS_GETFRIENDLYNAME_OFFSET UNITYSDK_OFFSET(0x16CF5520)
#define XLUA_TYPEEXTENSIONS_CSHARPNAME_OFFSET UNITYSDK_OFFSET(0x16CF5900)

namespace XLua {
namespace offsets {
struct TypeExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsValueType = 0x16CF4F40u;
    static constexpr ::std::uintptr_t kRva_IsEnum = 0x16CF4FD0u;
    static constexpr ::std::uintptr_t kRva_IsPrimitive = 0x16CF5060u;
    static constexpr ::std::uintptr_t kRva_IsAbstract = 0x16CF50F0u;
    static constexpr ::std::uintptr_t kRva_IsSealed = 0x16CF5180u;
    static constexpr ::std::uintptr_t kRva_IsInterface = 0x16CF5210u;
    static constexpr ::std::uintptr_t kRva_IsClass = 0x16CF5230u;
    static constexpr ::std::uintptr_t kRva_BaseType = 0x16CF5250u;
    static constexpr ::std::uintptr_t kRva_IsGenericType = 0x16CF52E0u;
    static constexpr ::std::uintptr_t kRva_IsGenericTypeDefinition = 0x16CF5370u;
    static constexpr ::std::uintptr_t kRva_IsNestedPublic = 0x16CF5400u;
    static constexpr ::std::uintptr_t kRva_IsPublic = 0x16CF5490u;
    static constexpr ::std::uintptr_t kRva_GetFriendlyName = 0x16CF5520u;
    static constexpr ::std::uintptr_t kRva_CSharpName = 0x16CF5900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeExtensions_TypeDefinitionIndex = 52392u;
#pragma pack(push, 1)
class TypeExtensions : public ::Il2CppObject {
public:
    using u_u_c = ::XLua::TypeExtensions__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsValueType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsValueType { static constexpr ::std::uintptr_t rva = 0x16CF4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValueType"; using Fn = Fn_IsValueType; };
    static ::System::Boolean IsValueType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISVALUETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnum = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsEnum { static constexpr ::std::uintptr_t rva = 0x16CF4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnum"; using Fn = Fn_IsEnum; };
    static ::System::Boolean IsEnum(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPrimitive = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsPrimitive { static constexpr ::std::uintptr_t rva = 0x16CF5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrimitive"; using Fn = Fn_IsPrimitive; };
    static ::System::Boolean IsPrimitive(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISPRIMITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISPRIMITIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAbstract = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsAbstract { static constexpr ::std::uintptr_t rva = 0x16CF50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAbstract"; using Fn = Fn_IsAbstract; };
    static ::System::Boolean IsAbstract(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISABSTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISABSTRACT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSealed = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsSealed { static constexpr ::std::uintptr_t rva = 0x16CF5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSealed"; using Fn = Fn_IsSealed; };
    static ::System::Boolean IsSealed(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISSEALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISSEALED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInterface = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsInterface { static constexpr ::std::uintptr_t rva = 0x16CF5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInterface"; using Fn = Fn_IsInterface; };
    static ::System::Boolean IsInterface(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISINTERFACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsClass = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsClass { static constexpr ::std::uintptr_t rva = 0x16CF5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsClass"; using Fn = Fn_IsClass; };
    static ::System::Boolean IsClass(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BaseType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_BaseType { static constexpr ::std::uintptr_t rva = 0x16CF5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseType"; using Fn = Fn_BaseType; };
    static ::System::Type* BaseType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_BASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_BASETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGenericType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsGenericType { static constexpr ::std::uintptr_t rva = 0x16CF52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericType"; using Fn = Fn_IsGenericType; };
    static ::System::Boolean IsGenericType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISGENERICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISGENERICTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGenericTypeDefinition = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsGenericTypeDefinition { static constexpr ::std::uintptr_t rva = 0x16CF5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericTypeDefinition"; using Fn = Fn_IsGenericTypeDefinition; };
    static ::System::Boolean IsGenericTypeDefinition(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISGENERICTYPEDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISGENERICTYPEDEFINITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNestedPublic = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsNestedPublic { static constexpr ::std::uintptr_t rva = 0x16CF5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNestedPublic"; using Fn = Fn_IsNestedPublic; };
    static ::System::Boolean IsNestedPublic(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISNESTEDPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISNESTEDPUBLIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPublic = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsPublic { static constexpr ::std::uintptr_t rva = 0x16CF5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPublic"; using Fn = Fn_IsPublic; };
    static ::System::Boolean IsPublic(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_ISPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_ISPUBLIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFriendlyName = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetFriendlyName { static constexpr ::std::uintptr_t rva = 0x16CF5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFriendlyName"; using Fn = Fn_GetFriendlyName; };
    static ::System::String* GetFriendlyName(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_GETFRIENDLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_GETFRIENDLYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CSharpName = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CSharpName { static constexpr ::std::uintptr_t rva = 0x16CF5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CSharpName"; using Fn = Fn_CSharpName; };
    static ::System::String* CSharpName(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TYPEEXTENSIONS_CSHARPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TYPEEXTENSIONS_CSHARPNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeExtensions) == 0x10, "TypeExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
