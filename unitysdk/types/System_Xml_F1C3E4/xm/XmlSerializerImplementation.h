#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZERIMPLEMENTATION_GET_WRITER_OFFSET UNITYSDK_OFFSET(0x210E47F0)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializerImplementation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2042u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_Writer = 0x210E47F0u;
    static constexpr int kSlot_get_Writer = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializerImplementation_TypeDefinitionIndex = 2042u;
#pragma pack(push, 1)
class XmlSerializerImplementation : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Writer = ::System::Xml::Serialization::XmlSerializationWriter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Writer { static constexpr ::std::uintptr_t rva = 0x210E47F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Writer"; using Fn = Fn_get_Writer; };
    ::System::Xml::Serialization::XmlSerializationWriter* get_Writer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZERIMPLEMENTATION_GET_WRITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Serialization::XmlSerializationWriter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZERIMPLEMENTATION_GET_WRITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Xml::Serialization::XmlSerializationWriter* CallVirtual_get_Writer() {
        return ::unitysdk::invoke_virtual<::System::Xml::Serialization::XmlSerializationWriter*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializerImplementation) == 0x10, "XmlSerializerImplementation size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
