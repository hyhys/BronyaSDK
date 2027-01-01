#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x210A5810)
#define SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x210A58C0)
#define SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_REGISTERSCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x210A4C40)
#define SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_GETREGISTEREDSCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x210A4D90)
#define SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_REGISTERCLRTYPE_OFFSET UNITYSDK_OFFSET(0x210A4EB0)
#define SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_GETREGISTEREDCLRTYPE_OFFSET UNITYSDK_OFFSET(0x210A50C0)
#define SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_CHECKSERIALIZABLETYPE_OFFSET UNITYSDK_OFFSET(0x210A5290)

namespace System::Xml::Serialization {
namespace offsets {
struct ReflectionHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1990u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__schemaTypes = 0x10u;
    static constexpr ::std::size_t kField__clrTypes = 0x18u;
    static constexpr ::std::uint32_t kStatic_empty_modifiers = 0x319D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210A5810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210A58C0u;
    static constexpr ::std::uintptr_t kRva_RegisterSchemaType = 0x210A4C40u;
    static constexpr ::std::uintptr_t kRva_GetRegisteredSchemaType = 0x210A4D90u;
    static constexpr ::std::uintptr_t kRva_RegisterClrType = 0x210A4EB0u;
    static constexpr ::std::uintptr_t kRva_GetRegisteredClrType = 0x210A50C0u;
    static constexpr ::std::uintptr_t kRva_CheckSerializableType = 0x210A5290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionHelper_TypeDefinitionIndex = 1990u;
#pragma pack(push, 1)
class ReflectionHelper : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* _schemaTypes; // 0x10
    ::System::Collections::Hashtable* _clrTypes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Reflection::ParameterModifier>** StaticGet_empty_modifiers() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterModifier>**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionHelper_TypeDefinitionIndex, 0x319D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210A5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210A58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterSchemaType = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterSchemaType { static constexpr ::std::uintptr_t rva = 0x210A4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSchemaType"; using Fn = Fn_RegisterSchemaType; };
    ::System::Void RegisterSchemaType(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_REGISTERSCHEMATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_REGISTERSCHEMATYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRegisteredSchemaType = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRegisteredSchemaType { static constexpr ::std::uintptr_t rva = 0x210A4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegisteredSchemaType"; using Fn = Fn_GetRegisteredSchemaType; };
    ::System::Xml::Serialization::XmlTypeMapping* GetRegisteredSchemaType(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_GETREGISTEREDSCHEMATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_GETREGISTEREDSCHEMATYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterClrType = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterClrType { static constexpr ::std::uintptr_t rva = 0x210A4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterClrType"; using Fn = Fn_RegisterClrType; };
    ::System::Void RegisterClrType(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Type* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_REGISTERCLRTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_REGISTERCLRTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRegisteredClrType = ::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRegisteredClrType { static constexpr ::std::uintptr_t rva = 0x210A50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRegisteredClrType"; using Fn = Fn_GetRegisteredClrType; };
    ::System::Xml::Serialization::XmlTypeMapping* GetRegisteredClrType(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_GETREGISTEREDCLRTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapping* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_GETREGISTEREDCLRTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckSerializableType = ::System::Void (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckSerializableType { static constexpr ::std::uintptr_t rva = 0x210A5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSerializableType"; using Fn = Fn_CheckSerializableType; };
    static ::System::Void CheckSerializableType(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_CHECKSERIALIZABLETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_REFLECTIONHELPER_CHECKSERIALIZABLETYPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionHelper) == 0x20, "ReflectionHelper size mismatch");
static_assert(offsetof(ReflectionHelper, _schemaTypes) == 0x10, "ReflectionHelper._schemaTypes offset mismatch");
static_assert(offsetof(ReflectionHelper, _clrTypes) == 0x18, "ReflectionHelper._clrTypes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
