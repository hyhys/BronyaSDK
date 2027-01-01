#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/so/SoapAttribute.h"

#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A43B0)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_GET_XMLELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x1E2BFC40)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_ISINTEROPXMLELEMENT_OFFSET UNITYSDK_OFFSET(0x1E2BFC50)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_SETREFLECTIONOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2BFC60)

namespace System::Runtime::Remoting::Metadata {
namespace offsets {
struct SoapFieldAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1286u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__elementName = 0x28u;
    static constexpr ::std::size_t kField__isElement = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A43B0u;
    static constexpr ::std::uintptr_t kRva_get_XmlElementName = 0x1E2BFC40u;
    static constexpr ::std::uintptr_t kRva_IsInteropXmlElement = 0x1E2BFC50u;
    static constexpr ::std::uintptr_t kRva_SetReflectionObject = 0x1E2BFC60u;
    static constexpr int kSlot_SetReflectionObject = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoapFieldAttribute_TypeDefinitionIndex = 1286u;
#pragma pack(push, 1)
class SoapFieldAttribute : public ::System::Runtime::Remoting::Metadata::SoapAttribute {
public:
    ::System::String* _elementName; // 0x28
    ::System::Boolean _isElement; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XmlElementName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlElementName { static constexpr ::std::uintptr_t rva = 0x1E2BFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XmlElementName"; using Fn = Fn_get_XmlElementName; };
    ::System::String* get_XmlElementName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_GET_XMLELEMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_GET_XMLELEMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInteropXmlElement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInteropXmlElement { static constexpr ::std::uintptr_t rva = 0x1E2BFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInteropXmlElement"; using Fn = Fn_IsInteropXmlElement; };
    ::System::Boolean IsInteropXmlElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_ISINTEROPXMLELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_ISINTEROPXMLELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReflectionObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetReflectionObject { static constexpr ::std::uintptr_t rva = 0x1E2BFC60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetReflectionObject"; using Fn = Fn_SetReflectionObject; };
    ::System::Void SetReflectionObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_SETREFLECTIONOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPFIELDATTRIBUTE_SETREFLECTIONOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetReflectionObject(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoapFieldAttribute) == 0x38, "SoapFieldAttribute size mismatch");
static_assert(offsetof(SoapFieldAttribute, _elementName) == 0x28, "SoapFieldAttribute._elementName offset mismatch");
static_assert(offsetof(SoapFieldAttribute, _isElement) == 0x30, "SoapFieldAttribute._isElement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Metadata
