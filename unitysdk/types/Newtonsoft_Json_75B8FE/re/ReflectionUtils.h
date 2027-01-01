#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3DA920)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0x1E3DA940)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETBASEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E3DABF0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x1E3DAE60)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1E3DB190)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E3DB1B0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEASSEMBLYDETAILS_OFFSET UNITYSDK_OFFSET(0x1E3DB2C0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_HASDEFAULTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E3D9A60)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E3DB7A0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E3DB620)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x1E3DB7D0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLETYPE_OFFSET UNITYSDK_OFFSET(0x1E3DB8C0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ENSURENOTNULLABLETYPE_OFFSET UNITYSDK_OFFSET(0x1E3DBAB0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISGENERICDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E3DBB00)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E3DBC10)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_OFFSET_2 UNITYSDK_OFFSET(0x1E3DBC50)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E3DC130)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_OFFSET_2 UNITYSDK_OFFSET(0x1E3DC170)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E3DC310)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCOLLECTIONITEMTYPE_OFFSET UNITYSDK_OFFSET(0x1E3DC5F0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDICTIONARYKEYVALUETYPES_OFFSET UNITYSDK_OFFSET(0x1E3DCA30)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E3DA4D0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISINDEXEDPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E3DCDB0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISINDEXEDPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0x1E3DCED0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1E3DCFA0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1E3DD360)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANREADMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1E3D9D00)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANSETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1E3D9F90)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDSANDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3DD640)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISOVERRIDENGENERICMEMBER_OFFSET UNITYSDK_OFFSET(0x1E3DECB0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E3DF130)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SPLITFULLYQUALIFIEDTYPENAME_OFFSET UNITYSDK_OFFSET(0x1E3DF710)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETASSEMBLYDELIMITERINDEX_OFFSET UNITYSDK_OFFSET(0x1E3DF810)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERINFOFROMTYPE_OFFSET UNITYSDK_OFFSET(0x1E3DF880)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x1E3DE620)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEFIELDS_OFFSET UNITYSDK_OFFSET(0x1E3DFDC0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3DE740)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEFLAG_OFFSET UNITYSDK_OFFSET(0x1E3E0020)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E3E0040)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x1E3E15A0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ReflectionUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EmptyTypes = 0x640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3DA920u;
    static constexpr ::std::uintptr_t kRva_IsVirtual = 0x1E3DA940u;
    static constexpr ::std::uintptr_t kRva_GetBaseDefinition = 0x1E3DABF0u;
    static constexpr ::std::uintptr_t kRva_IsPublic = 0x1E3DAE60u;
    static constexpr ::std::uintptr_t kRva_GetObjectType = 0x1E3DB190u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0x1E3DB1B0u;
    static constexpr ::std::uintptr_t kRva_RemoveAssemblyDetails = 0x1E3DB2C0u;
    static constexpr ::std::uintptr_t kRva_HasDefaultConstructor = 0x1E3D9A60u;
    static constexpr ::std::uintptr_t kRva_GetDefaultConstructor = 0x1E3DB7A0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultConstructor_2 = 0x1E3DB620u;
    static constexpr ::std::uintptr_t kRva_IsNullable = 0x1E3DB7D0u;
    static constexpr ::std::uintptr_t kRva_IsNullableType = 0x1E3DB8C0u;
    static constexpr ::std::uintptr_t kRva_EnsureNotNullableType = 0x1E3DBAB0u;
    static constexpr ::std::uintptr_t kRva_IsGenericDefinition = 0x1E3DBB00u;
    static constexpr ::std::uintptr_t kRva_ImplementsGenericDefinition = 0x1E3DBC10u;
    static constexpr ::std::uintptr_t kRva_ImplementsGenericDefinition_2 = 0x1E3DBC50u;
    static constexpr ::std::uintptr_t kRva_InheritsGenericDefinition = 0x1E3DC130u;
    static constexpr ::std::uintptr_t kRva_InheritsGenericDefinition_2 = 0x1E3DC170u;
    static constexpr ::std::uintptr_t kRva_InheritsGenericDefinitionInternal = 0x1E3DC310u;
    static constexpr ::std::uintptr_t kRva_GetCollectionItemType = 0x1E3DC5F0u;
    static constexpr ::std::uintptr_t kRva_GetDictionaryKeyValueTypes = 0x1E3DCA30u;
    static constexpr ::std::uintptr_t kRva_GetMemberUnderlyingType = 0x1E3DA4D0u;
    static constexpr ::std::uintptr_t kRva_IsIndexedProperty = 0x1E3DCDB0u;
    static constexpr ::std::uintptr_t kRva_IsIndexedProperty_2 = 0x1E3DCED0u;
    static constexpr ::std::uintptr_t kRva_GetMemberValue = 0x1E3DCFA0u;
    static constexpr ::std::uintptr_t kRva_SetMemberValue = 0x1E3DD360u;
    static constexpr ::std::uintptr_t kRva_CanReadMemberValue = 0x1E3D9D00u;
    static constexpr ::std::uintptr_t kRva_CanSetMemberValue = 0x1E3D9F90u;
    static constexpr ::std::uintptr_t kRva_GetFieldsAndProperties = 0x1E3DD640u;
    static constexpr ::std::uintptr_t kRva_IsOverridenGenericMember = 0x1E3DECB0u;
    static constexpr ::std::uintptr_t kRva_GetAttributes_2 = 0x1E3DF130u;
    static constexpr ::std::uintptr_t kRva_SplitFullyQualifiedTypeName = 0x1E3DF710u;
    static constexpr ::std::uintptr_t kRva_GetAssemblyDelimiterIndex = 0x1E3DF810u;
    static constexpr ::std::uintptr_t kRva_GetMemberInfoFromType = 0x1E3DF880u;
    static constexpr ::std::uintptr_t kRva_GetFields = 0x1E3DE620u;
    static constexpr ::std::uintptr_t kRva_GetChildPrivateFields = 0x1E3DFDC0u;
    static constexpr ::std::uintptr_t kRva_GetProperties = 0x1E3DE740u;
    static constexpr ::std::uintptr_t kRva_RemoveFlag = 0x1E3E0020u;
    static constexpr ::std::uintptr_t kRva_GetChildPrivateProperties = 0x1E3E0040u;
    static constexpr ::std::uintptr_t kRva_GetDefaultValue = 0x1E3E15A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionUtils_TypeDefinitionIndex = 9816u;
#pragma pack(push, 1)
class ReflectionUtils : public ::Il2CppObject {
public:
    using u_u_c = ::Newtonsoft::Json::Utilities::ReflectionUtils__u_u_c;
    using u_u_c_u_DisplayClass42_0 = ::Newtonsoft::Json::Utilities::ReflectionUtils__u_u_c_u_DisplayClass42_0;
    using u_u_c_u_DisplayClass43_0 = ::Newtonsoft::Json::Utilities::ReflectionUtils__u_u_c_u_DisplayClass43_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_EmptyTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionUtils_TypeDefinitionIndex, 0x640u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3DA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsVirtual = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_IsVirtual { static constexpr ::std::uintptr_t rva = 0x1E3DA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVirtual"; using Fn = Fn_IsVirtual; };
    static ::System::Boolean IsVirtual(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISVIRTUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISVIRTUAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBaseDefinition = ::System::Reflection::MethodInfo_* (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_GetBaseDefinition { static constexpr ::std::uintptr_t rva = 0x1E3DABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseDefinition"; using Fn = Fn_GetBaseDefinition; };
    static ::System::Reflection::MethodInfo_* GetBaseDefinition(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETBASEDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETBASEDEFINITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPublic = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_IsPublic { static constexpr ::std::uintptr_t rva = 0x1E3DAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPublic"; using Fn = Fn_IsPublic; };
    static ::System::Boolean IsPublic(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISPUBLIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetObjectType = ::System::Type* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetObjectType { static constexpr ::std::uintptr_t rva = 0x1E3DB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectType"; using Fn = Fn_GetObjectType; };
    static ::System::Type* GetObjectType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETOBJECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETOBJECTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(::System::Type*, ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0x1E3DB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    static ::System::String* GetTypeName(::System::Type* a1, ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle a2, ::System::Runtime::Serialization::SerializationBinder* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, ::System::Runtime::Serialization::Formatters::FormatterAssemblyStyle, ::System::Runtime::Serialization::SerializationBinder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETTYPENAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveAssemblyDetails = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveAssemblyDetails { static constexpr ::std::uintptr_t rva = 0x1E3DB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAssemblyDetails"; using Fn = Fn_RemoveAssemblyDetails; };
    static ::System::String* RemoveAssemblyDetails(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEASSEMBLYDETAILS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEASSEMBLYDETAILS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasDefaultConstructor = ::System::Boolean (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasDefaultConstructor { static constexpr ::std::uintptr_t rva = 0x1E3D9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDefaultConstructor"; using Fn = Fn_HasDefaultConstructor; };
    static ::System::Boolean HasDefaultConstructor(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_HASDEFAULTCONSTRUCTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_HASDEFAULTCONSTRUCTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDefaultConstructor = ::System::Reflection::ConstructorInfo* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetDefaultConstructor { static constexpr ::std::uintptr_t rva = 0x1E3DB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultConstructor"; using Fn = Fn_GetDefaultConstructor; };
    static ::System::Reflection::ConstructorInfo* GetDefaultConstructor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultConstructor_2 = ::System::Reflection::ConstructorInfo* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDefaultConstructor_2 { static constexpr ::std::uintptr_t rva = 0x1E3DB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultConstructor"; using Fn = Fn_GetDefaultConstructor_2; };
    static ::System::Reflection::ConstructorInfo* GetDefaultConstructor_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsNullable = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsNullable { static constexpr ::std::uintptr_t rva = 0x1E3DB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNullable"; using Fn = Fn_IsNullable; };
    static ::System::Boolean IsNullable(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsNullableType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsNullableType { static constexpr ::std::uintptr_t rva = 0x1E3DB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNullableType"; using Fn = Fn_IsNullableType; };
    static ::System::Boolean IsNullableType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnsureNotNullableType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_EnsureNotNullableType { static constexpr ::std::uintptr_t rva = 0x1E3DBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureNotNullableType"; using Fn = Fn_EnsureNotNullableType; };
    static ::System::Type* EnsureNotNullableType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ENSURENOTNULLABLETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ENSURENOTNULLABLETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGenericDefinition = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsGenericDefinition { static constexpr ::std::uintptr_t rva = 0x1E3DBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericDefinition"; using Fn = Fn_IsGenericDefinition; };
    static ::System::Boolean IsGenericDefinition(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISGENERICDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISGENERICDEFINITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ImplementsGenericDefinition = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ImplementsGenericDefinition { static constexpr ::std::uintptr_t rva = 0x1E3DBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImplementsGenericDefinition"; using Fn = Fn_ImplementsGenericDefinition; };
    static ::System::Boolean ImplementsGenericDefinition(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ImplementsGenericDefinition_2 = ::System::Boolean (*)(::System::Type*, ::System::Type*, ::System::Type**, const ::MethodInfo*);
    struct Hook_ImplementsGenericDefinition_2 { static constexpr ::std::uintptr_t rva = 0x1E3DBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImplementsGenericDefinition"; using Fn = Fn_ImplementsGenericDefinition_2; };
    static ::System::Boolean ImplementsGenericDefinition_2(::System::Type* a1, ::System::Type* a2, ::System::Type** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InheritsGenericDefinition = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_InheritsGenericDefinition { static constexpr ::std::uintptr_t rva = 0x1E3DC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InheritsGenericDefinition"; using Fn = Fn_InheritsGenericDefinition; };
    static ::System::Boolean InheritsGenericDefinition(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InheritsGenericDefinition_2 = ::System::Boolean (*)(::System::Type*, ::System::Type*, ::System::Type**, const ::MethodInfo*);
    struct Hook_InheritsGenericDefinition_2 { static constexpr ::std::uintptr_t rva = 0x1E3DC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InheritsGenericDefinition"; using Fn = Fn_InheritsGenericDefinition_2; };
    static ::System::Boolean InheritsGenericDefinition_2(::System::Type* a1, ::System::Type* a2, ::System::Type** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InheritsGenericDefinitionInternal = ::System::Boolean (*)(::System::Type*, ::System::Type*, ::System::Type**, const ::MethodInfo*);
    struct Hook_InheritsGenericDefinitionInternal { static constexpr ::std::uintptr_t rva = 0x1E3DC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InheritsGenericDefinitionInternal"; using Fn = Fn_InheritsGenericDefinitionInternal; };
    static ::System::Boolean InheritsGenericDefinitionInternal(::System::Type* a1, ::System::Type* a2, ::System::Type** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITIONINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITIONINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCollectionItemType = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetCollectionItemType { static constexpr ::std::uintptr_t rva = 0x1E3DC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollectionItemType"; using Fn = Fn_GetCollectionItemType; };
    static ::System::Type* GetCollectionItemType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCOLLECTIONITEMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCOLLECTIONITEMTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDictionaryKeyValueTypes = ::System::Void (*)(::System::Type*, ::System::Type**, ::System::Type**, const ::MethodInfo*);
    struct Hook_GetDictionaryKeyValueTypes { static constexpr ::std::uintptr_t rva = 0x1E3DCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDictionaryKeyValueTypes"; using Fn = Fn_GetDictionaryKeyValueTypes; };
    static ::System::Void GetDictionaryKeyValueTypes(::System::Type* a1, ::System::Type** a2, ::System::Type** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDICTIONARYKEYVALUETYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::Type**, ::System::Type**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDICTIONARYKEYVALUETYPES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMemberUnderlyingType = ::System::Type* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_GetMemberUnderlyingType { static constexpr ::std::uintptr_t rva = 0x1E3DA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberUnderlyingType"; using Fn = Fn_GetMemberUnderlyingType; };
    static ::System::Type* GetMemberUnderlyingType(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERUNDERLYINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERUNDERLYINGTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsIndexedProperty = ::System::Boolean (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_IsIndexedProperty { static constexpr ::std::uintptr_t rva = 0x1E3DCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIndexedProperty"; using Fn = Fn_IsIndexedProperty; };
    static ::System::Boolean IsIndexedProperty(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISINDEXEDPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISINDEXEDPROPERTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsIndexedProperty_2 = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_IsIndexedProperty_2 { static constexpr ::std::uintptr_t rva = 0x1E3DCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIndexedProperty"; using Fn = Fn_IsIndexedProperty_2; };
    static ::System::Boolean IsIndexedProperty_2(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISINDEXEDPROPERTY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISINDEXEDPROPERTY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMemberValue = ::Il2CppObject* (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetMemberValue { static constexpr ::std::uintptr_t rva = 0x1E3DCFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberValue"; using Fn = Fn_GetMemberValue; };
    static ::Il2CppObject* GetMemberValue(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetMemberValue = ::System::Void (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetMemberValue { static constexpr ::std::uintptr_t rva = 0x1E3DD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMemberValue"; using Fn = Fn_SetMemberValue; };
    static ::System::Void SetMemberValue(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SETMEMBERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::MemberInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SETMEMBERVALUE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CanReadMemberValue = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanReadMemberValue { static constexpr ::std::uintptr_t rva = 0x1E3D9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanReadMemberValue"; using Fn = Fn_CanReadMemberValue; };
    static ::System::Boolean CanReadMemberValue(::System::Reflection::MemberInfo* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANREADMEMBERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANREADMEMBERVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanSetMemberValue = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanSetMemberValue { static constexpr ::std::uintptr_t rva = 0x1E3D9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSetMemberValue"; using Fn = Fn_CanSetMemberValue; };
    static ::System::Boolean CanSetMemberValue(::System::Reflection::MemberInfo* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANSETMEMBERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANSETMEMBERVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFieldsAndProperties = ::Il2CppList<::System::Reflection::MemberInfo*>* (*)(::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetFieldsAndProperties { static constexpr ::std::uintptr_t rva = 0x1E3DD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldsAndProperties"; using Fn = Fn_GetFieldsAndProperties; };
    static ::Il2CppList<::System::Reflection::MemberInfo*>* GetFieldsAndProperties(::System::Type* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDSANDPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Reflection::MemberInfo*>* (*)(::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDSANDPROPERTIES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsOverridenGenericMember = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_IsOverridenGenericMember { static constexpr ::std::uintptr_t rva = 0x1E3DECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverridenGenericMember"; using Fn = Fn_IsOverridenGenericMember; };
    static ::System::Boolean IsOverridenGenericMember(::System::Reflection::MemberInfo* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISOVERRIDENGENERICMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISOVERRIDENGENERICMEMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAttributes_2 = ::Il2CppArray<::System::Attribute*>* (*)(::Il2CppObject*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E3DF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes_2; };
    static ::Il2CppArray<::System::Attribute*>* GetAttributes_2(::Il2CppObject* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::Il2CppObject*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SplitFullyQualifiedTypeName = ::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_SplitFullyQualifiedTypeName { static constexpr ::std::uintptr_t rva = 0x1E3DF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitFullyQualifiedTypeName"; using Fn = Fn_SplitFullyQualifiedTypeName; };
    static ::System::Void SplitFullyQualifiedTypeName(::System::String* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SPLITFULLYQUALIFIEDTYPENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SPLITFULLYQUALIFIEDTYPENAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAssemblyDelimiterIndex = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssemblyDelimiterIndex { static constexpr ::std::uintptr_t rva = 0x1E3DF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssemblyDelimiterIndex"; using Fn = Fn_GetAssemblyDelimiterIndex; };
    static ::Il2CppObject* GetAssemblyDelimiterIndex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETASSEMBLYDELIMITERINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETASSEMBLYDELIMITERINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMemberInfoFromType = ::System::Reflection::MemberInfo* (*)(::System::Type*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_GetMemberInfoFromType { static constexpr ::std::uintptr_t rva = 0x1E3DF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberInfoFromType"; using Fn = Fn_GetMemberInfoFromType; };
    static ::System::Reflection::MemberInfo* GetMemberInfoFromType(::System::Type* a1, ::System::Reflection::MemberInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERINFOFROMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberInfo* (*)(::System::Type*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERINFOFROMTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFields = ::Il2CppObject* (*)(::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetFields { static constexpr ::std::uintptr_t rva = 0x1E3DE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFields"; using Fn = Fn_GetFields; };
    static ::Il2CppObject* GetFields(::System::Type* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetChildPrivateFields = ::System::Void (*)(::Il2CppObject*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetChildPrivateFields { static constexpr ::std::uintptr_t rva = 0x1E3DFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildPrivateFields"; using Fn = Fn_GetChildPrivateFields; };
    static ::System::Void GetChildPrivateFields(::Il2CppObject* a1, ::System::Type* a2, ::System::Reflection::BindingFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEFIELDS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetProperties = ::Il2CppObject* (*)(::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetProperties { static constexpr ::std::uintptr_t rva = 0x1E3DE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties; };
    static ::Il2CppObject* GetProperties(::System::Type* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETPROPERTIES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveFlag = ::System::Reflection::BindingFlags (*)(::System::Reflection::BindingFlags, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_RemoveFlag { static constexpr ::std::uintptr_t rva = 0x1E3E0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFlag"; using Fn = Fn_RemoveFlag; };
    static ::System::Reflection::BindingFlags RemoveFlag(::System::Reflection::BindingFlags a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::BindingFlags (*)(::System::Reflection::BindingFlags, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEFLAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetChildPrivateProperties = ::System::Void (*)(::Il2CppObject*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetChildPrivateProperties { static constexpr ::std::uintptr_t rva = 0x1E3E0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChildPrivateProperties"; using Fn = Fn_GetChildPrivateProperties; };
    static ::System::Void GetChildPrivateProperties(::Il2CppObject* a1, ::System::Type* a2, ::System::Reflection::BindingFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Type*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEPROPERTIES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDefaultValue = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetDefaultValue { static constexpr ::std::uintptr_t rva = 0x1E3E15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultValue"; using Fn = Fn_GetDefaultValue; };
    static ::Il2CppObject* GetDefaultValue(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionUtils) == 0x10, "ReflectionUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
