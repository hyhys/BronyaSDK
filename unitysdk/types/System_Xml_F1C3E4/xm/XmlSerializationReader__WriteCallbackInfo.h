#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_WRITECALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x210BFC30)

namespace System::Xml::Serialization {
namespace offsets {
struct XmlSerializationReader__WriteCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2028u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_TypeNs = 0x18u;
    static constexpr ::std::size_t kField_Callback = 0x20u;
    static constexpr ::std::size_t kField_TypeName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210BFC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlSerializationReader__WriteCallbackInfo_TypeDefinitionIndex = 2028u;
#pragma pack(push, 1)
class XmlSerializationReader__WriteCallbackInfo : public ::Il2CppObject {
public:
    ::System::Type* Type; // 0x10
    ::System::String* TypeNs; // 0x18
    ::System::Xml::Serialization::XmlSerializationReadCallback* Callback; // 0x20
    ::System::String* TypeName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210BFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_WRITECALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONREADER_WRITECALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlSerializationReader__WriteCallbackInfo) == 0x30, "XmlSerializationReader__WriteCallbackInfo size mismatch");
static_assert(offsetof(XmlSerializationReader__WriteCallbackInfo, Type) == 0x10, "XmlSerializationReader__WriteCallbackInfo.Type offset mismatch");
static_assert(offsetof(XmlSerializationReader__WriteCallbackInfo, TypeNs) == 0x18, "XmlSerializationReader__WriteCallbackInfo.TypeNs offset mismatch");
static_assert(offsetof(XmlSerializationReader__WriteCallbackInfo, Callback) == 0x20, "XmlSerializationReader__WriteCallbackInfo.Callback offset mismatch");
static_assert(offsetof(XmlSerializationReader__WriteCallbackInfo, TypeName) == 0x28, "XmlSerializationReader__WriteCallbackInfo.TypeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Serialization
