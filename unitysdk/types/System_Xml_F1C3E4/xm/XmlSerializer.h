#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CCTOR_OFFSET UNITYSDK_OFFSET(0x210E33A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x210E34C0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x210E34E0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x210E3600)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNELEMENT_OFFSET UNITYSDK_OFFSET(0x210E3620)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNNODE_OFFSET UNITYSDK_OFFSET(0x210E3640)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNREFERENCEDOBJECT_OFFSET UNITYSDK_OFFSET(0x210E3660)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_OFFSET UNITYSDK_OFFSET(0x210E3680)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_OFFSET UNITYSDK_OFFSET(0x210E36D0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x210E3720)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x210E38B0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET_3 UNITYSDK_OFFSET(0x210E3A90)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x210E3D30)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET_2 UNITYSDK_OFFSET(0x210E3FA0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET_3 UNITYSDK_OFFSET(0x210E4020)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_OFFSET_2 UNITYSDK_OFFSET(0x210E4350)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_OFFSET_2 UNITYSDK_OFFSET(0x210E3A30)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2040u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_serializerData = 0x10u;
    static constexpr ::std::size_t kField_typeMapping = 0x18u;
    static constexpr ::std::size_t kField_onUnknownNode = 0x20u;
    static constexpr ::std::size_t kField_onUnreferencedObject = 0x28u;
    static constexpr ::std::size_t kField_onUnknownElement = 0x30u;
    static constexpr ::std::size_t kField_onUnknownAttribute = 0x38u;
    static constexpr ::std::size_t kField_customSerializer = 0x40u;
    static constexpr ::std::uint32_t kStatic_DefaultEncoding = 0x337B0u;
    static constexpr ::std::uint32_t kStatic_serializerTypes = 0x337B8u;
    static constexpr ::std::uint32_t kStatic_generatorFallback = 0xA030u;
    static constexpr ::std::uint32_t kStatic_backgroundGeneration = 0xA031u;
    static constexpr ::std::uint32_t kStatic_deleteTempFiles = 0xA032u;
    static constexpr ::std::uint32_t kStatic_generationThreshold = 0xA034u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210E33A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210E34C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x210E34E0u;
    static constexpr ::std::uintptr_t kRva_OnUnknownAttribute = 0x210E3600u;
    static constexpr int kSlot_OnUnknownAttribute = 4;
    static constexpr ::std::uintptr_t kRva_OnUnknownElement = 0x210E3620u;
    static constexpr int kSlot_OnUnknownElement = 5;
    static constexpr ::std::uintptr_t kRva_OnUnknownNode = 0x210E3640u;
    static constexpr int kSlot_OnUnknownNode = 6;
    static constexpr ::std::uintptr_t kRva_OnUnreferencedObject = 0x210E3660u;
    static constexpr int kSlot_OnUnreferencedObject = 7;
    static constexpr ::std::uintptr_t kRva_CreateReader = 0x210E3680u;
    static constexpr int kSlot_CreateReader = 8;
    static constexpr ::std::uintptr_t kRva_CreateWriter = 0x210E36D0u;
    static constexpr int kSlot_CreateWriter = 9;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x210E3720u;
    static constexpr ::std::uintptr_t kRva_Deserialize_2 = 0x210E38B0u;
    static constexpr ::std::uintptr_t kRva_Deserialize_3 = 0x210E3A90u;
    static constexpr int kSlot_Deserialize_3 = 10;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x210E3D30u;
    static constexpr int kSlot_Serialize = 11;
    static constexpr ::std::uintptr_t kRva_Serialize_2 = 0x210E3FA0u;
    static constexpr ::std::uintptr_t kRva_Serialize_3 = 0x210E4020u;
    static constexpr ::std::uintptr_t kRva_CreateWriter_2 = 0x210E4350u;
    static constexpr ::std::uintptr_t kRva_CreateReader_2 = 0x210E3A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializer_TypeDefinitionIndex = 2040u;
#pragma pack(push, 1)
class XmlSerializer : public ::Il2CppObject {
public:
    using SerializerData = ::System::Xml::Serialization::XmlSerializer__SerializerData;
    ::System::Xml::Serialization::XmlSerializer__SerializerData* serializerData; // 0x10
    ::System::Xml::Serialization::XmlMapping* typeMapping; // 0x18
    ::System::Xml::Serialization::XmlNodeEventHandler* onUnknownNode; // 0x20
    ::System::Xml::Serialization::UnreferencedObjectEventHandler* onUnreferencedObject; // 0x28
    ::System::Xml::Serialization::XmlElementEventHandler* onUnknownElement; // 0x30
    ::System::Xml::Serialization::XmlAttributeEventHandler* onUnknownAttribute; // 0x38
    ::System::Boolean customSerializer; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_DefaultEncoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(XmlSerializer_TypeDefinitionIndex, 0x337B0u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_serializerTypes() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(XmlSerializer_TypeDefinitionIndex, 0x337B8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_generatorFallback() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(XmlSerializer_TypeDefinitionIndex, 0xA030u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_backgroundGeneration() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(XmlSerializer_TypeDefinitionIndex, 0xA031u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_deleteTempFiles() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(XmlSerializer_TypeDefinitionIndex, 0xA032u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_generationThreshold() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(XmlSerializer_TypeDefinitionIndex, 0xA034u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210E33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210E34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlAttributeOverrides*, ::Il2CppArray<::System::Type*>*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x210E34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::System::Xml::Serialization::XmlAttributeOverrides* a2, ::Il2CppArray<::System::Type*>* a3, ::System::Xml::Serialization::XmlRootAttribute* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Xml::Serialization::XmlAttributeOverrides*, ::Il2CppArray<::System::Type*>*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnUnknownAttribute = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlAttributeEventArgs*, const ::MethodInfo*);
    struct Hook_OnUnknownAttribute { static constexpr ::std::uintptr_t rva = 0x210E3600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnUnknownAttribute"; using Fn = Fn_OnUnknownAttribute; };
    ::System::Void OnUnknownAttribute(::System::Xml::Serialization::XmlAttributeEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlAttributeEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnknownAttribute(::System::Xml::Serialization::XmlAttributeEventArgs* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnUnknownElement = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlElementEventArgs*, const ::MethodInfo*);
    struct Hook_OnUnknownElement { static constexpr ::std::uintptr_t rva = 0x210E3620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUnknownElement"; using Fn = Fn_OnUnknownElement; };
    ::System::Void OnUnknownElement(::System::Xml::Serialization::XmlElementEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlElementEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnknownElement(::System::Xml::Serialization::XmlElementEventArgs* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnUnknownNode = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlNodeEventArgs*, const ::MethodInfo*);
    struct Hook_OnUnknownNode { static constexpr ::std::uintptr_t rva = 0x210E3640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnUnknownNode"; using Fn = Fn_OnUnknownNode; };
    ::System::Void OnUnknownNode(::System::Xml::Serialization::XmlNodeEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlNodeEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNKNOWNNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnknownNode(::System::Xml::Serialization::XmlNodeEventArgs* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnUnreferencedObject = ::System::Void (*)(void*, ::System::Xml::Serialization::UnreferencedObjectEventArgs*, const ::MethodInfo*);
    struct Hook_OnUnreferencedObject { static constexpr ::std::uintptr_t rva = 0x210E3660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnUnreferencedObject"; using Fn = Fn_OnUnreferencedObject; };
    ::System::Void OnUnreferencedObject(::System::Xml::Serialization::UnreferencedObjectEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNREFERENCEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::UnreferencedObjectEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_ONUNREFERENCEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUnreferencedObject(::System::Xml::Serialization::UnreferencedObjectEventArgs* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateReader = ::System::Xml::Serialization::XmlSerializationReader* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateReader { static constexpr ::std::uintptr_t rva = 0x210E3680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateReader"; using Fn = Fn_CreateReader; };
    ::System::Xml::Serialization::XmlSerializationReader* CreateReader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlSerializationReader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Serialization::XmlSerializationReader* CallVirtual_CreateReader() {
        return ::unitysdk::invoke_virtual<::System::Xml::Serialization::XmlSerializationReader*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CreateWriter = ::System::Xml::Serialization::XmlSerializationWriter* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateWriter { static constexpr ::std::uintptr_t rva = 0x210E36D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CreateWriter"; using Fn = Fn_CreateWriter; };
    ::System::Xml::Serialization::XmlSerializationWriter* CreateWriter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlSerializationWriter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Serialization::XmlSerializationWriter* CallVirtual_CreateWriter() {
        return ::unitysdk::invoke_virtual<::System::Xml::Serialization::XmlSerializationWriter*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Deserialize = ::Il2CppObject* (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x210E3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::Il2CppObject* Deserialize(::System::IO::TextReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IO::TextReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Deserialize_2 = ::Il2CppObject* (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*);
    struct Hook_Deserialize_2 { static constexpr ::std::uintptr_t rva = 0x210E38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize_2; };
    ::Il2CppObject* Deserialize_2(::System::Xml::XmlReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Deserialize_3 = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlSerializationReader*, const ::MethodInfo*);
    struct Hook_Deserialize_3 { static constexpr ::std::uintptr_t rva = 0x210E3A90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize_3; };
    ::Il2CppObject* Deserialize_3(::System::Xml::Serialization::XmlSerializationReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlSerializationReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_DESERIALIZE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Deserialize_3(::System::Xml::Serialization::XmlSerializationReader* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Serialization::XmlSerializationWriter*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x210E3D30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::Il2CppObject* a1, ::System::Xml::Serialization::XmlSerializationWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Serialization::XmlSerializationWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Serialize(::Il2CppObject* a1, ::System::Xml::Serialization::XmlSerializationWriter* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_Serialize_2 = ::System::Void (*)(void*, ::System::IO::TextWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Serialize_2 { static constexpr ::std::uintptr_t rva = 0x210E3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize_2; };
    ::System::Void Serialize_2(::System::IO::TextWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Serialize_3 = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, ::Il2CppObject*, ::System::Xml::Serialization::XmlSerializerNamespaces*, const ::MethodInfo*);
    struct Hook_Serialize_3 { static constexpr ::std::uintptr_t rva = 0x210E4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize_3; };
    ::System::Void Serialize_3(::System::Xml::XmlWriter* a1, ::Il2CppObject* a2, ::System::Xml::Serialization::XmlSerializerNamespaces* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, ::Il2CppObject*, ::System::Xml::Serialization::XmlSerializerNamespaces*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateWriter_2 = ::System::Xml::Serialization::XmlSerializationWriter* (*)(void*, ::System::Xml::Serialization::XmlMapping*, const ::MethodInfo*);
    struct Hook_CreateWriter_2 { static constexpr ::std::uintptr_t rva = 0x210E4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWriter"; using Fn = Fn_CreateWriter_2; };
    ::System::Xml::Serialization::XmlSerializationWriter* CreateWriter_2(::System::Xml::Serialization::XmlMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlSerializationWriter* (*)(void*, ::System::Xml::Serialization::XmlMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEWRITER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateReader_2 = ::System::Xml::Serialization::XmlSerializationReader* (*)(void*, ::System::Xml::Serialization::XmlMapping*, const ::MethodInfo*);
    struct Hook_CreateReader_2 { static constexpr ::std::uintptr_t rva = 0x210E3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateReader"; using Fn = Fn_CreateReader_2; };
    ::System::Xml::Serialization::XmlSerializationReader* CreateReader_2(::System::Xml::Serialization::XmlMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlSerializationReader* (*)(void*, ::System::Xml::Serialization::XmlMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_CREATEREADER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializer) == 0x48, "XmlSerializer size mismatch");
static_assert(offsetof(XmlSerializer, serializerData) == 0x10, "XmlSerializer.serializerData offset mismatch");
static_assert(offsetof(XmlSerializer, typeMapping) == 0x18, "XmlSerializer.typeMapping offset mismatch");
static_assert(offsetof(XmlSerializer, onUnknownNode) == 0x20, "XmlSerializer.onUnknownNode offset mismatch");
static_assert(offsetof(XmlSerializer, onUnreferencedObject) == 0x28, "XmlSerializer.onUnreferencedObject offset mismatch");
static_assert(offsetof(XmlSerializer, onUnknownElement) == 0x30, "XmlSerializer.onUnknownElement offset mismatch");
static_assert(offsetof(XmlSerializer, onUnknownAttribute) == 0x38, "XmlSerializer.onUnknownAttribute offset mismatch");
static_assert(offsetof(XmlSerializer, customSerializer) == 0x40, "XmlSerializer.customSerializer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
