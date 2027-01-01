#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_Linq_6F0E0D/XNode.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define SYSTEM_XML_LINQ_XCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x2102F620)
#define SYSTEM_XML_LINQ_XCONTAINER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2102F630)
#define SYSTEM_XML_LINQ_XCONTAINER_GET_LASTNODE_OFFSET UNITYSDK_OFFSET(0x2102F900)
#define SYSTEM_XML_LINQ_XCONTAINER_ADD_OFFSET UNITYSDK_OFFSET(0x2102FA20)
#define SYSTEM_XML_LINQ_XCONTAINER_NODES_OFFSET UNITYSDK_OFFSET(0x21030C10)
#define SYSTEM_XML_LINQ_XCONTAINER_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21030C90)
#define SYSTEM_XML_LINQ_XCONTAINER_ADDATTRIBUTESKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x21030CA0)
#define SYSTEM_XML_LINQ_XCONTAINER_ADDCONTENTSKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x21030010)
#define SYSTEM_XML_LINQ_XCONTAINER_ADDNODE_OFFSET UNITYSDK_OFFSET(0x21030550)
#define SYSTEM_XML_LINQ_XCONTAINER_ADDNODESKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x21030CB0)
#define SYSTEM_XML_LINQ_XCONTAINER_ADDSTRING_OFFSET UNITYSDK_OFFSET(0x21030730)
#define SYSTEM_XML_LINQ_XCONTAINER_ADDSTRINGSKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x21030F20)
#define SYSTEM_XML_LINQ_XCONTAINER_APPENDNODE_OFFSET UNITYSDK_OFFSET(0x21031210)
#define SYSTEM_XML_LINQ_XCONTAINER_APPENDNODESKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x2102F860)
#define SYSTEM_XML_LINQ_XCONTAINER_APPENDTEXT_OFFSET UNITYSDK_OFFSET(0x21031800)
#define SYSTEM_XML_LINQ_XCONTAINER_CONVERTTEXTTONODE_OFFSET UNITYSDK_OFFSET(0x21031180)
#define SYSTEM_XML_LINQ_XCONTAINER_GETDATETIMESTRING_OFFSET UNITYSDK_OFFSET(0x21031950)
#define SYSTEM_XML_LINQ_XCONTAINER_GETSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x2102DE40)
#define SYSTEM_XML_LINQ_XCONTAINER_READCONTENTFROM_OFFSET UNITYSDK_OFFSET(0x210319B0)
#define SYSTEM_XML_LINQ_XCONTAINER_READCONTENTFROM_OFFSET_2 UNITYSDK_OFFSET(0x21033010)
#define SYSTEM_XML_LINQ_XCONTAINER_REMOVENODE_OFFSET UNITYSDK_OFFSET(0x21035790)
#define SYSTEM_XML_LINQ_XCONTAINER_VALIDATENODE_OFFSET UNITYSDK_OFFSET(0x21035A60)
#define SYSTEM_XML_LINQ_XCONTAINER_VALIDATESTRING_OFFSET UNITYSDK_OFFSET(0x21035A70)
#define SYSTEM_XML_LINQ_XCONTAINER_WRITECONTENTTO_OFFSET UNITYSDK_OFFSET(0x21035A80)

namespace System::Xml::Linq {
namespace offsets {
struct XContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3893u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102F620u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2102F630u;
    static constexpr ::std::uintptr_t kRva_get_LastNode = 0x2102F900u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2102FA20u;
    static constexpr ::std::uintptr_t kRva_Nodes = 0x21030C10u;
    static constexpr ::std::uintptr_t kRva_AddAttribute = 0x21030C90u;
    static constexpr int kSlot_AddAttribute = 11;
    static constexpr ::std::uintptr_t kRva_AddAttributeSkipNotify = 0x21030CA0u;
    static constexpr int kSlot_AddAttributeSkipNotify = 12;
    static constexpr ::std::uintptr_t kRva_AddContentSkipNotify = 0x21030010u;
    static constexpr ::std::uintptr_t kRva_AddNode = 0x21030550u;
    static constexpr ::std::uintptr_t kRva_AddNodeSkipNotify = 0x21030CB0u;
    static constexpr ::std::uintptr_t kRva_AddString = 0x21030730u;
    static constexpr ::std::uintptr_t kRva_AddStringSkipNotify = 0x21030F20u;
    static constexpr ::std::uintptr_t kRva_AppendNode = 0x21031210u;
    static constexpr ::std::uintptr_t kRva_AppendNodeSkipNotify = 0x2102F860u;
    static constexpr ::std::uintptr_t kRva_AppendText = 0x21031800u;
    static constexpr int kSlot_AppendText = 9;
    static constexpr ::std::uintptr_t kRva_ConvertTextToNode = 0x21031180u;
    static constexpr ::std::uintptr_t kRva_GetDateTimeString = 0x21031950u;
    static constexpr ::std::uintptr_t kRva_GetStringValue = 0x2102DE40u;
    static constexpr ::std::uintptr_t kRva_ReadContentFrom = 0x210319B0u;
    static constexpr ::std::uintptr_t kRva_ReadContentFrom_2 = 0x21033010u;
    static constexpr ::std::uintptr_t kRva_RemoveNode = 0x21035790u;
    static constexpr ::std::uintptr_t kRva_ValidateNode = 0x21035A60u;
    static constexpr int kSlot_ValidateNode = 13;
    static constexpr ::std::uintptr_t kRva_ValidateString = 0x21035A70u;
    static constexpr int kSlot_ValidateString = 14;
    static constexpr ::std::uintptr_t kRva_WriteContentTo = 0x21035A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XContainer_TypeDefinitionIndex = 3893u;
#pragma pack(push, 1)
class XContainer : public ::System::Xml::Linq::XNode {
public:
    using m_Nodes_d_u_18 = ::System::Xml::Linq::XContainer__m_Nodes_d_u_18;
    ::Il2CppObject* content; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Linq::XContainer*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2102F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Linq::XContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastNode = ::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastNode { static constexpr ::std::uintptr_t rva = 0x2102F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastNode"; using Fn = Fn_get_LastNode; };
    ::System::Xml::Linq::XNode* get_LastNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_GET_LASTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_GET_LASTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2102FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Nodes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Nodes { static constexpr ::std::uintptr_t rva = 0x21030C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Nodes"; using Fn = Fn_Nodes; };
    ::Il2CppObject* Nodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_NODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_NODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAttribute = ::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*);
    struct Hook_AddAttribute { static constexpr ::std::uintptr_t rva = 0x21030C90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AddAttribute"; using Fn = Fn_AddAttribute; };
    ::System::Void AddAttribute(::System::Xml::Linq::XAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_ADDATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_ADDATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddAttribute(::System::Xml::Linq::XAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_AddAttributeSkipNotify = ::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*);
    struct Hook_AddAttributeSkipNotify { static constexpr ::std::uintptr_t rva = 0x21030CA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AddAttributeSkipNotify"; using Fn = Fn_AddAttributeSkipNotify; };
    ::System::Void AddAttributeSkipNotify(::System::Xml::Linq::XAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_ADDATTRIBUTESKIPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_ADDATTRIBUTESKIPNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddAttributeSkipNotify(::System::Xml::Linq::XAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_AddContentSkipNotify = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddContentSkipNotify { static constexpr ::std::uintptr_t rva = 0x21030010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddContentSkipNotify"; using Fn = Fn_AddContentSkipNotify; };
    ::System::Void AddContentSkipNotify(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_ADDCONTENTSKIPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_ADDCONTENTSKIPNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNode = ::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*);
    struct Hook_AddNode { static constexpr ::std::uintptr_t rva = 0x21030550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNode"; using Fn = Fn_AddNode; };
    ::System::Void AddNode(::System::Xml::Linq::XNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_ADDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_ADDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNodeSkipNotify = ::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*);
    struct Hook_AddNodeSkipNotify { static constexpr ::std::uintptr_t rva = 0x21030CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNodeSkipNotify"; using Fn = Fn_AddNodeSkipNotify; };
    ::System::Void AddNodeSkipNotify(::System::Xml::Linq::XNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_ADDNODESKIPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_ADDNODESKIPNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddString { static constexpr ::std::uintptr_t rva = 0x21030730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddString"; using Fn = Fn_AddString; };
    ::System::Void AddString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_ADDSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_ADDSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddStringSkipNotify = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddStringSkipNotify { static constexpr ::std::uintptr_t rva = 0x21030F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStringSkipNotify"; using Fn = Fn_AddStringSkipNotify; };
    ::System::Void AddStringSkipNotify(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_ADDSTRINGSKIPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_ADDSTRINGSKIPNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendNode = ::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*);
    struct Hook_AppendNode { static constexpr ::std::uintptr_t rva = 0x21031210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendNode"; using Fn = Fn_AppendNode; };
    ::System::Void AppendNode(::System::Xml::Linq::XNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_APPENDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_APPENDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendNodeSkipNotify = ::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*);
    struct Hook_AppendNodeSkipNotify { static constexpr ::std::uintptr_t rva = 0x2102F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendNodeSkipNotify"; using Fn = Fn_AppendNodeSkipNotify; };
    ::System::Void AppendNodeSkipNotify(::System::Xml::Linq::XNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_APPENDNODESKIPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_APPENDNODESKIPNOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendText = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_AppendText { static constexpr ::std::uintptr_t rva = 0x21031800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AppendText"; using Fn = Fn_AppendText; };
    ::System::Void AppendText(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_APPENDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_APPENDTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AppendText(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ConvertTextToNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConvertTextToNode { static constexpr ::std::uintptr_t rva = 0x21031180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTextToNode"; using Fn = Fn_ConvertTextToNode; };
    ::System::Void ConvertTextToNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_CONVERTTEXTTONODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_CONVERTTEXTTONODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDateTimeString = ::System::String* (*)(::System::DateTime, const ::MethodInfo*);
    struct Hook_GetDateTimeString { static constexpr ::std::uintptr_t rva = 0x21031950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDateTimeString"; using Fn = Fn_GetDateTimeString; };
    static ::System::String* GetDateTimeString(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_GETDATETIMESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_GETDATETIMESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStringValue = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetStringValue { static constexpr ::std::uintptr_t rva = 0x2102DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringValue"; using Fn = Fn_GetStringValue; };
    static ::System::String* GetStringValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_GETSTRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_GETSTRINGVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadContentFrom = ::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*);
    struct Hook_ReadContentFrom { static constexpr ::std::uintptr_t rva = 0x210319B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadContentFrom"; using Fn = Fn_ReadContentFrom; };
    ::System::Void ReadContentFrom(::System::Xml::XmlReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_READCONTENTFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_READCONTENTFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadContentFrom_2 = ::System::Void (*)(void*, ::System::Xml::XmlReader*, ::System::Xml::Linq::LoadOptions, const ::MethodInfo*);
    struct Hook_ReadContentFrom_2 { static constexpr ::std::uintptr_t rva = 0x21033010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadContentFrom"; using Fn = Fn_ReadContentFrom_2; };
    ::System::Void ReadContentFrom_2(::System::Xml::XmlReader* a1, ::System::Xml::Linq::LoadOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_READCONTENTFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlReader*, ::System::Xml::Linq::LoadOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_READCONTENTFROM_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveNode = ::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*);
    struct Hook_RemoveNode { static constexpr ::std::uintptr_t rva = 0x21035790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNode"; using Fn = Fn_RemoveNode; };
    ::System::Void RemoveNode(::System::Xml::Linq::XNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_REMOVENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_REMOVENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateNode = ::System::Void (*)(void*, ::System::Xml::Linq::XNode*, ::System::Xml::Linq::XNode*, const ::MethodInfo*);
    struct Hook_ValidateNode { static constexpr ::std::uintptr_t rva = 0x21035A60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ValidateNode"; using Fn = Fn_ValidateNode; };
    ::System::Void ValidateNode(::System::Xml::Linq::XNode* a1, ::System::Xml::Linq::XNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_VALIDATENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XNode*, ::System::Xml::Linq::XNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_VALIDATENODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ValidateNode(::System::Xml::Linq::XNode* a1, ::System::Xml::Linq::XNode* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_ValidateString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateString { static constexpr ::std::uintptr_t rva = 0x21035A70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ValidateString"; using Fn = Fn_ValidateString; };
    ::System::Void ValidateString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_VALIDATESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_VALIDATESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ValidateString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_WriteContentTo = ::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_WriteContentTo { static constexpr ::std::uintptr_t rva = 0x21035A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteContentTo"; using Fn = Fn_WriteContentTo; };
    ::System::Void WriteContentTo(::System::Xml::XmlWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XCONTAINER_WRITECONTENTTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XCONTAINER_WRITECONTENTTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XContainer) == 0x30, "XContainer size mismatch");
static_assert(offsetof(XContainer, content) == 0x28, "XContainer.content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
