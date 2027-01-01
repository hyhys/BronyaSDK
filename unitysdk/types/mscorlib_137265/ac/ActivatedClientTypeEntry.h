#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeEntry.h"

#define SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2912F0)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_GET_APPLICATIONURL_OFFSET UNITYSDK_OFFSET(0x1E291470)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_GET_CONTEXTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E291480)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_GET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1E291490)
#define SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E2914A0)

namespace System::Runtime::Remoting {
namespace offsets {
struct ActivatedClientTypeEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1202u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_applicationUrl = 0x20u;
    static constexpr ::std::size_t kField_obj_type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2912F0u;
    static constexpr ::std::uintptr_t kRva_get_ApplicationUrl = 0x1E291470u;
    static constexpr ::std::uintptr_t kRva_get_ContextAttributes = 0x1E291480u;
    static constexpr ::std::uintptr_t kRva_get_ObjectType = 0x1E291490u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E2914A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivatedClientTypeEntry_TypeDefinitionIndex = 1202u;
#pragma pack(push, 1)
class ActivatedClientTypeEntry : public ::System::Runtime::Remoting::TypeEntry {
public:
    ::System::String* applicationUrl; // 0x20
    ::System::Type* obj_type; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2912F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ApplicationUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplicationUrl { static constexpr ::std::uintptr_t rva = 0x1E291470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplicationUrl"; using Fn = Fn_get_ApplicationUrl; };
    ::System::String* get_ApplicationUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_GET_APPLICATIONURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_GET_APPLICATIONURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContextAttributes = ::Il2CppArray<::System::Runtime::Remoting::Contexts::IContextAttribute*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextAttributes { static constexpr ::std::uintptr_t rva = 0x1E291480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContextAttributes"; using Fn = Fn_get_ContextAttributes; };
    ::Il2CppArray<::System::Runtime::Remoting::Contexts::IContextAttribute*>* get_ContextAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_GET_CONTEXTATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Runtime::Remoting::Contexts::IContextAttribute*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_GET_CONTEXTATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectType { static constexpr ::std::uintptr_t rva = 0x1E291490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectType"; using Fn = Fn_get_ObjectType; };
    ::System::Type* get_ObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_GET_OBJECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_GET_OBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E2914A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_ACTIVATEDCLIENTTYPEENTRY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivatedClientTypeEntry) == 0x30, "ActivatedClientTypeEntry size mismatch");
static_assert(offsetof(ActivatedClientTypeEntry, applicationUrl) == 0x20, "ActivatedClientTypeEntry.applicationUrl offset mismatch");
static_assert(offsetof(ActivatedClientTypeEntry, obj_type) == 0x28, "ActivatedClientTypeEntry.obj_type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
