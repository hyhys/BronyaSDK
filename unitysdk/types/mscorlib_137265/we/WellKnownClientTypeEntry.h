#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeEntry.h"

#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D1E10)
#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_GET_APPLICATIONURL_OFFSET UNITYSDK_OFFSET(0x1E2D1F90)
#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_GET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1E2D1FA0)
#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_GET_OBJECTURL_OFFSET UNITYSDK_OFFSET(0x1E2D1FB0)
#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E2D1FC0)

namespace System::Runtime::Remoting {
namespace offsets {
struct WellKnownClientTypeEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1229u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app_url = 0x20u;
    static constexpr ::std::size_t kField_obj_url = 0x28u;
    static constexpr ::std::size_t kField_obj_type = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D1E10u;
    static constexpr ::std::uintptr_t kRva_get_ApplicationUrl = 0x1E2D1F90u;
    static constexpr ::std::uintptr_t kRva_get_ObjectType = 0x1E2D1FA0u;
    static constexpr ::std::uintptr_t kRva_get_ObjectUrl = 0x1E2D1FB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E2D1FC0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WellKnownClientTypeEntry_TypeDefinitionIndex = 1229u;
#pragma pack(push, 1)
class WellKnownClientTypeEntry : public ::System::Runtime::Remoting::TypeEntry {
public:
    ::System::String* app_url; // 0x20
    ::System::String* obj_url; // 0x28
    ::System::Type* obj_type; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ApplicationUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplicationUrl { static constexpr ::std::uintptr_t rva = 0x1E2D1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplicationUrl"; using Fn = Fn_get_ApplicationUrl; };
    ::System::String* get_ApplicationUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_GET_APPLICATIONURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_GET_APPLICATIONURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectType { static constexpr ::std::uintptr_t rva = 0x1E2D1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectType"; using Fn = Fn_get_ObjectType; };
    ::System::Type* get_ObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_GET_OBJECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_GET_OBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectUrl { static constexpr ::std::uintptr_t rva = 0x1E2D1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectUrl"; using Fn = Fn_get_ObjectUrl; };
    ::System::String* get_ObjectUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_GET_OBJECTURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_GET_OBJECTURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E2D1FC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNCLIENTTYPEENTRY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WellKnownClientTypeEntry) == 0x38, "WellKnownClientTypeEntry size mismatch");
static_assert(offsetof(WellKnownClientTypeEntry, app_url) == 0x20, "WellKnownClientTypeEntry.app_url offset mismatch");
static_assert(offsetof(WellKnownClientTypeEntry, obj_url) == 0x28, "WellKnownClientTypeEntry.obj_url offset mismatch");
static_assert(offsetof(WellKnownClientTypeEntry, obj_type) == 0x30, "WellKnownClientTypeEntry.obj_type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
