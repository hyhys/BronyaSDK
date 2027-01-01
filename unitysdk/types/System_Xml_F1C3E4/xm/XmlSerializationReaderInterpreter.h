#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/se/SerializationFormat.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSerializationReader.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CTOR_OFFSET UNITYSDK_OFFSET(0x210C94C0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CCTOR_OFFSET UNITYSDK_OFFSET(0x210D59A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_INITCALLBACKS_OFFSET UNITYSDK_OFFSET(0x210C2A80)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_INITIDS_OFFSET UNITYSDK_OFFSET(0x210BF3D0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READROOT_OFFSET UNITYSDK_OFFSET(0x210C9500)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READENCODEDOBJECT_OFFSET UNITYSDK_OFFSET(0x210C99A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READMESSAGE_OFFSET UNITYSDK_OFFSET(0x210C9CD0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READROOT_OFFSET_2 UNITYSDK_OFFSET(0x210C96D0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READOBJECT_OFFSET UNITYSDK_OFFSET(0x210D0150)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READCLASSINSTANCE_OFFSET UNITYSDK_OFFSET(0x210D15A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READCLASSINSTANCEMEMBERS_OFFSET UNITYSDK_OFFSET(0x210D20F0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READATTRIBUTEMEMBERS_OFFSET UNITYSDK_OFFSET(0x210CABB0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READMEMBERS_OFFSET UNITYSDK_OFFSET(0x210CB830)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_SETLISTMEMBERSDEFAULTS_OFFSET UNITYSDK_OFFSET(0x210D2D40)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPMEMBERS_OFFSET UNITYSDK_OFFSET(0x210D3A90)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_PROCESSUNKNOWNATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x210D4030)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_PROCESSUNKNOWNELEMENT_OFFSET UNITYSDK_OFFSET(0x210D4060)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x210D3090)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_SETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x210D2280)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_SETMEMBERVALUEFROMATTR_OFFSET UNITYSDK_OFFSET(0x210CA870)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_GETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x210D24A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READOBJECTELEMENT_OFFSET UNITYSDK_OFFSET(0x210D3570)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READPRIMITIVEVALUE_OFFSET UNITYSDK_OFFSET(0x210D4BA0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_GETVALUEFROMXMLSTRING_OFFSET UNITYSDK_OFFSET(0x210D2190)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READLISTELEMENT_OFFSET UNITYSDK_OFFSET(0x210D0350)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READLISTSTRING_OFFSET UNITYSDK_OFFSET(0x210D4CD0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_ADDLISTVALUE_OFFSET UNITYSDK_OFFSET(0x210D2660)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x210D20E0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CREATEINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0x210CA7F0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CREATELIST_OFFSET UNITYSDK_OFFSET(0x210D33D0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_INITIALIZELIST_OFFSET UNITYSDK_OFFSET(0x210D32B0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FILLLIST_OFFSET UNITYSDK_OFFSET(0x210D52E0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_COPYENUMERABLELIST_OFFSET UNITYSDK_OFFSET(0x210D52F0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READXMLNODEELEMENT_OFFSET UNITYSDK_OFFSET(0x210D00E0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READXMLNODE_OFFSET UNITYSDK_OFFSET(0x210D37B0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READPRIMITIVEELEMENT_OFFSET UNITYSDK_OFFSET(0x210D0FF0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READENUMELEMENT_OFFSET UNITYSDK_OFFSET(0x210D10D0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_GETENUMVALUE_OFFSET UNITYSDK_OFFSET(0x210D5120)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READXMLSERIALIZABLEELEMENT_OFFSET UNITYSDK_OFFSET(0x210D1200)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializationReaderInterpreter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2032u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__typeMap = 0xD0u;
    static constexpr ::std::size_t kField__format = 0xD8u;
    static constexpr ::std::uint32_t kStatic_AnyType = 0x32EA0u;
    static constexpr ::std::uint32_t kStatic_empty_array = 0x32EA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210C94C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210D59A0u;
    static constexpr ::std::uintptr_t kRva_InitCallbacks = 0x210C2A80u;
    static constexpr int kSlot_InitCallbacks = 4;
    static constexpr ::std::uintptr_t kRva_InitIDs = 0x210BF3D0u;
    static constexpr int kSlot_InitIDs = 5;
    static constexpr ::std::uintptr_t kRva_ReadRoot = 0x210C9500u;
    static constexpr ::std::uintptr_t kRva_ReadEncodedObject = 0x210C99A0u;
    static constexpr ::std::uintptr_t kRva_ReadMessage = 0x210C9CD0u;
    static constexpr int kSlot_ReadMessage = 6;
    static constexpr ::std::uintptr_t kRva_ReadRoot_2 = 0x210C96D0u;
    static constexpr ::std::uintptr_t kRva_ReadObject = 0x210D0150u;
    static constexpr int kSlot_ReadObject = 7;
    static constexpr ::std::uintptr_t kRva_ReadClassInstance = 0x210D15A0u;
    static constexpr int kSlot_ReadClassInstance = 8;
    static constexpr ::std::uintptr_t kRva_ReadClassInstanceMembers = 0x210D20F0u;
    static constexpr int kSlot_ReadClassInstanceMembers = 9;
    static constexpr ::std::uintptr_t kRva_ReadAttributeMembers = 0x210CABB0u;
    static constexpr ::std::uintptr_t kRva_ReadMembers = 0x210CB830u;
    static constexpr ::std::uintptr_t kRva_SetListMembersDefaults = 0x210D2D40u;
    static constexpr ::std::uintptr_t kRva_FixupMembers = 0x210D3A90u;
    static constexpr ::std::uintptr_t kRva_ProcessUnknownAttribute = 0x210D4030u;
    static constexpr int kSlot_ProcessUnknownAttribute = 10;
    static constexpr ::std::uintptr_t kRva_ProcessUnknownElement = 0x210D4060u;
    static constexpr int kSlot_ProcessUnknownElement = 11;
    static constexpr ::std::uintptr_t kRva_IsReadOnly = 0x210D3090u;
    static constexpr ::std::uintptr_t kRva_SetMemberValue = 0x210D2280u;
    static constexpr ::std::uintptr_t kRva_SetMemberValueFromAttr = 0x210CA870u;
    static constexpr ::std::uintptr_t kRva_GetMemberValue = 0x210D24A0u;
    static constexpr ::std::uintptr_t kRva_ReadObjectElement = 0x210D3570u;
    static constexpr ::std::uintptr_t kRva_ReadPrimitiveValue = 0x210D4BA0u;
    static constexpr ::std::uintptr_t kRva_GetValueFromXmlString = 0x210D2190u;
    static constexpr ::std::uintptr_t kRva_ReadListElement = 0x210D0350u;
    static constexpr ::std::uintptr_t kRva_ReadListString = 0x210D4CD0u;
    static constexpr ::std::uintptr_t kRva_AddListValue = 0x210D2660u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x210D20E0u;
    static constexpr ::std::uintptr_t kRva_CreateInstance_2 = 0x210CA7F0u;
    static constexpr ::std::uintptr_t kRva_CreateList = 0x210D33D0u;
    static constexpr ::std::uintptr_t kRva_InitializeList = 0x210D32B0u;
    static constexpr ::std::uintptr_t kRva_FillList = 0x210D52E0u;
    static constexpr ::std::uintptr_t kRva_CopyEnumerableList = 0x210D52F0u;
    static constexpr ::std::uintptr_t kRva_ReadXmlNodeElement = 0x210D00E0u;
    static constexpr ::std::uintptr_t kRva_ReadXmlNode = 0x210D37B0u;
    static constexpr ::std::uintptr_t kRva_ReadPrimitiveElement = 0x210D0FF0u;
    static constexpr ::std::uintptr_t kRva_ReadEnumElement = 0x210D10D0u;
    static constexpr ::std::uintptr_t kRva_GetEnumValue = 0x210D5120u;
    static constexpr ::std::uintptr_t kRva_ReadXmlSerializableElement = 0x210D1200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializationReaderInterpreter_TypeDefinitionIndex = 2032u;
#pragma pack(push, 1)
class XmlSerializationReaderInterpreter : public ::System::Xml::Serialization::XmlSerializationReader {
public:
    using FixupCallbackInfo = ::System::Xml::Serialization::XmlSerializationReaderInterpreter__FixupCallbackInfo;
    using ReaderCallbackInfo = ::System::Xml::Serialization::XmlSerializationReaderInterpreter__ReaderCallbackInfo;
    ::System::Xml::Serialization::XmlMapping* _typeMap; // 0xD0
    ::System::Xml::Serialization::SerializationFormat _format; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::XmlQualifiedName** StaticGet_AnyType() noexcept {
        return reinterpret_cast<::System::Xml::XmlQualifiedName**>(::Il2CppClass::GetStaticFieldFromIndex(XmlSerializationReaderInterpreter_TypeDefinitionIndex, 0x32EA0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_empty_array() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(XmlSerializationReaderInterpreter_TypeDefinitionIndex, 0x32EA8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlMapping*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210C94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Serialization::XmlMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210D59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitCallbacks { static constexpr ::std::uintptr_t rva = 0x210C2A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InitCallbacks"; using Fn = Fn_InitCallbacks; };
    ::System::Void InitCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_INITCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_INITCALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitCallbacks() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitIDs { static constexpr ::std::uintptr_t rva = 0x210BF3D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitIDs"; using Fn = Fn_InitIDs; };
    ::System::Void InitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_INITIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_INITIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitIDs() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ReadRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadRoot { static constexpr ::std::uintptr_t rva = 0x210C9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRoot"; using Fn = Fn_ReadRoot; };
    ::Il2CppObject* ReadRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadEncodedObject = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*);
    struct Hook_ReadEncodedObject { static constexpr ::std::uintptr_t rva = 0x210C99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadEncodedObject"; using Fn = Fn_ReadEncodedObject; };
    ::Il2CppObject* ReadEncodedObject(::System::Xml::Serialization::XmlTypeMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READENCODEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READENCODEDOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadMessage = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlMembersMapping*, const ::MethodInfo*);
    struct Hook_ReadMessage { static constexpr ::std::uintptr_t rva = 0x210C9CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ReadMessage"; using Fn = Fn_ReadMessage; };
    ::Il2CppObject* ReadMessage(::System::Xml::Serialization::XmlMembersMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlMembersMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadMessage(::System::Xml::Serialization::XmlMembersMapping* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ReadRoot_2 = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*);
    struct Hook_ReadRoot_2 { static constexpr ::std::uintptr_t rva = 0x210C96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadRoot"; using Fn = Fn_ReadRoot_2; };
    ::Il2CppObject* ReadRoot_2(::System::Xml::Serialization::XmlTypeMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READROOT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READROOT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadObject = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadObject { static constexpr ::std::uintptr_t rva = 0x210D0150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReadObject"; using Fn = Fn_ReadObject; };
    ::Il2CppObject* ReadObject(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadObject(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_ReadClassInstance = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadClassInstance { static constexpr ::std::uintptr_t rva = 0x210D15A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ReadClassInstance"; using Fn = Fn_ReadClassInstance; };
    ::Il2CppObject* ReadClassInstance(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READCLASSINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READCLASSINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadClassInstance(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_ReadClassInstanceMembers = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReadClassInstanceMembers { static constexpr ::std::uintptr_t rva = 0x210D20F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ReadClassInstanceMembers"; using Fn = Fn_ReadClassInstanceMembers; };
    ::System::Void ReadClassInstanceMembers(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READCLASSINSTANCEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READCLASSINSTANCEMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReadClassInstanceMembers(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_ReadAttributeMembers = ::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadAttributeMembers { static constexpr ::std::uintptr_t rva = 0x210CABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAttributeMembers"; using Fn = Fn_ReadAttributeMembers; };
    ::System::Void ReadAttributeMembers(::System::Xml::Serialization::ClassMap* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READATTRIBUTEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READATTRIBUTEMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadMembers = ::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadMembers { static constexpr ::std::uintptr_t rva = 0x210CB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadMembers"; using Fn = Fn_ReadMembers; };
    ::System::Void ReadMembers(::System::Xml::Serialization::ClassMap* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetListMembersDefaults = ::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetListMembersDefaults { static constexpr ::std::uintptr_t rva = 0x210D2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetListMembersDefaults"; using Fn = Fn_SetListMembersDefaults; };
    ::System::Void SetListMembersDefaults(::System::Xml::Serialization::ClassMap* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_SETLISTMEMBERSDEFAULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_SETLISTMEMBERSDEFAULTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FixupMembers = ::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FixupMembers { static constexpr ::std::uintptr_t rva = 0x210D3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixupMembers"; using Fn = Fn_FixupMembers; };
    ::System::Void FixupMembers(::System::Xml::Serialization::ClassMap* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ProcessUnknownAttribute = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessUnknownAttribute { static constexpr ::std::uintptr_t rva = 0x210D4030u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ProcessUnknownAttribute"; using Fn = Fn_ProcessUnknownAttribute; };
    ::System::Void ProcessUnknownAttribute(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_PROCESSUNKNOWNATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_PROCESSUNKNOWNATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessUnknownAttribute(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ProcessUnknownElement = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessUnknownElement { static constexpr ::std::uintptr_t rva = 0x210D4060u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ProcessUnknownElement"; using Fn = Fn_ProcessUnknownElement; };
    ::System::Void ProcessUnknownElement(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_PROCESSUNKNOWNELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_PROCESSUNKNOWNELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessUnknownElement(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_IsReadOnly = ::System::Boolean (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x210D3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReadOnly"; using Fn = Fn_IsReadOnly; };
    ::System::Boolean IsReadOnly(::System::Xml::Serialization::XmlTypeMapMember* a1, ::System::Xml::Serialization::TypeData* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_ISREADONLY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetMemberValue = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMemberValue { static constexpr ::std::uintptr_t rva = 0x210D2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMemberValue"; using Fn = Fn_SetMemberValue; };
    ::System::Void SetMemberValue(::System::Xml::Serialization::XmlTypeMapMember* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_SETMEMBERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_SETMEMBERVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetMemberValueFromAttr = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMemberValueFromAttr { static constexpr ::std::uintptr_t rva = 0x210CA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMemberValueFromAttr"; using Fn = Fn_SetMemberValueFromAttr; };
    ::System::Void SetMemberValueFromAttr(::System::Xml::Serialization::XmlTypeMapMember* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_SETMEMBERVALUEFROMATTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_SETMEMBERVALUEFROMATTR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetMemberValue = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMemberValue { static constexpr ::std::uintptr_t rva = 0x210D24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberValue"; using Fn = Fn_GetMemberValue; };
    ::Il2CppObject* GetMemberValue(::System::Xml::Serialization::XmlTypeMapMember* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_GETMEMBERVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_GETMEMBERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadObjectElement = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfo*, const ::MethodInfo*);
    struct Hook_ReadObjectElement { static constexpr ::std::uintptr_t rva = 0x210D3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadObjectElement"; using Fn = Fn_ReadObjectElement; };
    ::Il2CppObject* ReadObjectElement(::System::Xml::Serialization::XmlTypeMapElementInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READOBJECTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READOBJECTELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadPrimitiveValue = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfo*, const ::MethodInfo*);
    struct Hook_ReadPrimitiveValue { static constexpr ::std::uintptr_t rva = 0x210D4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPrimitiveValue"; using Fn = Fn_ReadPrimitiveValue; };
    ::Il2CppObject* ReadPrimitiveValue(::System::Xml::Serialization::XmlTypeMapElementInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READPRIMITIVEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READPRIMITIVEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValueFromXmlString = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*);
    struct Hook_GetValueFromXmlString { static constexpr ::std::uintptr_t rva = 0x210D2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueFromXmlString"; using Fn = Fn_GetValueFromXmlString; };
    ::Il2CppObject* GetValueFromXmlString(::System::String* a1, ::System::Xml::Serialization::TypeData* a2, ::System::Xml::Serialization::XmlTypeMapping* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_GETVALUEFROMXMLSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_GETVALUEFROMXMLSTRING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadListElement = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadListElement { static constexpr ::std::uintptr_t rva = 0x210D0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadListElement"; using Fn = Fn_ReadListElement; };
    ::Il2CppObject* ReadListElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Boolean a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READLISTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READLISTELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadListString = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadListString { static constexpr ::std::uintptr_t rva = 0x210D4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadListString"; using Fn = Fn_ReadListString; };
    ::Il2CppObject* ReadListString(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READLISTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READLISTSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddListValue = ::System::Void (*)(void*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject**, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddListValue { static constexpr ::std::uintptr_t rva = 0x210D2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListValue"; using Fn = Fn_AddListValue; };
    ::System::Void AddListValue(::System::Xml::Serialization::TypeData* a1, ::Il2CppObject** a2, ::System::Int32 a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_ADDLISTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject**, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_ADDLISTVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateInstance = ::Il2CppObject* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x210D20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::Il2CppObject* CreateInstance(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CREATEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateInstance_2 = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateInstance_2 { static constexpr ::std::uintptr_t rva = 0x210CA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance_2; };
    ::Il2CppObject* CreateInstance_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CREATEINSTANCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CREATEINSTANCE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateList = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateList { static constexpr ::std::uintptr_t rva = 0x210D33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateList"; using Fn = Fn_CreateList; };
    ::Il2CppObject* CreateList(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CREATELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_CREATELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeList = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*);
    struct Hook_InitializeList { static constexpr ::std::uintptr_t rva = 0x210D32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeList"; using Fn = Fn_InitializeList; };
    ::Il2CppObject* InitializeList(::System::Xml::Serialization::TypeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_INITIALIZELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_INITIALIZELIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillList = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillList { static constexpr ::std::uintptr_t rva = 0x210D52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillList"; using Fn = Fn_FillList; };
    ::System::Void FillList(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FILLLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FILLLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CopyEnumerableList = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CopyEnumerableList { static constexpr ::std::uintptr_t rva = 0x210D52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyEnumerableList"; using Fn = Fn_CopyEnumerableList; };
    ::System::Void CopyEnumerableList(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_COPYENUMERABLELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_COPYENUMERABLELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadXmlNodeElement = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadXmlNodeElement { static constexpr ::std::uintptr_t rva = 0x210D00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadXmlNodeElement"; using Fn = Fn_ReadXmlNodeElement; };
    ::Il2CppObject* ReadXmlNodeElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READXMLNODEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READXMLNODEELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadXmlNode = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadXmlNode { static constexpr ::std::uintptr_t rva = 0x210D37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadXmlNode"; using Fn = Fn_ReadXmlNode; };
    ::Il2CppObject* ReadXmlNode(::System::Xml::Serialization::TypeData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READXMLNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::TypeData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READXMLNODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadPrimitiveElement = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadPrimitiveElement { static constexpr ::std::uintptr_t rva = 0x210D0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPrimitiveElement"; using Fn = Fn_ReadPrimitiveElement; };
    ::Il2CppObject* ReadPrimitiveElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READPRIMITIVEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READPRIMITIVEELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadEnumElement = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadEnumElement { static constexpr ::std::uintptr_t rva = 0x210D10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadEnumElement"; using Fn = Fn_ReadEnumElement; };
    ::Il2CppObject* ReadEnumElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READENUMELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READENUMELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEnumValue = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEnumValue { static constexpr ::std::uintptr_t rva = 0x210D5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumValue"; using Fn = Fn_GetEnumValue; };
    ::Il2CppObject* GetEnumValue(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_GETENUMVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_GETENUMVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadXmlSerializableElement = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadXmlSerializableElement { static constexpr ::std::uintptr_t rva = 0x210D1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadXmlSerializableElement"; using Fn = Fn_ReadXmlSerializableElement; };
    ::Il2CppObject* ReadXmlSerializableElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READXMLSERIALIZABLEELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READXMLSERIALIZABLEELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializationReaderInterpreter) == 0xE0, "XmlSerializationReaderInterpreter size mismatch");
static_assert(offsetof(XmlSerializationReaderInterpreter, _typeMap) == 0xD0, "XmlSerializationReaderInterpreter._typeMap offset mismatch");
static_assert(offsetof(XmlSerializationReaderInterpreter, _format) == 0xD8, "XmlSerializationReaderInterpreter._format offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
