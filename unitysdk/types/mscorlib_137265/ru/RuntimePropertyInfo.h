#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/pr/PropertyInfo.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E272D60)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_BINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x1E277200)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1E277210)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETDECLARINGTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E277270)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E277330)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x1E277240)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E2773F0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_FORMATNAMEANDSIG_OFFSET UNITYSDK_OFFSET(0x1E277400)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E277700)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_SERIALIZATIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E277840)

namespace System::Reflection {
namespace offsets {
struct RuntimePropertyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 631u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E272D60u;
    static constexpr ::std::uintptr_t kRva_get_BindingFlags = 0x1E277200u;
    static constexpr ::std::uintptr_t kRva_get_Module = 0x1E277210u;
    static constexpr int kSlot_get_Module = 16;
    static constexpr ::std::uintptr_t kRva_GetDeclaringTypeInternal = 0x1E277270u;
    static constexpr ::std::uintptr_t kRva_get_ReflectedTypeInternal = 0x1E277330u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeModule = 0x1E277240u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E2773F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_FormatNameAndSig = 0x1E277400u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E277700u;
    static constexpr int kSlot_GetObjectData = 37;
    static constexpr ::std::uintptr_t kRva_SerializationToString = 0x1E277840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimePropertyInfo_TypeDefinitionIndex = 631u;
#pragma pack(push, 1)
class RuntimePropertyInfo : public ::System::Reflection::PropertyInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E272D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindingFlags = ::System::Reflection::BindingFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingFlags { static constexpr ::std::uintptr_t rva = 0x1E277200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindingFlags"; using Fn = Fn_get_BindingFlags; };
    ::System::Reflection::BindingFlags get_BindingFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_BINDINGFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::BindingFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_BINDINGFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Module = ::System::Reflection::Module* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0x1E277210u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    ::System::Reflection::Module* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_get_Module() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetDeclaringTypeInternal = ::System::RuntimeType* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeclaringTypeInternal { static constexpr ::std::uintptr_t rva = 0x1E277270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeclaringTypeInternal"; using Fn = Fn_GetDeclaringTypeInternal; };
    ::System::RuntimeType* GetDeclaringTypeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETDECLARINGTYPEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETDECLARINGTYPEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReflectedTypeInternal = ::System::RuntimeType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedTypeInternal { static constexpr ::std::uintptr_t rva = 0x1E277330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReflectedTypeInternal"; using Fn = Fn_get_ReflectedTypeInternal; };
    ::System::RuntimeType* get_ReflectedTypeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRuntimeModule = ::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRuntimeModule { static constexpr ::std::uintptr_t rva = 0x1E277240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeModule"; using Fn = Fn_GetRuntimeModule; };
    ::System::Reflection::RuntimeModule* GetRuntimeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETRUNTIMEMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETRUNTIMEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E2773F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_FormatNameAndSig = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatNameAndSig { static constexpr ::std::uintptr_t rva = 0x1E277400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatNameAndSig"; using Fn = Fn_FormatNameAndSig; };
    ::System::String* FormatNameAndSig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_FORMATNAMEANDSIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_FORMATNAMEANDSIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E277700u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2);
    }
    using Fn_SerializationToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_SerializationToString { static constexpr ::std::uintptr_t rva = 0x1E277840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializationToString"; using Fn = Fn_SerializationToString; };
    ::System::String* SerializationToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_SERIALIZATIONTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_SERIALIZATIONTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimePropertyInfo) == 0x10, "RuntimePropertyInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
