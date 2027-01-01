#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeEntry.h"
#include "unitysdk/types/mscorlib_137265/we/WellKnownObjectMode.h"

#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D1FF0)
#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_GET_MODE_OFFSET UNITYSDK_OFFSET(0x1E2D2190)
#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_GET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1E2D21A0)
#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_GET_OBJECTURI_OFFSET UNITYSDK_OFFSET(0x1E2D21B0)
#define SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E2D21C0)

namespace System::Runtime::Remoting {
namespace offsets {
struct WellKnownServiceTypeEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1231u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_obj_type = 0x20u;
    static constexpr ::std::size_t kField_obj_uri = 0x28u;
    static constexpr ::std::size_t kField_obj_mode = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D1FF0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0x1E2D2190u;
    static constexpr ::std::uintptr_t kRva_get_ObjectType = 0x1E2D21A0u;
    static constexpr ::std::uintptr_t kRva_get_ObjectUri = 0x1E2D21B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E2D21C0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WellKnownServiceTypeEntry_TypeDefinitionIndex = 1231u;
#pragma pack(push, 1)
class WellKnownServiceTypeEntry : public ::System::Runtime::Remoting::TypeEntry {
public:
    ::System::Type* obj_type; // 0x20
    ::System::String* obj_uri; // 0x28
    ::System::Runtime::Remoting::WellKnownObjectMode obj_mode; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Runtime::Remoting::WellKnownObjectMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Runtime::Remoting::WellKnownObjectMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Runtime::Remoting::WellKnownObjectMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Mode = ::System::Runtime::Remoting::WellKnownObjectMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0x1E2D2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::System::Runtime::Remoting::WellKnownObjectMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::WellKnownObjectMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectType { static constexpr ::std::uintptr_t rva = 0x1E2D21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectType"; using Fn = Fn_get_ObjectType; };
    ::System::Type* get_ObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_GET_OBJECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_GET_OBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectUri { static constexpr ::std::uintptr_t rva = 0x1E2D21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectUri"; using Fn = Fn_get_ObjectUri; };
    ::System::String* get_ObjectUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_GET_OBJECTURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_GET_OBJECTURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E2D21C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_WELLKNOWNSERVICETYPEENTRY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WellKnownServiceTypeEntry) == 0x38, "WellKnownServiceTypeEntry size mismatch");
static_assert(offsetof(WellKnownServiceTypeEntry, obj_type) == 0x20, "WellKnownServiceTypeEntry.obj_type offset mismatch");
static_assert(offsetof(WellKnownServiceTypeEntry, obj_uri) == 0x28, "WellKnownServiceTypeEntry.obj_uri offset mismatch");
static_assert(offsetof(WellKnownServiceTypeEntry, obj_mode) == 0x30, "WellKnownServiceTypeEntry.obj_mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
