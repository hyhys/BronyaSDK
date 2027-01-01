#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/se/SerializationFormat.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlSerializationWriter.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CTOR_OFFSET UNITYSDK_OFFSET(0x210DBE40)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_INITCALLBACKS_OFFSET UNITYSDK_OFFSET(0x210D9B40)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEROOT_OFFSET UNITYSDK_OFFSET(0x210DBED0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECT_OFFSET UNITYSDK_OFFSET(0x210DC170)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMESSAGE_OFFSET UNITYSDK_OFFSET(0x210DCE20)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENT_OFFSET UNITYSDK_OFFSET(0x210DD190)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x210DD370)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTELEMENTS_OFFSET UNITYSDK_OFFSET(0x210DDF90)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERS_OFFSET UNITYSDK_OFFSET(0x210DD150)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEATTRIBUTEMEMBERS_OFFSET UNITYSDK_OFFSET(0x210DD400)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEELEMENTMEMBERS_OFFSET UNITYSDK_OFFSET(0x210DE020)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x210DEBD0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_MEMBERHASVALUE_OFFSET UNITYSDK_OFFSET(0x210DE8C0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERELEMENT_OFFSET UNITYSDK_OFFSET(0x210DEEC0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_IMPLICITCONVERT_OFFSET UNITYSDK_OFFSET(0x210D4160)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUELITERAL_OFFSET UNITYSDK_OFFSET(0x210E1C90)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUEENCODED_OFFSET UNITYSDK_OFFSET(0x210E20A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTELEMENT_OFFSET UNITYSDK_OFFSET(0x210E2430)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTCONTENT_OFFSET UNITYSDK_OFFSET(0x210DF550)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETLISTCOUNT_OFFSET UNITYSDK_OFFSET(0x210E2680)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEANYELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x210E0250)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEELEMENT_OFFSET UNITYSDK_OFFSET(0x210E2FE0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEENUMELEMENT_OFFSET UNITYSDK_OFFSET(0x210E3090)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x210DEC70)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETENUMXMLVALUE_OFFSET UNITYSDK_OFFSET(0x210E3130)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializationWriterInterpreter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2038u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__typeMap = 0x48u;
    static constexpr ::std::size_t kField__format = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210DBE40u;
    static constexpr ::std::uintptr_t kRva_InitCallbacks = 0x210D9B40u;
    static constexpr int kSlot_InitCallbacks = 4;
    static constexpr ::std::uintptr_t kRva_WriteRoot = 0x210DBED0u;
    static constexpr ::std::uintptr_t kRva_WriteObject = 0x210DC170u;
    static constexpr int kSlot_WriteObject = 5;
    static constexpr ::std::uintptr_t kRva_WriteMessage = 0x210DCE20u;
    static constexpr int kSlot_WriteMessage = 6;
    static constexpr ::std::uintptr_t kRva_WriteObjectElement = 0x210DD190u;
    static constexpr int kSlot_WriteObjectElement = 7;
    static constexpr ::std::uintptr_t kRva_WriteObjectElementAttributes = 0x210DD370u;
    static constexpr int kSlot_WriteObjectElementAttributes = 8;
    static constexpr ::std::uintptr_t kRva_WriteObjectElementElements = 0x210DDF90u;
    static constexpr int kSlot_WriteObjectElementElements = 9;
    static constexpr ::std::uintptr_t kRva_WriteMembers = 0x210DD150u;
    static constexpr ::std::uintptr_t kRva_WriteAttributeMembers = 0x210DD400u;
    static constexpr ::std::uintptr_t kRva_WriteElementMembers = 0x210DE020u;
    static constexpr ::std::uintptr_t kRva_GetMemberValue = 0x210DEBD0u;
    static constexpr ::std::uintptr_t kRva_MemberHasValue = 0x210DE8C0u;
    static constexpr ::std::uintptr_t kRva_WriteMemberElement = 0x210DEEC0u;
    static constexpr ::std::uintptr_t kRva_ImplicitConvert = 0x210D4160u;
    static constexpr ::std::uintptr_t kRva_WritePrimitiveValueLiteral = 0x210E1C90u;
    static constexpr ::std::uintptr_t kRva_WritePrimitiveValueEncoded = 0x210E20A0u;
    static constexpr ::std::uintptr_t kRva_WriteListElement = 0x210E2430u;
    static constexpr int kSlot_WriteListElement = 10;
    static constexpr ::std::uintptr_t kRva_WriteListContent = 0x210DF550u;
    static constexpr ::std::uintptr_t kRva_GetListCount = 0x210E2680u;
    static constexpr ::std::uintptr_t kRva_WriteAnyElementContent = 0x210E0250u;
    static constexpr ::std::uintptr_t kRva_WritePrimitiveElement = 0x210E2FE0u;
    static constexpr int kSlot_WritePrimitiveElement = 11;
    static constexpr ::std::uintptr_t kRva_WriteEnumElement = 0x210E3090u;
    static constexpr int kSlot_WriteEnumElement = 12;
    static constexpr ::std::uintptr_t kRva_GetStringValue = 0x210DEC70u;
    static constexpr ::std::uintptr_t kRva_GetEnumXmlValue = 0x210E3130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializationWriterInterpreter_TypeDefinitionIndex = 2038u;
#pragma pack(push, 1)
class XmlSerializationWriterInterpreter : public ::System::Xml::Serialization::XmlSerializationWriter {
public:
    using CallbackInfo = ::System::Xml::Serialization::XmlSerializationWriterInterpreter__CallbackInfo;
    ::System::Xml::Serialization::XmlMapping* _typeMap; // 0x48
    ::System::Xml::Serialization::SerializationFormat _format; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlMapping*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210DBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Serialization::XmlMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitCallbacks { static constexpr ::std::uintptr_t rva = 0x210D9B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InitCallbacks"; using Fn = Fn_InitCallbacks; };
    ::System::Void InitCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_INITCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_INITCALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitCallbacks() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_WriteRoot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteRoot { static constexpr ::std::uintptr_t rva = 0x210DBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRoot"; using Fn = Fn_WriteRoot; };
    ::System::Void WriteRoot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEROOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteObject = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteObject { static constexpr ::std::uintptr_t rva = 0x210DC170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WriteObject"; using Fn = Fn_WriteObject; };
    ::System::Void WriteObject(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteObject(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_WriteMessage = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlMembersMapping*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_WriteMessage { static constexpr ::std::uintptr_t rva = 0x210DCE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteMessage"; using Fn = Fn_WriteMessage; };
    ::System::Void WriteMessage(::System::Xml::Serialization::XmlMembersMapping* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlMembersMapping*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteMessage(::System::Xml::Serialization::XmlMembersMapping* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_WriteObjectElement = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteObjectElement { static constexpr ::std::uintptr_t rva = 0x210DD190u; static constexpr int slot = 7; static constexpr ::std::string_view name = "WriteObjectElement"; using Fn = Fn_WriteObjectElement; };
    ::System::Void WriteObjectElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteObjectElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_WriteObjectElementAttributes = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteObjectElementAttributes { static constexpr ::std::uintptr_t rva = 0x210DD370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteObjectElementAttributes"; using Fn = Fn_WriteObjectElementAttributes; };
    ::System::Void WriteObjectElementAttributes(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTATTRIBUTES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteObjectElementAttributes(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_WriteObjectElementElements = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteObjectElementElements { static constexpr ::std::uintptr_t rva = 0x210DDF90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteObjectElementElements"; using Fn = Fn_WriteObjectElementElements; };
    ::System::Void WriteObjectElementElements(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTELEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTELEMENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteObjectElementElements(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_WriteMembers = ::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteMembers { static constexpr ::std::uintptr_t rva = 0x210DD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMembers"; using Fn = Fn_WriteMembers; };
    ::System::Void WriteMembers(::System::Xml::Serialization::ClassMap* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteAttributeMembers = ::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteAttributeMembers { static constexpr ::std::uintptr_t rva = 0x210DD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAttributeMembers"; using Fn = Fn_WriteAttributeMembers; };
    ::System::Void WriteAttributeMembers(::System::Xml::Serialization::ClassMap* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEATTRIBUTEMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEATTRIBUTEMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteElementMembers = ::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteElementMembers { static constexpr ::std::uintptr_t rva = 0x210DE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteElementMembers"; using Fn = Fn_WriteElementMembers; };
    ::System::Void WriteElementMembers(::System::Xml::Serialization::ClassMap* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEELEMENTMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::ClassMap*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEELEMENTMEMBERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMemberValue = ::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMemberValue { static constexpr ::std::uintptr_t rva = 0x210DEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberValue"; using Fn = Fn_GetMemberValue; };
    ::Il2CppObject* GetMemberValue(::System::Xml::Serialization::XmlTypeMapMember* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETMEMBERVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETMEMBERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MemberHasValue = ::System::Boolean (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MemberHasValue { static constexpr ::std::uintptr_t rva = 0x210DE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemberHasValue"; using Fn = Fn_MemberHasValue; };
    ::System::Boolean MemberHasValue(::System::Xml::Serialization::XmlTypeMapMember* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_MEMBERHASVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::Serialization::XmlTypeMapMember*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_MEMBERHASVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteMemberElement = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteMemberElement { static constexpr ::std::uintptr_t rva = 0x210DEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMemberElement"; using Fn = Fn_WriteMemberElement; };
    ::System::Void WriteMemberElement(::System::Xml::Serialization::XmlTypeMapElementInfo* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERELEMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ImplicitConvert = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ImplicitConvert { static constexpr ::std::uintptr_t rva = 0x210D4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImplicitConvert"; using Fn = Fn_ImplicitConvert; };
    static ::Il2CppObject* ImplicitConvert(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_IMPLICITCONVERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_IMPLICITCONVERT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WritePrimitiveValueLiteral = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::TypeData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WritePrimitiveValueLiteral { static constexpr ::std::uintptr_t rva = 0x210E1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WritePrimitiveValueLiteral"; using Fn = Fn_WritePrimitiveValueLiteral; };
    ::System::Void WritePrimitiveValueLiteral(::Il2CppObject* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::Serialization::XmlTypeMapping* a4, ::System::Xml::Serialization::TypeData* a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUELITERAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::TypeData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUELITERAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_WritePrimitiveValueEncoded = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Xml::XmlQualifiedName*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::TypeData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WritePrimitiveValueEncoded { static constexpr ::std::uintptr_t rva = 0x210E20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WritePrimitiveValueEncoded"; using Fn = Fn_WritePrimitiveValueEncoded; };
    ::System::Void WritePrimitiveValueEncoded(::Il2CppObject* a1, ::System::String* a2, ::System::String* a3, ::System::Xml::XmlQualifiedName* a4, ::System::Xml::Serialization::XmlTypeMapping* a5, ::System::Xml::Serialization::TypeData* a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUEENCODED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Xml::XmlQualifiedName*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::TypeData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUEENCODED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_WriteListElement = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteListElement { static constexpr ::std::uintptr_t rva = 0x210E2430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "WriteListElement"; using Fn = Fn_WriteListElement; };
    ::System::Void WriteListElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteListElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4);
    }
    using Fn_WriteListContent = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::ListMap*, ::Il2CppObject*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_WriteListContent { static constexpr ::std::uintptr_t rva = 0x210DF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteListContent"; using Fn = Fn_WriteListContent; };
    ::System::Void WriteListContent(::Il2CppObject* a1, ::System::Xml::Serialization::TypeData* a2, ::System::Xml::Serialization::ListMap* a3, ::Il2CppObject* a4, ::System::Text::StringBuilder* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::ListMap*, ::Il2CppObject*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTCONTENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetListCount = ::System::Int32 (*)(void*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetListCount { static constexpr ::std::uintptr_t rva = 0x210E2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetListCount"; using Fn = Fn_GetListCount; };
    ::System::Int32 GetListCount(::System::Xml::Serialization::TypeData* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETLISTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETLISTCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteAnyElementContent = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMemberAnyElement*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteAnyElementContent { static constexpr ::std::uintptr_t rva = 0x210E0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAnyElementContent"; using Fn = Fn_WriteAnyElementContent; };
    ::System::Void WriteAnyElementContent(::System::Xml::Serialization::XmlTypeMapMemberAnyElement* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEANYELEMENTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapMemberAnyElement*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEANYELEMENTCONTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WritePrimitiveElement = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WritePrimitiveElement { static constexpr ::std::uintptr_t rva = 0x210E2FE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "WritePrimitiveElement"; using Fn = Fn_WritePrimitiveElement; };
    ::System::Void WritePrimitiveElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WritePrimitiveElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4);
    }
    using Fn_WriteEnumElement = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEnumElement { static constexpr ::std::uintptr_t rva = 0x210E3090u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteEnumElement"; using Fn = Fn_WriteEnumElement; };
    ::System::Void WriteEnumElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEENUMELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEENUMELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEnumElement(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4);
    }
    using Fn_GetStringValue = ::System::String* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetStringValue { static constexpr ::std::uintptr_t rva = 0x210DEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringValue"; using Fn = Fn_GetStringValue; };
    ::System::String* GetStringValue(::System::Xml::Serialization::XmlTypeMapping* a1, ::System::Xml::Serialization::TypeData* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETSTRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::TypeData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETSTRINGVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEnumXmlValue = ::System::String* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEnumXmlValue { static constexpr ::std::uintptr_t rva = 0x210E3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumXmlValue"; using Fn = Fn_GetEnumXmlValue; };
    ::System::String* GetEnumXmlValue(::System::Xml::Serialization::XmlTypeMapping* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETENUMXMLVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::Serialization::XmlTypeMapping*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETENUMXMLVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializationWriterInterpreter) == 0x58, "XmlSerializationWriterInterpreter size mismatch");
static_assert(offsetof(XmlSerializationWriterInterpreter, _typeMap) == 0x48, "XmlSerializationWriterInterpreter._typeMap offset mismatch");
static_assert(offsetof(XmlSerializationWriterInterpreter, _format) == 0x50, "XmlSerializationWriterInterpreter._format offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
