#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_LINQ_XNAMESPACE_CTOR_OFFSET UNITYSDK_OFFSET(0x21039C90)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_NAMESPACENAME_OFFSET UNITYSDK_OFFSET(0x21039DC0)
#define SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_OFFSET UNITYSDK_OFFSET(0x21032DD0)
#define SYSTEM_XML_LINQ_XNAMESPACE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21039DD0)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_NONE_OFFSET UNITYSDK_OFFSET(0x210399B0)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_XML_OFFSET UNITYSDK_OFFSET(0x21039F10)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_XMLNS_OFFSET UNITYSDK_OFFSET(0x21039F50)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_OFFSET UNITYSDK_OFFSET(0x2102CD50)
#define SYSTEM_XML_LINQ_XNAMESPACE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21039F90)
#define SYSTEM_XML_LINQ_XNAMESPACE_EQUALS_OFFSET UNITYSDK_OFFSET(0x21039FE0)
#define SYSTEM_XML_LINQ_XNAMESPACE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21039FF0)
#define SYSTEM_XML_LINQ_XNAMESPACE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2102D5D0)
#define SYSTEM_XML_LINQ_XNAMESPACE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x2103A000)
#define SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_OFFSET_2 UNITYSDK_OFFSET(0x21039870)
#define SYSTEM_XML_LINQ_XNAMESPACE_GET_OFFSET_2 UNITYSDK_OFFSET(0x21039470)
#define SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTLOCALNAME_OFFSET UNITYSDK_OFFSET(0x2103A010)
#define SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTNAMESPACE_OFFSET UNITYSDK_OFFSET(0x2103A030)
#define SYSTEM_XML_LINQ_XNAMESPACE_ENSURENAMESPACE_OFFSET UNITYSDK_OFFSET(0x21039DE0)

namespace System::Xml::Linq {
namespace offsets {
struct XNamespace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3877u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namespaceName = 0x10u;
    static constexpr ::std::size_t kField_names = 0x18u;
    static constexpr ::std::size_t kField_hashCode = 0x20u;
    static constexpr ::std::uint32_t kStatic_namespaces = 0x140u;
    static constexpr ::std::uint32_t kStatic_refXml = 0x148u;
    static constexpr ::std::uint32_t kStatic_refXmlns = 0x150u;
    static constexpr ::std::uint32_t kStatic_refNone = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21039C90u;
    static constexpr ::std::uintptr_t kRva_get_NamespaceName = 0x21039DC0u;
    static constexpr ::std::uintptr_t kRva_GetName = 0x21032DD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21039DD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_None = 0x210399B0u;
    static constexpr ::std::uintptr_t kRva_get_Xml = 0x21039F10u;
    static constexpr ::std::uintptr_t kRva_get_Xmlns = 0x21039F50u;
    static constexpr ::std::uintptr_t kRva_Get = 0x2102CD50u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21039F90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21039FE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21039FF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2102D5D0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x2103A000u;
    static constexpr ::std::uintptr_t kRva_GetName_2 = 0x21039870u;
    static constexpr ::std::uintptr_t kRva_Get_2 = 0x21039470u;
    static constexpr ::std::uintptr_t kRva_ExtractLocalName = 0x2103A010u;
    static constexpr ::std::uintptr_t kRva_ExtractNamespace = 0x2103A030u;
    static constexpr ::std::uintptr_t kRva_EnsureNamespace = 0x21039DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XNamespace_TypeDefinitionIndex = 3877u;
#pragma pack(push, 1)
class XNamespace : public ::Il2CppObject {
public:
    ::System::String* namespaceName; // 0x10
    ::Il2CppObject* names; // 0x18
    ::System::Int32 hashCode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_namespaces() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(XNamespace_TypeDefinitionIndex, 0x140u));
    }
    [[nodiscard]] static ::System::WeakReference** StaticGet_refXml() noexcept {
        return reinterpret_cast<::System::WeakReference**>(::Il2CppClass::GetStaticFieldFromIndex(XNamespace_TypeDefinitionIndex, 0x148u));
    }
    [[nodiscard]] static ::System::WeakReference** StaticGet_refXmlns() noexcept {
        return reinterpret_cast<::System::WeakReference**>(::Il2CppClass::GetStaticFieldFromIndex(XNamespace_TypeDefinitionIndex, 0x150u));
    }
    [[nodiscard]] static ::System::WeakReference** StaticGet_refNone() noexcept {
        return reinterpret_cast<::System::WeakReference**>(::Il2CppClass::GetStaticFieldFromIndex(XNamespace_TypeDefinitionIndex, 0x158u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21039C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NamespaceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceName { static constexpr ::std::uintptr_t rva = 0x21039DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamespaceName"; using Fn = Fn_get_NamespaceName; };
    ::System::String* get_NamespaceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_GET_NAMESPACENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_GET_NAMESPACENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetName = ::System::Xml::Linq::XName* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0x21032DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::Xml::Linq::XName* GetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XName* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21039DD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_None = ::System::Xml::Linq::XNamespace* (*)(const ::MethodInfo*);
    struct Hook_get_None { static constexpr ::std::uintptr_t rva = 0x210399B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_None"; using Fn = Fn_get_None; };
    static ::System::Xml::Linq::XNamespace* get_None(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_GET_NONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNamespace* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_GET_NONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Xml = ::System::Xml::Linq::XNamespace* (*)(const ::MethodInfo*);
    struct Hook_get_Xml { static constexpr ::std::uintptr_t rva = 0x21039F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Xml"; using Fn = Fn_get_Xml; };
    static ::System::Xml::Linq::XNamespace* get_Xml(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_GET_XML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNamespace* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_GET_XML_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Xmlns = ::System::Xml::Linq::XNamespace* (*)(const ::MethodInfo*);
    struct Hook_get_Xmlns { static constexpr ::std::uintptr_t rva = 0x21039F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Xmlns"; using Fn = Fn_get_Xmlns; };
    static ::System::Xml::Linq::XNamespace* get_Xmlns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_GET_XMLNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNamespace* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_GET_XMLNS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::System::Xml::Linq::XNamespace* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x2102CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::System::Xml::Linq::XNamespace* Get(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNamespace* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Xml::Linq::XNamespace* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21039F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Xml::Linq::XNamespace* op_Implicit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNamespace* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21039FE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21039FF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Xml::Linq::XNamespace*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2102D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Xml::Linq::XNamespace* a1, ::System::Xml::Linq::XNamespace* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Xml::Linq::XNamespace*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Xml::Linq::XNamespace*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x2103A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Xml::Linq::XNamespace* a1, ::System::Xml::Linq::XNamespace* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Xml::Linq::XNamespace*, ::System::Xml::Linq::XNamespace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetName_2 = ::System::Xml::Linq::XName* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetName_2 { static constexpr ::std::uintptr_t rva = 0x21039870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName_2; };
    ::System::Xml::Linq::XName* GetName_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XName* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_GETNAME_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Get_2 = ::System::Xml::Linq::XNamespace* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get_2 { static constexpr ::std::uintptr_t rva = 0x21039470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get_2; };
    static ::System::Xml::Linq::XNamespace* Get_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_GET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNamespace* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_GET_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtractLocalName = ::System::String* (*)(::System::Xml::Linq::XName*, const ::MethodInfo*);
    struct Hook_ExtractLocalName { static constexpr ::std::uintptr_t rva = 0x2103A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractLocalName"; using Fn = Fn_ExtractLocalName; };
    static ::System::String* ExtractLocalName(::System::Xml::Linq::XName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTLOCALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Xml::Linq::XName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTLOCALNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExtractNamespace = ::System::String* (*)(::System::WeakReference*, const ::MethodInfo*);
    struct Hook_ExtractNamespace { static constexpr ::std::uintptr_t rva = 0x2103A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractNamespace"; using Fn = Fn_ExtractNamespace; };
    static ::System::String* ExtractNamespace(::System::WeakReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::WeakReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_EXTRACTNAMESPACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnsureNamespace = ::System::Xml::Linq::XNamespace* (*)(::System::WeakReference**, ::System::String*, const ::MethodInfo*);
    struct Hook_EnsureNamespace { static constexpr ::std::uintptr_t rva = 0x21039DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureNamespace"; using Fn = Fn_EnsureNamespace; };
    static ::System::Xml::Linq::XNamespace* EnsureNamespace(::System::WeakReference** a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XNAMESPACE_ENSURENAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Linq::XNamespace* (*)(::System::WeakReference**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XNAMESPACE_ENSURENAMESPACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XNamespace) == 0x28, "XNamespace size mismatch");
static_assert(offsetof(XNamespace, namespaceName) == 0x10, "XNamespace.namespaceName offset mismatch");
static_assert(offsetof(XNamespace, names) == 0x18, "XNamespace.names offset mismatch");
static_assert(offsetof(XNamespace, hashCode) == 0x20, "XNamespace.hashCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq
