#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/na/NamespaceList__ListType.h"

#define SYSTEM_XML_SCHEMA_NAMESPACELIST_CTOR_OFFSET UNITYSDK_OFFSET(0x2106A9F0)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2106AA00)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x2106AEB0)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_EXCLUDED_OFFSET UNITYSDK_OFFSET(0x2106AEC0)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_ENUMERATE_OFFSET UNITYSDK_OFFSET(0x2106AED0)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_OFFSET UNITYSDK_OFFSET(0x2106AFB0)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_OFFSET_2 UNITYSDK_OFFSET(0x2106B0A0)
#define SYSTEM_XML_SCHEMA_NAMESPACELIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2106B140)

namespace System::Xml::Schema {
namespace offsets {
struct NamespaceList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2167u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_set = 0x10u;
    static constexpr ::std::size_t kField_targetNamespace = 0x18u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2106A9F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2106AA00u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x2106AEB0u;
    static constexpr ::std::uintptr_t kRva_get_Excluded = 0x2106AEC0u;
    static constexpr ::std::uintptr_t kRva_get_Enumerate = 0x2106AED0u;
    static constexpr ::std::uintptr_t kRva_Allows = 0x2106AFB0u;
    static constexpr int kSlot_Allows = 4;
    static constexpr ::std::uintptr_t kRva_Allows_2 = 0x2106B0A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2106B140u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NamespaceList_TypeDefinitionIndex = 2167u;
#pragma pack(push, 1)
class NamespaceList : public ::Il2CppObject {
public:
    using ListType = ::System::Xml::Schema::NamespaceList__ListType;
    ::System::Collections::Hashtable* set; // 0x10
    ::System::String* targetNamespace; // 0x18
    ::System::Xml::Schema::NamespaceList__ListType type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2106A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2106AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELIST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELIST_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::System::Xml::Schema::NamespaceList__ListType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x2106AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Xml::Schema::NamespaceList__ListType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::NamespaceList__ListType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Excluded = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Excluded { static constexpr ::std::uintptr_t rva = 0x2106AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Excluded"; using Fn = Fn_get_Excluded; };
    ::System::String* get_Excluded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_EXCLUDED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_EXCLUDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Enumerate = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enumerate { static constexpr ::std::uintptr_t rva = 0x2106AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enumerate"; using Fn = Fn_get_Enumerate; };
    ::System::Collections::ICollection* get_Enumerate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_ENUMERATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELIST_GET_ENUMERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Allows = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Allows { static constexpr ::std::uintptr_t rva = 0x2106AFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Allows"; using Fn = Fn_Allows; };
    ::System::Boolean Allows(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Allows(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Allows_2 = ::System::Boolean (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_Allows_2 { static constexpr ::std::uintptr_t rva = 0x2106B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Allows"; using Fn = Fn_Allows_2; };
    ::System::Boolean Allows_2(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELIST_ALLOWS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2106B140u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_NAMESPACELIST_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_NAMESPACELIST_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NamespaceList) == 0x28, "NamespaceList size mismatch");
static_assert(offsetof(NamespaceList, set) == 0x10, "NamespaceList.set offset mismatch");
static_assert(offsetof(NamespaceList, targetNamespace) == 0x18, "NamespaceList.targetNamespace offset mismatch");
static_assert(offsetof(NamespaceList, type) == 0x20, "NamespaceList.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema
