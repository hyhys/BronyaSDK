#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_CTOR_OFFSET UNITYSDK_OFFSET(0x21094100)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x210941C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21094520)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_COPYTO_OFFSET UNITYSDK_OFFSET(0x210945B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_INTERNALVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x210947E0)

namespace System::Xml::Schema {
namespace offsets {
struct XmlSchemaSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2210u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chameleonSchemas = 0x10u;
    static constexpr ::std::size_t kField_compilationSettings = 0x18u;
    static constexpr ::std::size_t kField_nameTable = 0x20u;
    static constexpr ::std::size_t kField_internalEventHandler = 0x28u;
    static constexpr ::std::size_t kField_schemaLocations = 0x30u;
    static constexpr ::std::size_t kField_cachedCompiledInfo = 0x38u;
    static constexpr ::std::size_t kField_eventHandler = 0x40u;
    static constexpr ::std::size_t kField_schemas = 0x48u;
    static constexpr ::std::size_t kField_readerSettings = 0x50u;
    static constexpr ::std::size_t kField_targetNamespaces = 0x58u;
    static constexpr ::std::size_t kField_compileAll = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21094100u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x210941C0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21094520u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x210945B0u;
    static constexpr ::std::uintptr_t kRva_InternalValidationCallback = 0x210947E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSchemaSet_TypeDefinitionIndex = 2210u;
#pragma pack(push, 1)
class XmlSchemaSet : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* chameleonSchemas; // 0x10
    ::System::Xml::Schema::XmlSchemaCompilationSettings* compilationSettings; // 0x18
    ::System::Xml::XmlNameTable* nameTable; // 0x20
    ::System::Xml::Schema::ValidationEventHandler* internalEventHandler; // 0x28
    ::System::Collections::Hashtable* schemaLocations; // 0x30
    ::System::Xml::Schema::SchemaInfo* cachedCompiledInfo; // 0x38
    ::System::Xml::Schema::ValidationEventHandler* eventHandler; // 0x40
    ::System::Collections::SortedList* schemas; // 0x48
    ::System::Xml::XmlReaderSettings* readerSettings; // 0x50
    ::System::Collections::Hashtable* targetNamespaces; // 0x58
    ::System::Boolean compileAll; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21094100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x210941C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::XmlNameTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASET_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21094520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::Il2CppArray<::System::Xml::Schema::XmlSchema*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x210945B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::Il2CppArray<::System::Xml::Schema::XmlSchema*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASET_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Xml::Schema::XmlSchema*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASET_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalValidationCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::ValidationEventArgs*, const ::MethodInfo*);
    struct Hook_InternalValidationCallback { static constexpr ::std::uintptr_t rva = 0x210947E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalValidationCallback"; using Fn = Fn_InternalValidationCallback; };
    ::System::Void InternalValidationCallback(::Il2CppObject* a1, ::System::Xml::Schema::ValidationEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_XMLSCHEMASET_INTERNALVALIDATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Schema::ValidationEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_XMLSCHEMASET_INTERNALVALIDATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSchemaSet) == 0x68, "XmlSchemaSet size mismatch");
static_assert(offsetof(XmlSchemaSet, chameleonSchemas) == 0x10, "XmlSchemaSet.chameleonSchemas offset mismatch");
static_assert(offsetof(XmlSchemaSet, compilationSettings) == 0x18, "XmlSchemaSet.compilationSettings offset mismatch");
static_assert(offsetof(XmlSchemaSet, nameTable) == 0x20, "XmlSchemaSet.nameTable offset mismatch");
static_assert(offsetof(XmlSchemaSet, internalEventHandler) == 0x28, "XmlSchemaSet.internalEventHandler offset mismatch");
static_assert(offsetof(XmlSchemaSet, schemaLocations) == 0x30, "XmlSchemaSet.schemaLocations offset mismatch");
static_assert(offsetof(XmlSchemaSet, cachedCompiledInfo) == 0x38, "XmlSchemaSet.cachedCompiledInfo offset mismatch");
static_assert(offsetof(XmlSchemaSet, eventHandler) == 0x40, "XmlSchemaSet.eventHandler offset mismatch");
static_assert(offsetof(XmlSchemaSet, schemas) == 0x48, "XmlSchemaSet.schemas offset mismatch");
static_assert(offsetof(XmlSchemaSet, readerSettings) == 0x50, "XmlSchemaSet.readerSettings offset mismatch");
static_assert(offsetof(XmlSchemaSet, targetNamespaces) == 0x58, "XmlSchemaSet.targetNamespaces offset mismatch");
static_assert(offsetof(XmlSchemaSet, compileAll) == 0x60, "XmlSchemaSet.compileAll offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
