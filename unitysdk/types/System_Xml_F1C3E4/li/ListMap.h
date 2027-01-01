#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/ob/ObjectMap.h"

#define SYSTEM_XML_SERIALIZATION_LISTMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x210A4C30)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_SET_CHOICEMEMBER_OFFSET UNITYSDK_OFFSET(0x210A2DC0)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_GET_ITEMINFO_OFFSET UNITYSDK_OFFSET(0x210A2DD0)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_SET_ITEMINFO_OFFSET UNITYSDK_OFFSET(0x210A2DE0)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_OFFSET UNITYSDK_OFFSET(0x210A2DF0)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_OFFSET_2 UNITYSDK_OFFSET(0x210A3C50)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_FINDTEXTELEMENT_OFFSET UNITYSDK_OFFSET(0x210A41F0)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_GETARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x210A4760)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x210A4A00)
#define SYSTEM_XML_SERIALIZATION_LISTMAP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x210A4C20)

namespace System::Xml::Serialization {
namespace offsets {
struct ListMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2059u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__choiceMember = 0x10u;
    static constexpr ::std::size_t kField__itemInfo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210A4C30u;
    static constexpr ::std::uintptr_t kRva_set_ChoiceMember = 0x210A2DC0u;
    static constexpr ::std::uintptr_t kRva_get_ItemInfo = 0x210A2DD0u;
    static constexpr ::std::uintptr_t kRva_set_ItemInfo = 0x210A2DE0u;
    static constexpr ::std::uintptr_t kRva_FindElement = 0x210A2DF0u;
    static constexpr ::std::uintptr_t kRva_FindElement_2 = 0x210A3C50u;
    static constexpr ::std::uintptr_t kRva_FindTextElement = 0x210A41F0u;
    static constexpr ::std::uintptr_t kRva_GetArrayType = 0x210A4760u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x210A4A00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x210A4C20u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListMap_TypeDefinitionIndex = 2059u;
#pragma pack(push, 1)
class ListMap : public ::System::Xml::Serialization::ObjectMap {
public:
    ::System::String* _choiceMember; // 0x10
    ::System::Xml::Serialization::XmlTypeMapElementInfoList* _itemInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210A4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChoiceMember = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ChoiceMember { static constexpr ::std::uintptr_t rva = 0x210A2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChoiceMember"; using Fn = Fn_set_ChoiceMember; };
    ::System::Void set_ChoiceMember(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_SET_CHOICEMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_SET_CHOICEMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemInfo = ::System::Xml::Serialization::XmlTypeMapElementInfoList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemInfo { static constexpr ::std::uintptr_t rva = 0x210A2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemInfo"; using Fn = Fn_get_ItemInfo; };
    ::System::Xml::Serialization::XmlTypeMapElementInfoList* get_ItemInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_GET_ITEMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfoList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_GET_ITEMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemInfo = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfoList*, const ::MethodInfo*);
    struct Hook_set_ItemInfo { static constexpr ::std::uintptr_t rva = 0x210A2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemInfo"; using Fn = Fn_set_ItemInfo; };
    ::System::Void set_ItemInfo(::System::Xml::Serialization::XmlTypeMapElementInfoList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_SET_ITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlTypeMapElementInfoList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_SET_ITEMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindElement = ::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindElement { static constexpr ::std::uintptr_t rva = 0x210A2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindElement"; using Fn = Fn_FindElement; };
    ::System::Xml::Serialization::XmlTypeMapElementInfo* FindElement(::Il2CppObject* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::Il2CppObject*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FindElement_2 = ::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindElement_2 { static constexpr ::std::uintptr_t rva = 0x210A3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindElement"; using Fn = Fn_FindElement_2; };
    ::System::Xml::Serialization::XmlTypeMapElementInfo* FindElement_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_FINDELEMENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindTextElement = ::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_FindTextElement { static constexpr ::std::uintptr_t rva = 0x210A41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTextElement"; using Fn = Fn_FindTextElement; };
    ::System::Xml::Serialization::XmlTypeMapElementInfo* FindTextElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_FINDTEXTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlTypeMapElementInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_FINDTEXTELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetArrayType = ::System::Void (*)(void*, ::System::Int32, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetArrayType { static constexpr ::std::uintptr_t rva = 0x210A4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrayType"; using Fn = Fn_GetArrayType; };
    ::System::Void GetArrayType(::System::Int32 a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_GETARRAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_GETARRAYTYPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x210A4A00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x210A4C20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_LISTMAP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_LISTMAP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListMap) == 0x20, "ListMap size mismatch");
static_assert(offsetof(ListMap, _choiceMember) == 0x10, "ListMap._choiceMember offset mismatch");
static_assert(offsetof(ListMap, _itemInfo) == 0x18, "ListMap._itemInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
