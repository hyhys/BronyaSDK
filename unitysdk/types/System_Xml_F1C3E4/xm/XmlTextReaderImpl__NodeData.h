#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/li/LineInfo.h"
#include "unitysdk/types/System_Xml_F1C3E4/xm/XmlNodeType.h"

#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2114B9D0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_NONE_OFFSET UNITYSDK_OFFSET(0x2114B8E0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_LINENO_OFFSET UNITYSDK_OFFSET(0x2114BAA0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_LINEPOS_OFFSET UNITYSDK_OFFSET(0x2114BAB0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_ISEMPTYELEMENT_OFFSET UNITYSDK_OFFSET(0x2114BAC0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SET_ISEMPTYELEMENT_OFFSET UNITYSDK_OFFSET(0x2114BAE0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2114BAF0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SET_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2114BB10)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_VALUEBUFFERED_OFFSET UNITYSDK_OFFSET(0x2114BB20)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x2114BB30)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_TRIMSPACESINVALUE_OFFSET UNITYSDK_OFFSET(0x2114BB70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x2114BA40)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CLEARNAME_OFFSET UNITYSDK_OFFSET(0x2114BBB0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETLINEINFO_OFFSET UNITYSDK_OFFSET(0x2114BBF0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETLINEINFO2_OFFSET UNITYSDK_OFFSET(0x2114BC00)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUENODE_OFFSET UNITYSDK_OFFSET(0x2114BC10)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUENODE_OFFSET_2 UNITYSDK_OFFSET(0x2114BC60)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETNAMEDNODE_OFFSET UNITYSDK_OFFSET(0x2114BCB0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETNAMEDNODE_OFFSET_2 UNITYSDK_OFFSET(0x2114BCF0)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUE_OFFSET UNITYSDK_OFFSET(0x2114AA60)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x2114BD30)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_ONBUFFERINVALIDATED_OFFSET UNITYSDK_OFFSET(0x2114BD50)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0x2114BD90)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GETNAMEWPREFIX_OFFSET UNITYSDK_OFFSET(0x2114BE10)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CREATENAMEWPREFIX_OFFSET UNITYSDK_OFFSET(0x2114BE70)
#define SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x2114BED0)

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__NodeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1858u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localName = 0x10u;
    static constexpr ::std::size_t kField_prefix = 0x18u;
    static constexpr ::std::size_t kField_ns = 0x20u;
    static constexpr ::std::size_t kField_value = 0x28u;
    static constexpr ::std::size_t kField_chars = 0x30u;
    static constexpr ::std::size_t kField_nextAttrValueChunk = 0x38u;
    static constexpr ::std::size_t kField_typedValue = 0x40u;
    static constexpr ::std::size_t kField_schemaType = 0x48u;
    static constexpr ::std::size_t kField_nameWPrefix = 0x50u;
    static constexpr ::std::size_t kField_valueLength = 0x58u;
    static constexpr ::std::size_t kField_entityId = 0x5Cu;
    static constexpr ::std::size_t kField_depth = 0x60u;
    static constexpr ::std::size_t kField_quoteChar = 0x64u;
    static constexpr ::std::size_t kField_xmlContextPushed = 0x66u;
    static constexpr ::std::size_t kField_isEmptyOrDefault = 0x67u;
    static constexpr ::std::size_t kField_lineInfo2 = 0x68u;
    static constexpr ::std::size_t kField_type = 0x70u;
    static constexpr ::std::size_t kField_valueStartPos = 0x74u;
    static constexpr ::std::size_t kField_lineInfo = 0x78u;
    static constexpr ::std::uint32_t kStatic_s_None = 0x39770u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2114B9D0u;
    static constexpr ::std::uintptr_t kRva_get_None = 0x2114B8E0u;
    static constexpr ::std::uintptr_t kRva_get_LineNo = 0x2114BAA0u;
    static constexpr ::std::uintptr_t kRva_get_LinePos = 0x2114BAB0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmptyElement = 0x2114BAC0u;
    static constexpr ::std::uintptr_t kRva_set_IsEmptyElement = 0x2114BAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsDefaultAttribute = 0x2114BAF0u;
    static constexpr ::std::uintptr_t kRva_set_IsDefaultAttribute = 0x2114BB10u;
    static constexpr ::std::uintptr_t kRva_get_ValueBuffered = 0x2114BB20u;
    static constexpr ::std::uintptr_t kRva_get_StringValue = 0x2114BB30u;
    static constexpr ::std::uintptr_t kRva_TrimSpacesInValue = 0x2114BB70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x2114BA40u;
    static constexpr ::std::uintptr_t kRva_ClearName = 0x2114BBB0u;
    static constexpr ::std::uintptr_t kRva_SetLineInfo = 0x2114BBF0u;
    static constexpr ::std::uintptr_t kRva_SetLineInfo2 = 0x2114BC00u;
    static constexpr ::std::uintptr_t kRva_SetValueNode = 0x2114BC10u;
    static constexpr ::std::uintptr_t kRva_SetValueNode_2 = 0x2114BC60u;
    static constexpr ::std::uintptr_t kRva_SetNamedNode = 0x2114BCB0u;
    static constexpr ::std::uintptr_t kRva_SetNamedNode_2 = 0x2114BCF0u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x2114AA60u;
    static constexpr ::std::uintptr_t kRva_SetValue_2 = 0x2114BD30u;
    static constexpr ::std::uintptr_t kRva_OnBufferInvalidated = 0x2114BD50u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x2114BD90u;
    static constexpr ::std::uintptr_t kRva_GetNameWPrefix = 0x2114BE10u;
    static constexpr ::std::uintptr_t kRva_CreateNameWPrefix = 0x2114BE70u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_CompareTo = 0x2114BED0u;
    static constexpr int kSlot_System_IComparable_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlTextReaderImpl__NodeData_TypeDefinitionIndex = 1858u;
#pragma pack(push, 1)
class XmlTextReaderImpl__NodeData : public ::Il2CppObject {
public:
    ::System::String* localName; // 0x10
    ::System::String* prefix; // 0x18
    ::System::String* ns; // 0x20
    ::System::String* value; // 0x28
    ::Il2CppArray<::System::Char>* chars; // 0x30
    ::System::Xml::XmlTextReaderImpl__NodeData* nextAttrValueChunk; // 0x38
    ::Il2CppObject* typedValue; // 0x40
    ::Il2CppObject* schemaType; // 0x48
    ::System::String* nameWPrefix; // 0x50
    ::System::Int32 valueLength; // 0x58
    ::System::Int32 entityId; // 0x5C
    ::System::Int32 depth; // 0x60
    ::System::Char quoteChar; // 0x64
    ::System::Boolean xmlContextPushed; // 0x66
    ::System::Boolean isEmptyOrDefault; // 0x67
    ::System::Xml::LineInfo lineInfo2; // 0x68
    ::System::Xml::XmlNodeType type; // 0x70
    ::System::Int32 valueStartPos; // 0x74
    ::System::Xml::LineInfo lineInfo; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::XmlTextReaderImpl__NodeData** StaticGet_s_None() noexcept {
        return reinterpret_cast<::System::Xml::XmlTextReaderImpl__NodeData**>(::Il2CppClass::GetStaticFieldFromIndex(XmlTextReaderImpl__NodeData_TypeDefinitionIndex, 0x39770u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2114B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_None = ::System::Xml::XmlTextReaderImpl__NodeData* (*)(const ::MethodInfo*);
    struct Hook_get_None { static constexpr ::std::uintptr_t rva = 0x2114B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_None"; using Fn = Fn_get_None; };
    static ::System::Xml::XmlTextReaderImpl__NodeData* get_None(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_NONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::XmlTextReaderImpl__NodeData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_NONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LineNo = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineNo { static constexpr ::std::uintptr_t rva = 0x2114BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineNo"; using Fn = Fn_get_LineNo; };
    ::System::Int32 get_LineNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_LINENO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_LINENO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinePos = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinePos { static constexpr ::std::uintptr_t rva = 0x2114BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinePos"; using Fn = Fn_get_LinePos; };
    ::System::Int32 get_LinePos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_LINEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_LINEPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmptyElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmptyElement { static constexpr ::std::uintptr_t rva = 0x2114BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmptyElement"; using Fn = Fn_get_IsEmptyElement; };
    ::System::Boolean get_IsEmptyElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_ISEMPTYELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_ISEMPTYELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEmptyElement = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEmptyElement { static constexpr ::std::uintptr_t rva = 0x2114BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEmptyElement"; using Fn = Fn_set_IsEmptyElement; };
    ::System::Void set_IsEmptyElement(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SET_ISEMPTYELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SET_ISEMPTYELEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDefaultAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x2114BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefaultAttribute"; using Fn = Fn_get_IsDefaultAttribute; };
    ::System::Boolean get_IsDefaultAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_ISDEFAULTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_ISDEFAULTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDefaultAttribute = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x2114BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDefaultAttribute"; using Fn = Fn_set_IsDefaultAttribute; };
    ::System::Void set_IsDefaultAttribute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SET_ISDEFAULTATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SET_ISDEFAULTATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ValueBuffered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueBuffered { static constexpr ::std::uintptr_t rva = 0x2114BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueBuffered"; using Fn = Fn_get_ValueBuffered; };
    ::System::Boolean get_ValueBuffered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_VALUEBUFFERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_VALUEBUFFERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StringValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringValue { static constexpr ::std::uintptr_t rva = 0x2114BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringValue"; using Fn = Fn_get_StringValue; };
    ::System::String* get_StringValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_STRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GET_STRINGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrimSpacesInValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrimSpacesInValue { static constexpr ::std::uintptr_t rva = 0x2114BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimSpacesInValue"; using Fn = Fn_TrimSpacesInValue; };
    ::System::Void TrimSpacesInValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_TRIMSPACESINVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_TRIMSPACESINVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x2114BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(::System::Xml::XmlNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearName { static constexpr ::std::uintptr_t rva = 0x2114BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearName"; using Fn = Fn_ClearName; };
    ::System::Void ClearName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CLEARNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CLEARNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLineInfo = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLineInfo { static constexpr ::std::uintptr_t rva = 0x2114BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLineInfo"; using Fn = Fn_SetLineInfo; };
    ::System::Void SetLineInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETLINEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETLINEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLineInfo2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLineInfo2 { static constexpr ::std::uintptr_t rva = 0x2114BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLineInfo2"; using Fn = Fn_SetLineInfo2; };
    ::System::Void SetLineInfo2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETLINEINFO2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETLINEINFO2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetValueNode = ::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::System::String*, const ::MethodInfo*);
    struct Hook_SetValueNode { static constexpr ::std::uintptr_t rva = 0x2114BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueNode"; using Fn = Fn_SetValueNode; };
    ::System::Void SetValueNode(::System::Xml::XmlNodeType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUENODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetValueNode_2 = ::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetValueNode_2 { static constexpr ::std::uintptr_t rva = 0x2114BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueNode"; using Fn = Fn_SetValueNode_2; };
    ::System::Void SetValueNode_2(::System::Xml::XmlNodeType a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUENODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUENODE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetNamedNode = ::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNamedNode { static constexpr ::std::uintptr_t rva = 0x2114BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNamedNode"; using Fn = Fn_SetNamedNode; };
    ::System::Void SetNamedNode(::System::Xml::XmlNodeType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETNAMEDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETNAMEDNODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNamedNode_2 = ::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNamedNode_2 { static constexpr ::std::uintptr_t rva = 0x2114BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNamedNode"; using Fn = Fn_SetNamedNode_2; };
    ::System::Void SetNamedNode_2(::System::Xml::XmlNodeType a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETNAMEDNODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlNodeType, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETNAMEDNODE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x2114AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValue_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetValue_2 { static constexpr ::std::uintptr_t rva = 0x2114BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue_2; };
    ::System::Void SetValue_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SETVALUE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnBufferInvalidated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBufferInvalidated { static constexpr ::std::uintptr_t rva = 0x2114BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBufferInvalidated"; using Fn = Fn_OnBufferInvalidated; };
    ::System::Void OnBufferInvalidated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_ONBUFFERINVALIDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_ONBUFFERINVALIDATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x2114BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Int32 a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNameWPrefix = ::System::String* (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook_GetNameWPrefix { static constexpr ::std::uintptr_t rva = 0x2114BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameWPrefix"; using Fn = Fn_GetNameWPrefix; };
    ::System::String* GetNameWPrefix(::System::Xml::XmlNameTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GETNAMEWPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_GETNAMEWPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateNameWPrefix = ::System::String* (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*);
    struct Hook_CreateNameWPrefix { static constexpr ::std::uintptr_t rva = 0x2114BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNameWPrefix"; using Fn = Fn_CreateNameWPrefix; };
    ::System::String* CreateNameWPrefix(::System::Xml::XmlNameTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CREATENAMEWPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Xml::XmlNameTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_CREATENAMEWPREFIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IComparable_CompareTo = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_IComparable_CompareTo { static constexpr ::std::uintptr_t rva = 0x2114BED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable.CompareTo"; using Fn = Fn_System_IComparable_CompareTo; };
    ::System::Int32 System_IComparable_CompareTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLTEXTREADERIMPL_NODEDATA_SYSTEM_ICOMPARABLE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_CompareTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlTextReaderImpl__NodeData) == 0x80, "XmlTextReaderImpl__NodeData size mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, localName) == 0x10, "XmlTextReaderImpl__NodeData.localName offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, prefix) == 0x18, "XmlTextReaderImpl__NodeData.prefix offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, ns) == 0x20, "XmlTextReaderImpl__NodeData.ns offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, value) == 0x28, "XmlTextReaderImpl__NodeData.value offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, chars) == 0x30, "XmlTextReaderImpl__NodeData.chars offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, nextAttrValueChunk) == 0x38, "XmlTextReaderImpl__NodeData.nextAttrValueChunk offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, typedValue) == 0x40, "XmlTextReaderImpl__NodeData.typedValue offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, schemaType) == 0x48, "XmlTextReaderImpl__NodeData.schemaType offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, nameWPrefix) == 0x50, "XmlTextReaderImpl__NodeData.nameWPrefix offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, valueLength) == 0x58, "XmlTextReaderImpl__NodeData.valueLength offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, entityId) == 0x5C, "XmlTextReaderImpl__NodeData.entityId offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, depth) == 0x60, "XmlTextReaderImpl__NodeData.depth offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, quoteChar) == 0x64, "XmlTextReaderImpl__NodeData.quoteChar offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, xmlContextPushed) == 0x66, "XmlTextReaderImpl__NodeData.xmlContextPushed offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, isEmptyOrDefault) == 0x67, "XmlTextReaderImpl__NodeData.isEmptyOrDefault offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, lineInfo2) == 0x68, "XmlTextReaderImpl__NodeData.lineInfo2 offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, type) == 0x70, "XmlTextReaderImpl__NodeData.type offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, valueStartPos) == 0x74, "XmlTextReaderImpl__NodeData.valueStartPos offset mismatch");
static_assert(offsetof(XmlTextReaderImpl__NodeData, lineInfo) == 0x78, "XmlTextReaderImpl__NodeData.lineInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
