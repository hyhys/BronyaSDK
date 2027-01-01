#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READERCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x210C94F0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READERCALLBACKINFO_READOBJECT_OFFSET UNITYSDK_OFFSET(0x210D5A70)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializationReaderInterpreter__ReaderCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2034u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__typeMap = 0x10u;
    static constexpr ::std::size_t kField__sri = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210C94F0u;
    static constexpr ::std::uintptr_t kRva_ReadObject = 0x210D5A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializationReaderInterpreter__ReaderCallbackInfo_TypeDefinitionIndex = 2034u;
#pragma pack(push, 1)
class XmlSerializationReaderInterpreter__ReaderCallbackInfo : public ::Il2CppObject {
public:
    ::System::Xml::Serialization::XmlTypeMapping* _typeMap; // 0x10
    ::System::Xml::Serialization::XmlSerializationReaderInterpreter* _sri; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlSerializationReaderInterpreter*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210C94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Serialization::XmlSerializationReaderInterpreter* a1, ::System::Xml::Serialization::XmlTypeMapping* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READERCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlSerializationReaderInterpreter*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READERCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReadObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadObject { static constexpr ::std::uintptr_t rva = 0x210D5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadObject"; using Fn = Fn_ReadObject; };
    ::Il2CppObject* ReadObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READERCALLBACKINFO_READOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADERINTERPRETER_READERCALLBACKINFO_READOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializationReaderInterpreter__ReaderCallbackInfo) == 0x20, "XmlSerializationReaderInterpreter__ReaderCallbackInfo size mismatch");
static_assert(offsetof(XmlSerializationReaderInterpreter__ReaderCallbackInfo, _typeMap) == 0x10, "XmlSerializationReaderInterpreter__ReaderCallbackInfo._typeMap offset mismatch");
static_assert(offsetof(XmlSerializationReaderInterpreter__ReaderCallbackInfo, _sri) == 0x18, "XmlSerializationReaderInterpreter__ReaderCallbackInfo._sri offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
