#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITER_WRITECALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x210D6160)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializationWriter__WriteCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2037u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeNs = 0x10u;
    static constexpr ::std::size_t kField_Callback = 0x18u;
    static constexpr ::std::size_t kField_TypeName = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210D6160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializationWriter__WriteCallbackInfo_TypeDefinitionIndex = 2037u;
#pragma pack(push, 1)
class XmlSerializationWriter__WriteCallbackInfo : public ::Il2CppObject {
public:
    ::System::String* TypeNs; // 0x10
    ::System::Xml::Serialization::XmlSerializationWriteCallback* Callback; // 0x18
    ::System::String* TypeName; // 0x20
    ::System::Type* Type; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210D6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITER_WRITECALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITER_WRITECALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializationWriter__WriteCallbackInfo) == 0x30, "XmlSerializationWriter__WriteCallbackInfo size mismatch");
static_assert(offsetof(XmlSerializationWriter__WriteCallbackInfo, TypeNs) == 0x10, "XmlSerializationWriter__WriteCallbackInfo.TypeNs offset mismatch");
static_assert(offsetof(XmlSerializationWriter__WriteCallbackInfo, Callback) == 0x18, "XmlSerializationWriter__WriteCallbackInfo.Callback offset mismatch");
static_assert(offsetof(XmlSerializationWriter__WriteCallbackInfo, TypeName) == 0x20, "XmlSerializationWriter__WriteCallbackInfo.TypeName offset mismatch");
static_assert(offsetof(XmlSerializationWriter__WriteCallbackInfo, Type) == 0x28, "XmlSerializationWriter__WriteCallbackInfo.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
