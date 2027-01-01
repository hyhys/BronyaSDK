#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x210DBEC0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEOBJECT_OFFSET UNITYSDK_OFFSET(0x210E31E0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEENUM_OFFSET UNITYSDK_OFFSET(0x210E32C0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializationWriterInterpreter__CallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2039u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__typeMap = 0x10u;
    static constexpr ::std::size_t kField__swi = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210DBEC0u;
    static constexpr ::std::uintptr_t kRva_WriteObject = 0x210E31E0u;
    static constexpr ::std::uintptr_t kRva_WriteEnum = 0x210E32C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializationWriterInterpreter__CallbackInfo_TypeDefinitionIndex = 2039u;
#pragma pack(push, 1)
class XmlSerializationWriterInterpreter__CallbackInfo : public ::Il2CppObject {
public:
    ::System::Xml::Serialization::XmlTypeMapping* _typeMap; // 0x10
    ::System::Xml::Serialization::XmlSerializationWriterInterpreter* _swi; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Serialization::XmlSerializationWriterInterpreter*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210DBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Serialization::XmlSerializationWriterInterpreter* a1, ::System::Xml::Serialization::XmlTypeMapping* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Serialization::XmlSerializationWriterInterpreter*, ::System::Xml::Serialization::XmlTypeMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteObject { static constexpr ::std::uintptr_t rva = 0x210E31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteObject"; using Fn = Fn_WriteObject; };
    ::System::Void WriteObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEnum = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteEnum { static constexpr ::std::uintptr_t rva = 0x210E32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEnum"; using Fn = Fn_WriteEnum; };
    ::System::Void WriteEnum(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_CALLBACKINFO_WRITEENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializationWriterInterpreter__CallbackInfo) == 0x20, "XmlSerializationWriterInterpreter__CallbackInfo size mismatch");
static_assert(offsetof(XmlSerializationWriterInterpreter__CallbackInfo, _typeMap) == 0x10, "XmlSerializationWriterInterpreter__CallbackInfo._typeMap offset mismatch");
static_assert(offsetof(XmlSerializationWriterInterpreter__CallbackInfo, _swi) == 0x18, "XmlSerializationWriterInterpreter__CallbackInfo._swi offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
