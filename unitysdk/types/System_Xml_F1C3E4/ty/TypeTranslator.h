#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x210A8450)
#define SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETTYPEDATA_OFFSET UNITYSDK_OFFSET(0x210A57B0)
#define SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETTYPEDATA_OFFSET_2 UNITYSDK_OFFSET(0x210AC700)
#define SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETPRIMITIVETYPEDATA_OFFSET UNITYSDK_OFFSET(0x210ADDD0)
#define SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETPRIMITIVETYPEDATA_OFFSET_2 UNITYSDK_OFFSET(0x210ADE30)
#define SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_FINDPRIMITIVETYPEDATA_OFFSET UNITYSDK_OFFSET(0x210AE1C0)
#define SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETARRAYNAME_OFFSET UNITYSDK_OFFSET(0x210A6290)
#define SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_PARSEARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x210AE310)

namespace System::Xml::Serialization {
namespace offsets {
struct TypeTranslator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_primitiveTypes = 0x31C00u;
    static constexpr ::std::uint32_t kStatic_nameCache = 0x31C08u;
    static constexpr ::std::uint32_t kStatic_primitiveArrayTypes = 0x31C10u;
    static constexpr ::std::uint32_t kStatic_nullableTypes = 0x31C18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210A8450u;
    static constexpr ::std::uintptr_t kRva_GetTypeData = 0x210A57B0u;
    static constexpr ::std::uintptr_t kRva_GetTypeData_2 = 0x210AC700u;
    static constexpr ::std::uintptr_t kRva_GetPrimitiveTypeData = 0x210ADDD0u;
    static constexpr ::std::uintptr_t kRva_GetPrimitiveTypeData_2 = 0x210ADE30u;
    static constexpr ::std::uintptr_t kRva_FindPrimitiveTypeData = 0x210AE1C0u;
    static constexpr ::std::uintptr_t kRva_GetArrayName = 0x210A6290u;
    static constexpr ::std::uintptr_t kRva_ParseArrayType = 0x210AE310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeTranslator_TypeDefinitionIndex = 1995u;
#pragma pack(push, 1)
class TypeTranslator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_primitiveTypes() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(TypeTranslator_TypeDefinitionIndex, 0x31C00u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_nameCache() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(TypeTranslator_TypeDefinitionIndex, 0x31C08u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_primitiveArrayTypes() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(TypeTranslator_TypeDefinitionIndex, 0x31C10u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_nullableTypes() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(TypeTranslator_TypeDefinitionIndex, 0x31C18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210A8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTypeData = ::System::Xml::Serialization::TypeData* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeData { static constexpr ::std::uintptr_t rva = 0x210A57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeData"; using Fn = Fn_GetTypeData; };
    static ::System::Xml::Serialization::TypeData* GetTypeData(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETTYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETTYPEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeData_2 = ::System::Xml::Serialization::TypeData* (*)(::System::Type*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeData_2 { static constexpr ::std::uintptr_t rva = 0x210AC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeData"; using Fn = Fn_GetTypeData_2; };
    static ::System::Xml::Serialization::TypeData* GetTypeData_2(::System::Type* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETTYPEDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(::System::Type*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETTYPEDATA_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPrimitiveTypeData = ::System::Xml::Serialization::TypeData* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPrimitiveTypeData { static constexpr ::std::uintptr_t rva = 0x210ADDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrimitiveTypeData"; using Fn = Fn_GetPrimitiveTypeData; };
    static ::System::Xml::Serialization::TypeData* GetPrimitiveTypeData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETPRIMITIVETYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETPRIMITIVETYPEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrimitiveTypeData_2 = ::System::Xml::Serialization::TypeData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPrimitiveTypeData_2 { static constexpr ::std::uintptr_t rva = 0x210ADE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrimitiveTypeData"; using Fn = Fn_GetPrimitiveTypeData_2; };
    static ::System::Xml::Serialization::TypeData* GetPrimitiveTypeData_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETPRIMITIVETYPEDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETPRIMITIVETYPEDATA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindPrimitiveTypeData = ::System::Xml::Serialization::TypeData* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindPrimitiveTypeData { static constexpr ::std::uintptr_t rva = 0x210AE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPrimitiveTypeData"; using Fn = Fn_FindPrimitiveTypeData; };
    static ::System::Xml::Serialization::TypeData* FindPrimitiveTypeData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_FINDPRIMITIVETYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_FINDPRIMITIVETYPEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArrayName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetArrayName { static constexpr ::std::uintptr_t rva = 0x210A6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrayName"; using Fn = Fn_GetArrayName; };
    static ::System::String* GetArrayName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETARRAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_GETARRAYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseArrayType = ::System::Void (*)(::System::String*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_ParseArrayType { static constexpr ::std::uintptr_t rva = 0x210AE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseArrayType"; using Fn = Fn_ParseArrayType; };
    static ::System::Void ParseArrayType(::System::String* a1, ::System::String** a2, ::System::String** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_PARSEARRAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_TYPETRANSLATOR_PARSEARRAYTYPE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeTranslator) == 0x10, "TypeTranslator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
