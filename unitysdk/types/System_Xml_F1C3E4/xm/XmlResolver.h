#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLRESOLVER_CTOR_OFFSET UNITYSDK_OFFSET(0x21131450)
#define SYSTEM_XML_XMLRESOLVER_RESOLVEURI_OFFSET UNITYSDK_OFFSET(0x211310B0)
#define SYSTEM_XML_XMLRESOLVER_SUPPORTSTYPE_OFFSET UNITYSDK_OFFSET(0x21131340)
#define SYSTEM_XML_XMLRESOLVER_GETENTITYASYNC_OFFSET UNITYSDK_OFFSET(0x21131400)

namespace System::Xml {
namespace offsets {
struct XmlResolver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21131450u;
    static constexpr ::std::uintptr_t kRva_ResolveUri = 0x211310B0u;
    static constexpr int kSlot_ResolveUri = 5;
    static constexpr ::std::uintptr_t kRva_SupportsType = 0x21131340u;
    static constexpr int kSlot_SupportsType = 6;
    static constexpr ::std::uintptr_t kRva_GetEntityAsync = 0x21131400u;
    static constexpr int kSlot_GetEntityAsync = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlResolver_TypeDefinitionIndex = 1969u;
#pragma pack(push, 1)
class XmlResolver : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21131450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLRESOLVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLRESOLVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResolveUri = ::System::Uri* (*)(void*, ::System::Uri*, ::System::String*, const ::MethodInfo*);
    struct Hook_ResolveUri { static constexpr ::std::uintptr_t rva = 0x211310B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ResolveUri"; using Fn = Fn_ResolveUri; };
    ::System::Uri* ResolveUri(::System::Uri* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLRESOLVER_RESOLVEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, ::System::Uri*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLRESOLVER_RESOLVEURI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Uri* CallVirtual_ResolveUri(::System::Uri* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_SupportsType = ::System::Boolean (*)(void*, ::System::Uri*, ::System::Type*, const ::MethodInfo*);
    struct Hook_SupportsType { static constexpr ::std::uintptr_t rva = 0x21131340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SupportsType"; using Fn = Fn_SupportsType; };
    ::System::Boolean SupportsType(::System::Uri* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLRESOLVER_SUPPORTSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLRESOLVER_SUPPORTSTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SupportsType(::System::Uri* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetEntityAsync = ::Il2CppObject* (*)(void*, ::System::Uri*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetEntityAsync { static constexpr ::std::uintptr_t rva = 0x21131400u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEntityAsync"; using Fn = Fn_GetEntityAsync; };
    ::Il2CppObject* GetEntityAsync(::System::Uri* a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLRESOLVER_GETENTITYASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Uri*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLRESOLVER_GETENTITYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEntityAsync(::System::Uri* a1, ::System::String* a2, ::System::Type* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlResolver) == 0x10, "XmlResolver size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
