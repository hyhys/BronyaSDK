#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZERDATA_CREATEWRITER_OFFSET UNITYSDK_OFFSET(0x210E46F0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializer__SerializerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2041u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Implementation = 0x10u;
    static constexpr ::std::size_t kField_ReaderMethod = 0x18u;
    static constexpr ::std::size_t kField_WriterMethod = 0x20u;
    static constexpr ::std::size_t kField_WriterType = 0x28u;
    static constexpr ::std::uintptr_t kRva_CreateWriter = 0x210E46F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializer__SerializerData_TypeDefinitionIndex = 2041u;
#pragma pack(push, 1)
class XmlSerializer__SerializerData : public ::Il2CppObject {
public:
    ::System::Xml::Serialization::XmlSerializerImplementation* Implementation; // 0x10
    ::System::Reflection::MethodInfo_* ReaderMethod; // 0x18
    ::System::Reflection::MethodInfo_* WriterMethod; // 0x20
    ::System::Type* WriterType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateWriter = ::System::Xml::Serialization::XmlSerializationWriter* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateWriter { static constexpr ::std::uintptr_t rva = 0x210E46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWriter"; using Fn = Fn_CreateWriter; };
    ::System::Xml::Serialization::XmlSerializationWriter* CreateWriter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZERDATA_CREATEWRITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlSerializationWriter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZER_SERIALIZERDATA_CREATEWRITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializer__SerializerData) == 0x30, "XmlSerializer__SerializerData size mismatch");
static_assert(offsetof(XmlSerializer__SerializerData, Implementation) == 0x10, "XmlSerializer__SerializerData.Implementation offset mismatch");
static_assert(offsetof(XmlSerializer__SerializerData, ReaderMethod) == 0x18, "XmlSerializer__SerializerData.ReaderMethod offset mismatch");
static_assert(offsetof(XmlSerializer__SerializerData, WriterMethod) == 0x20, "XmlSerializer__SerializerData.WriterMethod offset mismatch");
static_assert(offsetof(XmlSerializer__SerializerData, WriterType) == 0x28, "XmlSerializer__SerializerData.WriterType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
