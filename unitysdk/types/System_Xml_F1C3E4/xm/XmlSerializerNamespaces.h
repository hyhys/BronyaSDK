#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_CTOR_OFFSET UNITYSDK_OFFSET(0x210D2540)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_ADD_OFFSET UNITYSDK_OFFSET(0x210D2550)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_ADDINTERNAL_OFFSET UNITYSDK_OFFSET(0x210E4B80)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_TOARRAY_OFFSET UNITYSDK_OFFSET(0x210D5E90)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x210E4620)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_GET_NAMESPACELIST_OFFSET UNITYSDK_OFFSET(0x210E4C70)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_GET_NAMESPACES_OFFSET UNITYSDK_OFFSET(0x210D8370)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializerNamespaces_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1980u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namespaces = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210D2540u;
    static constexpr ::std::uintptr_t kRva_Add = 0x210D2550u;
    static constexpr ::std::uintptr_t kRva_AddInternal = 0x210E4B80u;
    static constexpr ::std::uintptr_t kRva_ToArray = 0x210D5E90u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x210E4620u;
    static constexpr ::std::uintptr_t kRva_get_NamespaceList = 0x210E4C70u;
    static constexpr ::std::uintptr_t kRva_get_Namespaces = 0x210D8370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializerNamespaces_TypeDefinitionIndex = 1980u;
#pragma pack(push, 1)
class XmlSerializerNamespaces : public ::Il2CppObject {
public:
    ::System::Collections::Hashtable* namespaces; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210D2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x210D2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddInternal = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddInternal { static constexpr ::std::uintptr_t rva = 0x210E4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInternal"; using Fn = Fn_AddInternal; };
    ::System::Void AddInternal(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_ADDINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_ADDINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToArray = ::Il2CppArray<::System::Xml::XmlQualifiedName*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToArray { static constexpr ::std::uintptr_t rva = 0x210D5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToArray"; using Fn = Fn_ToArray; };
    ::Il2CppArray<::System::Xml::XmlQualifiedName*>* ToArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_TOARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Xml::XmlQualifiedName*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_TOARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x210E4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NamespaceList = ::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamespaceList { static constexpr ::std::uintptr_t rva = 0x210E4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NamespaceList"; using Fn = Fn_get_NamespaceList; };
    ::System::Collections::ArrayList* get_NamespaceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_GET_NAMESPACELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ArrayList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_GET_NAMESPACELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Namespaces = ::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespaces { static constexpr ::std::uintptr_t rva = 0x210D8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Namespaces"; using Fn = Fn_get_Namespaces; };
    ::System::Collections::Hashtable* get_Namespaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_GET_NAMESPACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Hashtable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERNAMESPACES_GET_NAMESPACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializerNamespaces) == 0x18, "XmlSerializerNamespaces size mismatch");
static_assert(offsetof(XmlSerializerNamespaces, namespaces) == 0x10, "XmlSerializerNamespaces.namespaces offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
