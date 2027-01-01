#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_CTOR_OFFSET UNITYSDK_OFFSET(0x210C9460)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0x210C9490)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_IDS_OFFSET UNITYSDK_OFFSET(0x210C94A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x210C94B0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializationReader__Fixup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2030u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_ids = 0x18u;
    static constexpr ::std::size_t kField_source = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210C9460u;
    static constexpr ::std::uintptr_t kRva_get_Callback = 0x210C9490u;
    static constexpr ::std::uintptr_t kRva_get_Ids = 0x210C94A0u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0x210C94B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializationReader__Fixup_TypeDefinitionIndex = 2030u;
#pragma pack(push, 1)
class XmlSerializationReader__Fixup : public ::Il2CppObject {
public:
    ::System::Xml::Serialization::XmlSerializationFixupCallback* callback; // 0x10
    ::Il2CppArray<::System::String*>* ids; // 0x18
    ::Il2CppObject* source; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Serialization::XmlSerializationFixupCallback*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210C9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Xml::Serialization::XmlSerializationFixupCallback* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Xml::Serialization::XmlSerializationFixupCallback*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Callback = ::System::Xml::Serialization::XmlSerializationFixupCallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Callback { static constexpr ::std::uintptr_t rva = 0x210C9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Callback"; using Fn = Fn_get_Callback; };
    ::System::Xml::Serialization::XmlSerializationFixupCallback* get_Callback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_CALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlSerializationFixupCallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_CALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ids = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ids { static constexpr ::std::uintptr_t rva = 0x210C94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ids"; using Fn = Fn_get_Ids; };
    ::Il2CppArray<::System::String*>* get_Ids(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_IDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_IDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Source = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0x210C94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::Il2CppObject* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_FIXUP_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializationReader__Fixup) == 0x28, "XmlSerializationReader__Fixup size mismatch");
static_assert(offsetof(XmlSerializationReader__Fixup, callback) == 0x10, "XmlSerializationReader__Fixup.callback offset mismatch");
static_assert(offsetof(XmlSerializationReader__Fixup, ids) == 0x18, "XmlSerializationReader__Fixup.ids offset mismatch");
static_assert(offsetof(XmlSerializationReader__Fixup, source) == 0x20, "XmlSerializationReader__Fixup.source offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
