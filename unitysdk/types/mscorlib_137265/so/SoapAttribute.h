#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2BFC00)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_GET_USEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E2BFC10)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_GET_XMLNAMESPACE_OFFSET UNITYSDK_OFFSET(0x1E2BFC20)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_SETREFLECTIONOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2BFC30)

namespace System::Runtime::Remoting::Metadata {
namespace offsets {
struct SoapAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1285u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReflectInfo = 0x10u;
    static constexpr ::std::size_t kField_ProtXmlNamespace = 0x18u;
    static constexpr ::std::size_t kField__useAttribute = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2BFC00u;
    static constexpr ::std::uintptr_t kRva_get_UseAttribute = 0x1E2BFC10u;
    static constexpr int kSlot_get_UseAttribute = 6;
    static constexpr ::std::uintptr_t kRva_get_XmlNamespace = 0x1E2BFC20u;
    static constexpr int kSlot_get_XmlNamespace = 7;
    static constexpr ::std::uintptr_t kRva_SetReflectionObject = 0x1E2BFC30u;
    static constexpr int kSlot_SetReflectionObject = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoapAttribute_TypeDefinitionIndex = 1285u;
#pragma pack(push, 1)
class SoapAttribute : public ::System::Attribute {
public:
    ::Il2CppObject* ReflectInfo; // 0x10
    ::System::String* ProtXmlNamespace; // 0x18
    ::System::Boolean _useAttribute; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2BFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseAttribute { static constexpr ::std::uintptr_t rva = 0x1E2BFC10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UseAttribute"; using Fn = Fn_get_UseAttribute; };
    ::System::Boolean get_UseAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_GET_USEATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_GET_USEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_XmlNamespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlNamespace { static constexpr ::std::uintptr_t rva = 0x1E2BFC20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_XmlNamespace"; using Fn = Fn_get_XmlNamespace; };
    ::System::String* get_XmlNamespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_GET_XMLNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_GET_XMLNAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_XmlNamespace() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetReflectionObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetReflectionObject { static constexpr ::std::uintptr_t rva = 0x1E2BFC30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetReflectionObject"; using Fn = Fn_SetReflectionObject; };
    ::System::Void SetReflectionObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_SETREFLECTIONOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPATTRIBUTE_SETREFLECTIONOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetReflectionObject(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoapAttribute) == 0x28, "SoapAttribute size mismatch");
static_assert(offsetof(SoapAttribute, ReflectInfo) == 0x10, "SoapAttribute.ReflectInfo offset mismatch");
static_assert(offsetof(SoapAttribute, ProtXmlNamespace) == 0x18, "SoapAttribute.ProtXmlNamespace offset mismatch");
static_assert(offsetof(SoapAttribute, _useAttribute) == 0x20, "SoapAttribute._useAttribute offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Metadata
