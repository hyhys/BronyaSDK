#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/so/SoapAttribute.h"

#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A43C0)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_GET_USEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E2BFD40)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_GET_XMLNAMESPACE_OFFSET UNITYSDK_OFFSET(0x1E2BFD50)
#define SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_SETREFLECTIONOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2BFD60)

namespace System::Runtime::Remoting::Metadata {
namespace offsets {
struct SoapMethodAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1287u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__responseElement = 0x28u;
    static constexpr ::std::size_t kField__returnElement = 0x30u;
    static constexpr ::std::size_t kField__responseNamespace = 0x38u;
    static constexpr ::std::size_t kField__soapAction = 0x40u;
    static constexpr ::std::size_t kField__namespace = 0x48u;
    static constexpr ::std::size_t kField__useAttribute = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A43C0u;
    static constexpr ::std::uintptr_t kRva_get_UseAttribute = 0x1E2BFD40u;
    static constexpr int kSlot_get_UseAttribute = 6;
    static constexpr ::std::uintptr_t kRva_get_XmlNamespace = 0x1E2BFD50u;
    static constexpr int kSlot_get_XmlNamespace = 7;
    static constexpr ::std::uintptr_t kRva_SetReflectionObject = 0x1E2BFD60u;
    static constexpr int kSlot_SetReflectionObject = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoapMethodAttribute_TypeDefinitionIndex = 1287u;
#pragma pack(push, 1)
class SoapMethodAttribute : public ::System::Runtime::Remoting::Metadata::SoapAttribute {
public:
    ::System::String* _responseElement; // 0x28
    ::System::String* _returnElement; // 0x30
    ::System::String* _responseNamespace; // 0x38
    ::System::String* _soapAction; // 0x40
    ::System::String* _namespace; // 0x48
    ::System::Boolean _useAttribute; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseAttribute { static constexpr ::std::uintptr_t rva = 0x1E2BFD40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UseAttribute"; using Fn = Fn_get_UseAttribute; };
    ::System::Boolean get_UseAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_GET_USEATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_GET_USEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_XmlNamespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XmlNamespace { static constexpr ::std::uintptr_t rva = 0x1E2BFD50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_XmlNamespace"; using Fn = Fn_get_XmlNamespace; };
    ::System::String* get_XmlNamespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_GET_XMLNAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_GET_XMLNAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_XmlNamespace() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetReflectionObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetReflectionObject { static constexpr ::std::uintptr_t rva = 0x1E2BFD60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetReflectionObject"; using Fn = Fn_SetReflectionObject; };
    ::System::Void SetReflectionObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_SETREFLECTIONOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_METADATA_SOAPMETHODATTRIBUTE_SETREFLECTIONOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetReflectionObject(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoapMethodAttribute) == 0x58, "SoapMethodAttribute size mismatch");
static_assert(offsetof(SoapMethodAttribute, _responseElement) == 0x28, "SoapMethodAttribute._responseElement offset mismatch");
static_assert(offsetof(SoapMethodAttribute, _returnElement) == 0x30, "SoapMethodAttribute._returnElement offset mismatch");
static_assert(offsetof(SoapMethodAttribute, _responseNamespace) == 0x38, "SoapMethodAttribute._responseNamespace offset mismatch");
static_assert(offsetof(SoapMethodAttribute, _soapAction) == 0x40, "SoapMethodAttribute._soapAction offset mismatch");
static_assert(offsetof(SoapMethodAttribute, _namespace) == 0x48, "SoapMethodAttribute._namespace offset mismatch");
static_assert(offsetof(SoapMethodAttribute, _useAttribute) == 0x50, "SoapMethodAttribute._useAttribute offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Metadata
