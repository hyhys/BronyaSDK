#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConstructorInfo.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E276180)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1E275C60)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x1E275C70)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_BINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x1E275D40)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E275D50)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E275E10)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E275FC0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONINVOKE_OFFSET UNITYSDK_OFFSET(0x1E275FD0)

namespace System::Reflection {
namespace offsets {
struct RuntimeConstructorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 623u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E276180u;
    static constexpr ::std::uintptr_t kRva_get_Module = 0x1E275C60u;
    static constexpr int kSlot_get_Module = 16;
    static constexpr ::std::uintptr_t kRva_GetRuntimeModule = 0x1E275C70u;
    static constexpr ::std::uintptr_t kRva_get_BindingFlags = 0x1E275D40u;
    static constexpr ::std::uintptr_t kRva_get_ReflectedTypeInternal = 0x1E275D50u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E275E10u;
    static constexpr int kSlot_GetObjectData = 44;
    static constexpr ::std::uintptr_t kRva_SerializationToString = 0x1E275FC0u;
    static constexpr ::std::uintptr_t kRva_SerializationInvoke = 0x1E275FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeConstructorInfo_TypeDefinitionIndex = 623u;
#pragma pack(push, 1)
class RuntimeConstructorInfo : public ::System::Reflection::ConstructorInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E276180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Module = ::System::Reflection::Module* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0x1E275C60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    ::System::Reflection::Module* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_get_Module() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetRuntimeModule = ::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRuntimeModule { static constexpr ::std::uintptr_t rva = 0x1E275C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeModule"; using Fn = Fn_GetRuntimeModule; };
    ::System::Reflection::RuntimeModule* GetRuntimeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETRUNTIMEMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETRUNTIMEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindingFlags = ::System::Reflection::BindingFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingFlags { static constexpr ::std::uintptr_t rva = 0x1E275D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindingFlags"; using Fn = Fn_get_BindingFlags; };
    ::System::Reflection::BindingFlags get_BindingFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_BINDINGFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::BindingFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_BINDINGFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReflectedTypeInternal = ::System::RuntimeType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedTypeInternal { static constexpr ::std::uintptr_t rva = 0x1E275D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReflectedTypeInternal"; using Fn = Fn_get_ReflectedTypeInternal; };
    ::System::RuntimeType* get_ReflectedTypeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E275E10u; static constexpr int slot = 44; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_SerializationToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_SerializationToString { static constexpr ::std::uintptr_t rva = 0x1E275FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializationToString"; using Fn = Fn_SerializationToString; };
    ::System::String* SerializationToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SerializationInvoke = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_SerializationInvoke { static constexpr ::std::uintptr_t rva = 0x1E275FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializationInvoke"; using Fn = Fn_SerializationInvoke; };
    ::System::Void SerializationInvoke(::Il2CppObject* a1, ::System::Runtime::Serialization::SerializationInfo* a2, ::System::Runtime::Serialization::StreamingContext a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONINVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeConstructorInfo) == 0x10, "RuntimeConstructorInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
