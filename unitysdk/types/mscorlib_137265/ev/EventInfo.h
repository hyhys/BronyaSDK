#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MemberInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeEventHandle.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define SYSTEM_REFLECTION_EVENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E268110)
#define SYSTEM_REFLECTION_EVENTINFO_GET_EVENTHANDLERTYPE_OFFSET UNITYSDK_OFFSET(0x1E267EE0)
#define SYSTEM_REFLECTION_EVENTINFO_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E268100)
#define SYSTEM_REFLECTION_EVENTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E268130)
#define SYSTEM_REFLECTION_EVENTINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E268140)
#define SYSTEM_REFLECTION_EVENTINFO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E268160)
#define SYSTEM_REFLECTION_EVENTINFO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E268190)
#define SYSTEM_REFLECTION_EVENTINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET UNITYSDK_OFFSET(0x1E2681C0)
#define SYSTEM_REFLECTION_EVENTINFO_GETEVENTFROMHANDLE_OFFSET UNITYSDK_OFFSET(0x1E268230)

namespace System::Reflection {
namespace offsets {
struct EventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 604u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cached_add_event = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E268110u;
    static constexpr ::std::uintptr_t kRva_get_EventHandlerType = 0x1E267EE0u;
    static constexpr int kSlot_get_EventHandlerType = 17;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x1E268100u;
    static constexpr int kSlot_get_MemberType = 7;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E268130u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E268140u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E268160u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E268190u;
    static constexpr ::std::uintptr_t kRva_internal_from_handle_type = 0x1E2681C0u;
    static constexpr ::std::uintptr_t kRva_GetEventFromHandle = 0x1E268230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventInfo_TypeDefinitionIndex = 604u;
#pragma pack(push, 1)
class EventInfo : public ::System::Reflection::MemberInfo {
public:
    using AddEventAdapter = ::System::Reflection::EventInfo__AddEventAdapter;
    ::System::Reflection::EventInfo__AddEventAdapter* cached_add_event; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E268110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EVENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EVENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventHandlerType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventHandlerType { static constexpr ::std::uintptr_t rva = 0x1E267EE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_EventHandlerType"; using Fn = Fn_get_EventHandlerType; };
    ::System::Type* get_EventHandlerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EVENTINFO_GET_EVENTHANDLERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EVENTINFO_GET_EVENTHANDLERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_EventHandlerType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_MemberType = ::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x1E268100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Reflection::MemberTypes get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EVENTINFO_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EVENTINFO_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MemberTypes CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MemberTypes>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E268130u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EVENTINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EVENTINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E268140u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EVENTINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EVENTINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Reflection::EventInfo*, ::System::Reflection::EventInfo*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E268160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Reflection::EventInfo* a1, ::System::Reflection::EventInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EVENTINFO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::EventInfo*, ::System::Reflection::EventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EVENTINFO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Reflection::EventInfo*, ::System::Reflection::EventInfo*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E268190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Reflection::EventInfo* a1, ::System::Reflection::EventInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EVENTINFO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::EventInfo*, ::System::Reflection::EventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EVENTINFO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_internal_from_handle_type = ::System::Reflection::EventInfo* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_internal_from_handle_type { static constexpr ::std::uintptr_t rva = 0x1E2681C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_from_handle_type"; using Fn = Fn_internal_from_handle_type; };
    static ::System::Reflection::EventInfo* internal_from_handle_type(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EVENTINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::EventInfo* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EVENTINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEventFromHandle = ::System::Reflection::EventInfo* (*)(::Mono::RuntimeEventHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetEventFromHandle { static constexpr ::std::uintptr_t rva = 0x1E268230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventFromHandle"; using Fn = Fn_GetEventFromHandle; };
    static ::System::Reflection::EventInfo* GetEventFromHandle(::Mono::RuntimeEventHandle a1, ::System::RuntimeTypeHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EVENTINFO_GETEVENTFROMHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::EventInfo* (*)(::Mono::RuntimeEventHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EVENTINFO_GETEVENTFROMHANDLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventInfo) == 0x18, "EventInfo size mismatch");
static_assert(offsetof(EventInfo, cached_add_event) == 0x10, "EventInfo.cached_add_event offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
