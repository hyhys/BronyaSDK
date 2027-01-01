#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventInfo.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E276490)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_BINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x1E276190)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1E2761A0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETDECLARINGTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E276200)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E2762C0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x1E2761D0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E276380)

namespace System::Reflection {
namespace offsets {
struct RuntimeEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 615u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E276490u;
    static constexpr ::std::uintptr_t kRva_get_BindingFlags = 0x1E276190u;
    static constexpr ::std::uintptr_t kRva_get_Module = 0x1E2761A0u;
    static constexpr int kSlot_get_Module = 16;
    static constexpr ::std::uintptr_t kRva_GetDeclaringTypeInternal = 0x1E276200u;
    static constexpr ::std::uintptr_t kRva_get_ReflectedTypeInternal = 0x1E2762C0u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeModule = 0x1E2761D0u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E276380u;
    static constexpr int kSlot_GetObjectData = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeEventInfo_TypeDefinitionIndex = 615u;
#pragma pack(push, 1)
class RuntimeEventInfo : public ::System::Reflection::EventInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E276490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEEVENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindingFlags = ::System::Reflection::BindingFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingFlags { static constexpr ::std::uintptr_t rva = 0x1E276190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindingFlags"; using Fn = Fn_get_BindingFlags; };
    ::System::Reflection::BindingFlags get_BindingFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_BINDINGFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::BindingFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_BINDINGFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Module = ::System::Reflection::Module* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0x1E2761A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    ::System::Reflection::Module* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_get_Module() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetDeclaringTypeInternal = ::System::RuntimeType* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeclaringTypeInternal { static constexpr ::std::uintptr_t rva = 0x1E276200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeclaringTypeInternal"; using Fn = Fn_GetDeclaringTypeInternal; };
    ::System::RuntimeType* GetDeclaringTypeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETDECLARINGTYPEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETDECLARINGTYPEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReflectedTypeInternal = ::System::RuntimeType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedTypeInternal { static constexpr ::std::uintptr_t rva = 0x1E2762C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReflectedTypeInternal"; using Fn = Fn_get_ReflectedTypeInternal; };
    ::System::RuntimeType* get_ReflectedTypeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRuntimeModule = ::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRuntimeModule { static constexpr ::std::uintptr_t rva = 0x1E2761D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeModule"; using Fn = Fn_GetRuntimeModule; };
    ::System::Reflection::RuntimeModule* GetRuntimeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETRUNTIMEMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETRUNTIMEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E276380u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeEventInfo) == 0x18, "RuntimeEventInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
