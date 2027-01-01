#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_LINQ_XOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x2102DE20)
#define SYSTEM_XML_LINQ_XOBJECT_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x21035720)
#define SYSTEM_XML_LINQ_XOBJECT_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x2103A770)
#define SYSTEM_XML_LINQ_XOBJECT_ADDANNOTATION_OFFSET UNITYSDK_OFFSET(0x21038BF0)
#define SYSTEM_XML_LINQ_XOBJECT_ANNOTATION_OFFSET UNITYSDK_OFFSET(0x2103A7F0)
#define SYSTEM_XML_LINQ_XOBJECT_SYSTEM_XML_IXMLLINEINFO_HASLINEINFO_OFFSET UNITYSDK_OFFSET(0x2103A9E0)
#define SYSTEM_XML_LINQ_XOBJECT_SYSTEM_XML_IXMLLINEINFO_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x2103AA20)
#define SYSTEM_XML_LINQ_XOBJECT_SYSTEM_XML_IXMLLINEINFO_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x2103AA70)
#define SYSTEM_XML_LINQ_XOBJECT_GET_HASBASEURI_OFFSET UNITYSDK_OFFSET(0x210356E0)
#define SYSTEM_XML_LINQ_XOBJECT_NOTIFYCHANGED_OFFSET UNITYSDK_OFFSET(0x21031550)
#define SYSTEM_XML_LINQ_XOBJECT_NOTIFYCHANGING_OFFSET UNITYSDK_OFFSET(0x210314B0)
#define SYSTEM_XML_LINQ_XOBJECT_SETBASEURI_OFFSET UNITYSDK_OFFSET(0x210355F0)
#define SYSTEM_XML_LINQ_XOBJECT_SETLINEINFO_OFFSET UNITYSDK_OFFSET(0x21035640)
#define SYSTEM_XML_LINQ_XOBJECT_SKIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x2102FFA0)
#define SYSTEM_XML_LINQ_XOBJECT_GETSAVEOPTIONSFROMANNOTATIONS_OFFSET UNITYSDK_OFFSET(0x2103A1A0)

namespace System::Xml::Linq {
namespace offsets {
struct XObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3882u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_annotations = 0x10u;
    static constexpr ::std::size_t kField_parent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102DE20u;
    static constexpr ::std::uintptr_t kRva_get_BaseUri = 0x21035720u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x2103A770u;
    static constexpr ::std::uintptr_t kRva_AddAnnotation = 0x21038BF0u;
    static constexpr ::std::uintptr_t kRva_Annotation = 0x2103A7F0u;
    static constexpr ::std::uintptr_t kRva_System_Xml_IXmlLineInfo_HasLineInfo = 0x2103A9E0u;
    static constexpr int kSlot_System_Xml_IXmlLineInfo_HasLineInfo = 4;
    static constexpr ::std::uintptr_t kRva_System_Xml_IXmlLineInfo_get_LineNumber = 0x2103AA20u;
    static constexpr int kSlot_System_Xml_IXmlLineInfo_get_LineNumber = 5;
    static constexpr ::std::uintptr_t kRva_System_Xml_IXmlLineInfo_get_LinePosition = 0x2103AA70u;
    static constexpr int kSlot_System_Xml_IXmlLineInfo_get_LinePosition = 6;
    static constexpr ::std::uintptr_t kRva_get_HasBaseUri = 0x210356E0u;
    static constexpr ::std::uintptr_t kRva_NotifyChanged = 0x21031550u;
    static constexpr ::std::uintptr_t kRva_NotifyChanging = 0x210314B0u;
    static constexpr ::std::uintptr_t kRva_SetBaseUri = 0x210355F0u;
    static constexpr ::std::uintptr_t kRva_SetLineInfo = 0x21035640u;
    static constexpr ::std::uintptr_t kRva_SkipNotify = 0x2102FFA0u;
    static constexpr ::std::uintptr_t kRva_GetSaveOptionsFromAnnotations = 0x2103A1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XObject_TypeDefinitionIndex = 3882u;
#pragma pack(push, 1)
class XObject : public ::Il2CppObject {
public:
    using m_Annotations_d_u_16_1 = ::System::Xml::Linq::XObject__m_Annotations_d_u_16_1;
    ::Il2CppObject* annotations; // 0x10
    ::System::Xml::Linq::XContainer* parent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseUri { static constexpr ::std::uintptr_t rva = 0x21035720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseUri"; using Fn = Fn_get_BaseUri; };
    ::System::String* get_BaseUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_GET_BASEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_GET_BASEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::System::Xml::Linq::XElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x2103A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::System::Xml::Linq::XElement* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAnnotation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddAnnotation { static constexpr ::std::uintptr_t rva = 0x21038BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAnnotation"; using Fn = Fn_AddAnnotation; };
    ::System::Void AddAnnotation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_ADDANNOTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_ADDANNOTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Annotation = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Annotation { static constexpr ::std::uintptr_t rva = 0x2103A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Annotation"; using Fn = Fn_Annotation; };
    ::Il2CppObject* Annotation(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_ANNOTATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_ANNOTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Xml_IXmlLineInfo_HasLineInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IXmlLineInfo_HasLineInfo { static constexpr ::std::uintptr_t rva = 0x2103A9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Xml.IXmlLineInfo.HasLineInfo"; using Fn = Fn_System_Xml_IXmlLineInfo_HasLineInfo; };
    ::System::Boolean System_Xml_IXmlLineInfo_HasLineInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_SYSTEM_XML_IXMLLINEINFO_HASLINEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_SYSTEM_XML_IXMLLINEINFO_HASLINEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Xml_IXmlLineInfo_HasLineInfo() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Xml_IXmlLineInfo_get_LineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IXmlLineInfo_get_LineNumber { static constexpr ::std::uintptr_t rva = 0x2103AA20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Xml.IXmlLineInfo.get_LineNumber"; using Fn = Fn_System_Xml_IXmlLineInfo_get_LineNumber; };
    ::System::Int32 System_Xml_IXmlLineInfo_get_LineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_SYSTEM_XML_IXMLLINEINFO_GET_LINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_SYSTEM_XML_IXMLLINEINFO_GET_LINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Xml_IXmlLineInfo_get_LineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_System_Xml_IXmlLineInfo_get_LinePosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Xml_IXmlLineInfo_get_LinePosition { static constexpr ::std::uintptr_t rva = 0x2103AA70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Xml.IXmlLineInfo.get_LinePosition"; using Fn = Fn_System_Xml_IXmlLineInfo_get_LinePosition; };
    ::System::Int32 System_Xml_IXmlLineInfo_get_LinePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_SYSTEM_XML_IXMLLINEINFO_GET_LINEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_SYSTEM_XML_IXMLLINEINFO_GET_LINEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Xml_IXmlLineInfo_get_LinePosition() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HasBaseUri = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBaseUri { static constexpr ::std::uintptr_t rva = 0x210356E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBaseUri"; using Fn = Fn_get_HasBaseUri; };
    ::System::Boolean get_HasBaseUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_GET_HASBASEURI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_GET_HASBASEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyChanged = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Xml::Linq::XObjectChangeEventArgs*, const ::MethodInfo*);
    struct Hook_NotifyChanged { static constexpr ::std::uintptr_t rva = 0x21031550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyChanged"; using Fn = Fn_NotifyChanged; };
    ::System::Boolean NotifyChanged(::Il2CppObject* a1, ::System::Xml::Linq::XObjectChangeEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_NOTIFYCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Xml::Linq::XObjectChangeEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_NOTIFYCHANGED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyChanging = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Xml::Linq::XObjectChangeEventArgs*, const ::MethodInfo*);
    struct Hook_NotifyChanging { static constexpr ::std::uintptr_t rva = 0x210314B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyChanging"; using Fn = Fn_NotifyChanging; };
    ::System::Boolean NotifyChanging(::Il2CppObject* a1, ::System::Xml::Linq::XObjectChangeEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_NOTIFYCHANGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Xml::Linq::XObjectChangeEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_NOTIFYCHANGING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBaseUri = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBaseUri { static constexpr ::std::uintptr_t rva = 0x210355F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseUri"; using Fn = Fn_SetBaseUri; };
    ::System::Void SetBaseUri(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_SETBASEURI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_SETBASEURI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLineInfo = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLineInfo { static constexpr ::std::uintptr_t rva = 0x21035640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLineInfo"; using Fn = Fn_SetLineInfo; };
    ::System::Void SetLineInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_SETLINEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_SETLINEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SkipNotify = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SkipNotify { static constexpr ::std::uintptr_t rva = 0x2102FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipNotify"; using Fn = Fn_SkipNotify; };
    ::System::Boolean SkipNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_SKIPNOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_SKIPNOTIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSaveOptionsFromAnnotations = ::System::Xml::Linq::SaveOptions (*)(void*, const ::MethodInfo*);
    struct Hook_GetSaveOptionsFromAnnotations { static constexpr ::std::uintptr_t rva = 0x2103A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSaveOptionsFromAnnotations"; using Fn = Fn_GetSaveOptionsFromAnnotations; };
    ::System::Xml::Linq::SaveOptions GetSaveOptionsFromAnnotations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECT_GETSAVEOPTIONSFROMANNOTATIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::SaveOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECT_GETSAVEOPTIONSFROMANNOTATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XObject) == 0x20, "XObject size mismatch");
static_assert(offsetof(XObject, annotations) == 0x10, "XObject.annotations offset mismatch");
static_assert(offsetof(XObject, parent) == 0x18, "XObject.parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
