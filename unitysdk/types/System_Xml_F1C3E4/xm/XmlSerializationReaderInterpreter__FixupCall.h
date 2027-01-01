#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x210D33A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO_FIXUPMEMBERS_OFFSET UNITYSDK_OFFSET(0x210D5A40)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializationReaderInterpreter__FixupCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2033u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sri = 0x10u;
    static constexpr ::std::size_t kField__map = 0x18u;
    static constexpr ::std::size_t kField__isValueList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210D33A0u;
    static constexpr ::std::uintptr_t kRva_FixupMembers = 0x210D5A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializationReaderInterpreter__FixupCallbackInfo_TypeDefinitionIndex = 2033u;
#pragma pack(push, 1)
class XmlSerializationReaderInterpreter__FixupCallbackInfo : public ::Il2CppObject {
public:
    ::System::Xml::Serialization::XmlSerializationReaderInterpreter* _sri; // 0x10
    ::System::Xml::Serialization::ClassMap* _map; // 0x18
    ::System::Boolean _isValueList; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlSerializationReaderInterpreter*, ::System::Xml::Serialization::ClassMap*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210D33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Serialization::XmlSerializationReaderInterpreter* a1, ::System::Xml::Serialization::ClassMap* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlSerializationReaderInterpreter*, ::System::Xml::Serialization::ClassMap*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FixupMembers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FixupMembers { static constexpr ::std::uintptr_t rva = 0x210D5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixupMembers"; using Fn = Fn_FixupMembers; };
    ::System::Void FixupMembers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO_FIXUPMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_FIXUPCALLBACKINFO_FIXUPMEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializationReaderInterpreter__FixupCallbackInfo) == 0x28, "XmlSerializationReaderInterpreter__FixupCallbackInfo size mismatch");
static_assert(offsetof(XmlSerializationReaderInterpreter__FixupCallbackInfo, _sri) == 0x10, "XmlSerializationReaderInterpreter__FixupCallbackInfo._sri offset mismatch");
static_assert(offsetof(XmlSerializationReaderInterpreter__FixupCallbackInfo, _map) == 0x18, "XmlSerializationReaderInterpreter__FixupCallbackInfo._map offset mismatch");
static_assert(offsetof(XmlSerializationReaderInterpreter__FixupCallbackInfo, _isValueList) == 0x20, "XmlSerializationReaderInterpreter__FixupCallbackInfo._isValueList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
