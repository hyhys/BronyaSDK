#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/sc/SchemaDeclBase__Use.h"

#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x21071490)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21071570)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21072050)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x21071600)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_ISDECLAREDINEXTERNAL_OFFSET UNITYSDK_OFFSET(0x21072060)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_ISDECLAREDINEXTERNAL_OFFSET UNITYSDK_OFFSET(0x21072070)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_PRESENCE_OFFSET UNITYSDK_OFFSET(0x21072080)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_PRESENCE_OFFSET UNITYSDK_OFFSET(0x21072090)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x210720A0)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x210720B0)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x210720C0)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x210720D0)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x21072180)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_DEFAULTVALUERAW_OFFSET UNITYSDK_OFFSET(0x21072190)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_DEFAULTVALUETYPED_OFFSET UNITYSDK_OFFSET(0x210721B0)
#define SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_DEFAULTVALUETYPED_OFFSET UNITYSDK_OFFSET(0x210721C0)

namespace System::Xml::Schema {
namespace offsets {
struct SchemaDeclBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2171u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_datatype = 0x10u;
    static constexpr ::std::size_t kField_defaultValueTyped = 0x18u;
    static constexpr ::std::size_t kField_schemaType = 0x20u;
    static constexpr ::std::size_t kField_prefix = 0x28u;
    static constexpr ::std::size_t kField_name = 0x30u;
    static constexpr ::std::size_t kField_values = 0x38u;
    static constexpr ::std::size_t kField_defaultValueRaw = 0x40u;
    static constexpr ::std::size_t kField_minLength = 0x48u;
    static constexpr ::std::size_t kField_maxLength = 0x50u;
    static constexpr ::std::size_t kField_isDeclaredInExternal = 0x58u;
    static constexpr ::std::size_t kField_presence = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21071490u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21071570u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21072050u;
    static constexpr ::std::uintptr_t kRva_get_Prefix = 0x21071600u;
    static constexpr ::std::uintptr_t kRva_get_IsDeclaredInExternal = 0x21072060u;
    static constexpr ::std::uintptr_t kRva_set_IsDeclaredInExternal = 0x21072070u;
    static constexpr ::std::uintptr_t kRva_get_Presence = 0x21072080u;
    static constexpr ::std::uintptr_t kRva_set_Presence = 0x21072090u;
    static constexpr ::std::uintptr_t kRva_set_SchemaType = 0x210720A0u;
    static constexpr ::std::uintptr_t kRva_get_Datatype = 0x210720B0u;
    static constexpr ::std::uintptr_t kRva_set_Datatype = 0x210720C0u;
    static constexpr ::std::uintptr_t kRva_AddValue = 0x210720D0u;
    static constexpr ::std::uintptr_t kRva_get_Values = 0x21072180u;
    static constexpr ::std::uintptr_t kRva_get_DefaultValueRaw = 0x21072190u;
    static constexpr ::std::uintptr_t kRva_get_DefaultValueTyped = 0x210721B0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultValueTyped = 0x210721C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SchemaDeclBase_TypeDefinitionIndex = 2171u;
#pragma pack(push, 1)
class SchemaDeclBase : public ::Il2CppObject {
public:
    using Use = ::System::Xml::Schema::SchemaDeclBase__Use;
    ::System::Xml::Schema::XmlSchemaDatatype* datatype; // 0x10
    ::Il2CppObject* defaultValueTyped; // 0x18
    ::System::Xml::Schema::XmlSchemaType* schemaType; // 0x20
    ::System::String* prefix; // 0x28
    ::System::Xml::XmlQualifiedName* name; // 0x30
    ::Il2CppList<::System::String*>* values; // 0x38
    ::System::String* defaultValueRaw; // 0x40
    ::System::Int64 minLength; // 0x48
    ::System::Int64 maxLength; // 0x50
    ::System::Boolean isDeclaredInExternal; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Xml::Schema::SchemaDeclBase__Use presence; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21071490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::XmlQualifiedName* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21071570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21072050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::Xml::XmlQualifiedName* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlQualifiedName* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefix { static constexpr ::std::uintptr_t rva = 0x21071600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefix"; using Fn = Fn_get_Prefix; };
    ::System::String* get_Prefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_PREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeclaredInExternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeclaredInExternal { static constexpr ::std::uintptr_t rva = 0x21072060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeclaredInExternal"; using Fn = Fn_get_IsDeclaredInExternal; };
    ::System::Boolean get_IsDeclaredInExternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_ISDECLAREDINEXTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_ISDECLAREDINEXTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDeclaredInExternal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDeclaredInExternal { static constexpr ::std::uintptr_t rva = 0x21072070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDeclaredInExternal"; using Fn = Fn_set_IsDeclaredInExternal; };
    ::System::Void set_IsDeclaredInExternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_ISDECLAREDINEXTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_ISDECLAREDINEXTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Presence = ::System::Xml::Schema::SchemaDeclBase__Use (*)(void*, const ::MethodInfo*);
    struct Hook_get_Presence { static constexpr ::std::uintptr_t rva = 0x21072080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Presence"; using Fn = Fn_get_Presence; };
    ::System::Xml::Schema::SchemaDeclBase__Use get_Presence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_PRESENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::SchemaDeclBase__Use (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_PRESENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Presence = ::System::Void (*)(void*, ::System::Xml::Schema::SchemaDeclBase__Use, const ::MethodInfo*);
    struct Hook_set_Presence { static constexpr ::std::uintptr_t rva = 0x21072090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Presence"; using Fn = Fn_set_Presence; };
    ::System::Void set_Presence(::System::Xml::Schema::SchemaDeclBase__Use a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_PRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SchemaDeclBase__Use, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_PRESENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_SchemaType = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*);
    struct Hook_set_SchemaType { static constexpr ::std::uintptr_t rva = 0x210720A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SchemaType"; using Fn = Fn_set_SchemaType; };
    ::System::Void set_SchemaType(::System::Xml::Schema::XmlSchemaType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_SCHEMATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_SCHEMATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Datatype = ::System::Xml::Schema::XmlSchemaDatatype* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Datatype { static constexpr ::std::uintptr_t rva = 0x210720B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Datatype"; using Fn = Fn_get_Datatype; };
    ::System::Xml::Schema::XmlSchemaDatatype* get_Datatype(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_DATATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::XmlSchemaDatatype* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_DATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Datatype = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*);
    struct Hook_set_Datatype { static constexpr ::std::uintptr_t rva = 0x210720C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Datatype"; using Fn = Fn_set_Datatype; };
    ::System::Void set_Datatype(::System::Xml::Schema::XmlSchemaDatatype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_DATATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaDatatype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_DATATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddValue { static constexpr ::std::uintptr_t rva = 0x210720D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; using Fn = Fn_AddValue; };
    ::System::Void AddValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_ADDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_ADDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Values = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Values { static constexpr ::std::uintptr_t rva = 0x21072180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Values"; using Fn = Fn_get_Values; };
    ::Il2CppList<::System::String*>* get_Values(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_VALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_VALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultValueRaw = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultValueRaw { static constexpr ::std::uintptr_t rva = 0x21072190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultValueRaw"; using Fn = Fn_get_DefaultValueRaw; };
    ::System::String* get_DefaultValueRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_DEFAULTVALUERAW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_DEFAULTVALUERAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultValueTyped = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultValueTyped { static constexpr ::std::uintptr_t rva = 0x210721B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultValueTyped"; using Fn = Fn_get_DefaultValueTyped; };
    ::Il2CppObject* get_DefaultValueTyped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_DEFAULTVALUETYPED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_GET_DEFAULTVALUETYPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultValueTyped = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DefaultValueTyped { static constexpr ::std::uintptr_t rva = 0x210721C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultValueTyped"; using Fn = Fn_set_DefaultValueTyped; };
    ::System::Void set_DefaultValueTyped(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_DEFAULTVALUETYPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_SCHEMADECLBASE_SET_DEFAULTVALUETYPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SchemaDeclBase) == 0x60, "SchemaDeclBase size mismatch");
static_assert(offsetof(SchemaDeclBase, datatype) == 0x10, "SchemaDeclBase.datatype offset mismatch");
static_assert(offsetof(SchemaDeclBase, defaultValueTyped) == 0x18, "SchemaDeclBase.defaultValueTyped offset mismatch");
static_assert(offsetof(SchemaDeclBase, schemaType) == 0x20, "SchemaDeclBase.schemaType offset mismatch");
static_assert(offsetof(SchemaDeclBase, prefix) == 0x28, "SchemaDeclBase.prefix offset mismatch");
static_assert(offsetof(SchemaDeclBase, name) == 0x30, "SchemaDeclBase.name offset mismatch");
static_assert(offsetof(SchemaDeclBase, values) == 0x38, "SchemaDeclBase.values offset mismatch");
static_assert(offsetof(SchemaDeclBase, defaultValueRaw) == 0x40, "SchemaDeclBase.defaultValueRaw offset mismatch");
static_assert(offsetof(SchemaDeclBase, minLength) == 0x48, "SchemaDeclBase.minLength offset mismatch");
static_assert(offsetof(SchemaDeclBase, maxLength) == 0x50, "SchemaDeclBase.maxLength offset mismatch");
static_assert(offsetof(SchemaDeclBase, isDeclaredInExternal) == 0x58, "SchemaDeclBase.isDeclaredInExternal offset mismatch");
static_assert(offsetof(SchemaDeclBase, presence) == 0x5C, "SchemaDeclBase.presence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
