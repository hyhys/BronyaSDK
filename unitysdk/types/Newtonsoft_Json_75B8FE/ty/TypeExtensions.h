#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E3D9C70)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E3E3140)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISINTERFACE_OFFSET UNITYSDK_OFFSET(0x1E3DC080)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1E3DBA20)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E3DC0A0)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_BASETYPE_OFFSET UNITYSDK_OFFSET(0x1E3DC560)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISENUM_OFFSET UNITYSDK_OFFSET(0x1E3E31D0)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISCLASS_OFFSET UNITYSDK_OFFSET(0x1E3DC2F0)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISSEALED_OFFSET UNITYSDK_OFFSET(0x1E3E3260)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x1E3E32F0)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1E3DB590)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ASSIGNABLETOTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E3E3380)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ASSIGNABLETOTYPENAME_OFFSET_2 UNITYSDK_OFFSET(0x1E3E3610)
#define NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_IMPLEMENTINTERFACE_OFFSET UNITYSDK_OFFSET(0x1E3E3630)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct TypeExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MemberType = 0x1E3D9C70u;
    static constexpr ::std::uintptr_t kRva_ContainsGenericParameters = 0x1E3E3140u;
    static constexpr ::std::uintptr_t kRva_IsInterface = 0x1E3DC080u;
    static constexpr ::std::uintptr_t kRva_IsGenericType = 0x1E3DBA20u;
    static constexpr ::std::uintptr_t kRva_IsGenericTypeDefinition = 0x1E3DC0A0u;
    static constexpr ::std::uintptr_t kRva_BaseType = 0x1E3DC560u;
    static constexpr ::std::uintptr_t kRva_IsEnum = 0x1E3E31D0u;
    static constexpr ::std::uintptr_t kRva_IsClass = 0x1E3DC2F0u;
    static constexpr ::std::uintptr_t kRva_IsSealed = 0x1E3E3260u;
    static constexpr ::std::uintptr_t kRva_IsAbstract = 0x1E3E32F0u;
    static constexpr ::std::uintptr_t kRva_IsValueType = 0x1E3DB590u;
    static constexpr ::std::uintptr_t kRva_AssignableToTypeName = 0x1E3E3380u;
    static constexpr ::std::uintptr_t kRva_AssignableToTypeName_2 = 0x1E3E3610u;
    static constexpr ::std::uintptr_t kRva_ImplementInterface = 0x1E3E3630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeExtensions_TypeDefinitionIndex = 9822u;
#pragma pack(push, 1)
class TypeExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MemberType = ::System::Reflection::MemberTypes (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_MemberType { static constexpr ::std::uintptr_t rva = 0x1E3D9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemberType"; using Fn = Fn_MemberType; };
    static ::System::Reflection::MemberTypes MemberType(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberTypes (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_MEMBERTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ContainsGenericParameters = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ContainsGenericParameters { static constexpr ::std::uintptr_t rva = 0x1E3E3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsGenericParameters"; using Fn = Fn_ContainsGenericParameters; };
    static ::System::Boolean ContainsGenericParameters(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_CONTAINSGENERICPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_CONTAINSGENERICPARAMETERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInterface = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsInterface { static constexpr ::std::uintptr_t rva = 0x1E3DC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInterface"; using Fn = Fn_IsInterface; };
    static ::System::Boolean IsInterface(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISINTERFACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGenericType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsGenericType { static constexpr ::std::uintptr_t rva = 0x1E3DBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericType"; using Fn = Fn_IsGenericType; };
    static ::System::Boolean IsGenericType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISGENERICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISGENERICTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGenericTypeDefinition = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsGenericTypeDefinition { static constexpr ::std::uintptr_t rva = 0x1E3DC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericTypeDefinition"; using Fn = Fn_IsGenericTypeDefinition; };
    static ::System::Boolean IsGenericTypeDefinition(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISGENERICTYPEDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISGENERICTYPEDEFINITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BaseType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_BaseType { static constexpr ::std::uintptr_t rva = 0x1E3DC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BaseType"; using Fn = Fn_BaseType; };
    static ::System::Type* BaseType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_BASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_BASETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnum = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsEnum { static constexpr ::std::uintptr_t rva = 0x1E3E31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnum"; using Fn = Fn_IsEnum; };
    static ::System::Boolean IsEnum(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsClass = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsClass { static constexpr ::std::uintptr_t rva = 0x1E3DC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsClass"; using Fn = Fn_IsClass; };
    static ::System::Boolean IsClass(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSealed = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsSealed { static constexpr ::std::uintptr_t rva = 0x1E3E3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSealed"; using Fn = Fn_IsSealed; };
    static ::System::Boolean IsSealed(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISSEALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISSEALED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAbstract = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsAbstract { static constexpr ::std::uintptr_t rva = 0x1E3E32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAbstract"; using Fn = Fn_IsAbstract; };
    static ::System::Boolean IsAbstract(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISABSTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISABSTRACT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValueType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsValueType { static constexpr ::std::uintptr_t rva = 0x1E3DB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValueType"; using Fn = Fn_IsValueType; };
    static ::System::Boolean IsValueType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISVALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ISVALUETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AssignableToTypeName = ::System::Boolean (*)(::System::Type*, ::System::String*, ::System::Type**, const ::MethodInfo*);
    struct Hook_AssignableToTypeName { static constexpr ::std::uintptr_t rva = 0x1E3E3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignableToTypeName"; using Fn = Fn_AssignableToTypeName; };
    static ::System::Boolean AssignableToTypeName(::System::Type* a1, ::System::String* a2, ::System::Type** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ASSIGNABLETOTYPENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String*, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ASSIGNABLETOTYPENAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AssignableToTypeName_2 = ::System::Boolean (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_AssignableToTypeName_2 { static constexpr ::std::uintptr_t rva = 0x1E3E3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignableToTypeName"; using Fn = Fn_AssignableToTypeName_2; };
    static ::System::Boolean AssignableToTypeName_2(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ASSIGNABLETOTYPENAME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_ASSIGNABLETOTYPENAME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ImplementInterface = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ImplementInterface { static constexpr ::std::uintptr_t rva = 0x1E3E3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImplementInterface"; using Fn = Fn_ImplementInterface; };
    static ::System::Boolean ImplementInterface(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_IMPLEMENTINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_TYPEEXTENSIONS_IMPLEMENTINTERFACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeExtensions) == 0x10, "TypeExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
