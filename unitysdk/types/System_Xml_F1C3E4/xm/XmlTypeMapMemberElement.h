#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlTypeMapMember.h"

#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x210BD680)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_ELEMENTINFO_OFFSET UNITYSDK_OFFSET(0x210BD5E0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_ELEMENTINFO_OFFSET UNITYSDK_OFFSET(0x210E6620)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_CHOICEMEMBER_OFFSET UNITYSDK_OFFSET(0x210E6630)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_CHOICEMEMBER_OFFSET UNITYSDK_OFFSET(0x210E6640)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_CHOICETYPEDATA_OFFSET UNITYSDK_OFFSET(0x210E6650)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_CHOICETYPEDATA_OFFSET UNITYSDK_OFFSET(0x210E6660)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_FINDELEMENT_OFFSET UNITYSDK_OFFSET(0x210E0BA0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SETCHOICE_OFFSET UNITYSDK_OFFSET(0x210D3820)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_ISXMLTEXTCOLLECTOR_OFFSET UNITYSDK_OFFSET(0x210E6670)
#define SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_ISXMLTEXTCOLLECTOR_OFFSET UNITYSDK_OFFSET(0x210E6680)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlTypeMapMemberElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2049u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__elementInfo = 0x50u;
    static constexpr ::std::size_t kField__choiceMember = 0x58u;
    static constexpr ::std::size_t kField__choiceTypeData = 0x60u;
    static constexpr ::std::size_t kField__isTextCollector = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BD680u;
    static constexpr ::std::uintptr_t kRva_get_ElementInfo = 0x210BD5E0u;
    static constexpr ::std::uintptr_t kRva_set_ElementInfo = 0x210E6620u;
    static constexpr ::std::uintptr_t kRva_get_ChoiceMember = 0x210E6630u;
    static constexpr ::std::uintptr_t kRva_set_ChoiceMember = 0x210E6640u;
    static constexpr ::std::uintptr_t kRva_get_ChoiceTypeData = 0x210E6650u;
    static constexpr ::std::uintptr_t kRva_set_ChoiceTypeData = 0x210E6660u;
    static constexpr ::std::uintptr_t kRva_FindElement = 0x210E0BA0u;
    static constexpr ::std::uintptr_t kRva_SetChoice = 0x210D3820u;
    static constexpr ::std::uintptr_t kRva_get_IsXmlTextCollector = 0x210E6670u;
    static constexpr ::std::uintptr_t kRva_set_IsXmlTextCollector = 0x210E6680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTypeMapMemberElement_TypeDefinitionIndex = 2049u;
#pragma pack(push, 1)
class XmlTypeMapMemberElement : public ::System::Xml::Serialization::XmlTypeMapMember {
public:
    ::System::Xml::Serialization::XmlTypeMapElementInfoList* _elementInfo; // 0x50
    ::System::String* _choiceMember; // 0x58
    ::System::Xml::Serialization::TypeData* _choiceTypeData; // 0x60
    ::System::Boolean _isTextCollector; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElementInfo = ::System::Xml::Serialization::XmlTypeMapElementInfoList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementInfo { static constexpr ::std::uintptr_t rva = 0x210BD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementInfo"; using Fn = Fn_get_ElementInfo; };
    ::System::Xml::Serialization::XmlTypeMapElementInfoList* get_ElementInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_ELEMENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfoList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_ELEMENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElementInfo = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfoList*, const ::MethodInfo*);
    struct Hook_set_ElementInfo { static constexpr ::std::uintptr_t rva = 0x210E6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElementInfo"; using Fn = Fn_set_ElementInfo; };
    ::System::Void set_ElementInfo(::System::Xml::Serialization::XmlTypeMapElementInfoList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_ELEMENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfoList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_ELEMENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChoiceMember = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChoiceMember { static constexpr ::std::uintptr_t rva = 0x210E6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChoiceMember"; using Fn = Fn_get_ChoiceMember; };
    ::System::String* get_ChoiceMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_CHOICEMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_CHOICEMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChoiceMember = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ChoiceMember { static constexpr ::std::uintptr_t rva = 0x210E6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChoiceMember"; using Fn = Fn_set_ChoiceMember; };
    ::System::Void set_ChoiceMember(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_CHOICEMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_CHOICEMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChoiceTypeData = ::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChoiceTypeData { static constexpr ::std::uintptr_t rva = 0x210E6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChoiceTypeData"; using Fn = Fn_get_ChoiceTypeData; };
    ::System::Xml::Serialization::TypeData* get_ChoiceTypeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_CHOICETYPEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::TypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_CHOICETYPEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChoiceTypeData = ::System::Void (*)(void*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*);
    struct Hook_set_ChoiceTypeData { static constexpr ::std::uintptr_t rva = 0x210E6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChoiceTypeData"; using Fn = Fn_set_ChoiceTypeData; };
    ::System::Void set_ChoiceTypeData(::System::Xml::Serialization::TypeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_CHOICETYPEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::TypeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_CHOICETYPEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindElement = ::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindElement { static constexpr ::std::uintptr_t rva = 0x210E0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindElement"; using Fn = Fn_FindElement; };
    ::System::Xml::Serialization::XmlTypeMapElementInfo* FindElement(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_FINDELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_FINDELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetChoice = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetChoice { static constexpr ::std::uintptr_t rva = 0x210D3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChoice"; using Fn = Fn_SetChoice; };
    ::System::Void SetChoice(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SETCHOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SETCHOICE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsXmlTextCollector = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsXmlTextCollector { static constexpr ::std::uintptr_t rva = 0x210E6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsXmlTextCollector"; using Fn = Fn_get_IsXmlTextCollector; };
    ::System::Boolean get_IsXmlTextCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_ISXMLTEXTCOLLECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_GET_ISXMLTEXTCOLLECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsXmlTextCollector = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsXmlTextCollector { static constexpr ::std::uintptr_t rva = 0x210E6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsXmlTextCollector"; using Fn = Fn_set_IsXmlTextCollector; };
    ::System::Void set_IsXmlTextCollector(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_ISXMLTEXTCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLTYPEMAPMEMBERELEMENT_SET_ISXMLTEXTCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTypeMapMemberElement) == 0x70, "XmlTypeMapMemberElement size mismatch");
static_assert(offsetof(XmlTypeMapMemberElement, _elementInfo) == 0x50, "XmlTypeMapMemberElement._elementInfo offset mismatch");
static_assert(offsetof(XmlTypeMapMemberElement, _choiceMember) == 0x58, "XmlTypeMapMemberElement._choiceMember offset mismatch");
static_assert(offsetof(XmlTypeMapMemberElement, _choiceTypeData) == 0x60, "XmlTypeMapMemberElement._choiceTypeData offset mismatch");
static_assert(offsetof(XmlTypeMapMemberElement, _isTextCollector) == 0x68, "XmlTypeMapMemberElement._isTextCollector offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
