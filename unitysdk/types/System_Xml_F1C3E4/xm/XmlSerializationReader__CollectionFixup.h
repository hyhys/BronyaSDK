#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_CTOR_OFFSET UNITYSDK_OFFSET(0x210C93D0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0x210C93E0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_COLLECTION_OFFSET UNITYSDK_OFFSET(0x210C93F0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_ID_OFFSET UNITYSDK_OFFSET(0x210C9400)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_COLLECTIONITEMS_OFFSET UNITYSDK_OFFSET(0x210C9410)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_SET_COLLECTIONITEMS_OFFSET UNITYSDK_OFFSET(0x210C9420)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializationReader__CollectionFixup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2029u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collection = 0x10u;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_collectionItems = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210C93D0u;
    static constexpr ::std::uintptr_t kRva_get_Callback = 0x210C93E0u;
    static constexpr ::std::uintptr_t kRva_get_Collection = 0x210C93F0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x210C9400u;
    static constexpr ::std::uintptr_t kRva_get_CollectionItems = 0x210C9410u;
    static constexpr ::std::uintptr_t kRva_set_CollectionItems = 0x210C9420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializationReader__CollectionFixup_TypeDefinitionIndex = 2029u;
#pragma pack(push, 1)
class XmlSerializationReader__CollectionFixup : public ::Il2CppObject {
public:
    ::Il2CppObject* collection; // 0x10
    ::System::String* id; // 0x18
    ::System::Xml::Serialization::XmlSerializationCollectionFixupCallback* callback; // 0x20
    ::Il2CppObject* collectionItems; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Serialization::XmlSerializationCollectionFixupCallback*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210C93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Xml::Serialization::XmlSerializationCollectionFixupCallback* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Serialization::XmlSerializationCollectionFixupCallback*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Callback = ::System::Xml::Serialization::XmlSerializationCollectionFixupCallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Callback { static constexpr ::std::uintptr_t rva = 0x210C93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Callback"; using Fn = Fn_get_Callback; };
    ::System::Xml::Serialization::XmlSerializationCollectionFixupCallback* get_Callback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_CALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlSerializationCollectionFixupCallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_CALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Collection = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Collection { static constexpr ::std::uintptr_t rva = 0x210C93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Collection"; using Fn = Fn_get_Collection; };
    ::Il2CppObject* get_Collection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_COLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_COLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x210C9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::Il2CppObject* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollectionItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectionItems { static constexpr ::std::uintptr_t rva = 0x210C9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectionItems"; using Fn = Fn_get_CollectionItems; };
    ::Il2CppObject* get_CollectionItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_COLLECTIONITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_GET_COLLECTIONITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CollectionItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CollectionItems { static constexpr ::std::uintptr_t rva = 0x210C9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CollectionItems"; using Fn = Fn_set_CollectionItems; };
    ::System::Void set_CollectionItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_SET_COLLECTIONITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_COLLECTIONFIXUP_SET_COLLECTIONITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializationReader__CollectionFixup) == 0x30, "XmlSerializationReader__CollectionFixup size mismatch");
static_assert(offsetof(XmlSerializationReader__CollectionFixup, collection) == 0x10, "XmlSerializationReader__CollectionFixup.collection offset mismatch");
static_assert(offsetof(XmlSerializationReader__CollectionFixup, id) == 0x18, "XmlSerializationReader__CollectionFixup.id offset mismatch");
static_assert(offsetof(XmlSerializationReader__CollectionFixup, callback) == 0x20, "XmlSerializationReader__CollectionFixup.callback offset mismatch");
static_assert(offsetof(XmlSerializationReader__CollectionFixup, collectionItems) == 0x28, "XmlSerializationReader__CollectionFixup.collectionItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
