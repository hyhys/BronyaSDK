#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MethodInfo.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2771F0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_BINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x1E276840)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1E276850)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E276930)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_FORMATNAMEANDSIG_OFFSET UNITYSDK_OFFSET(0x1E2769F0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E276CA0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_OFFSET_2 UNITYSDK_OFFSET(0x1E276CC0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E276CF0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x1E276860)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E276E10)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_SERIALIZATIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x1E2770D0)

namespace System::Reflection {
namespace offsets {
struct RuntimeMethodInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 621u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2771F0u;
    static constexpr ::std::uintptr_t kRva_get_BindingFlags = 0x1E276840u;
    static constexpr ::std::uintptr_t kRva_get_Module = 0x1E276850u;
    static constexpr int kSlot_get_Module = 16;
    static constexpr ::std::uintptr_t kRva_get_ReflectedTypeInternal = 0x1E276930u;
    static constexpr ::std::uintptr_t kRva_FormatNameAndSig = 0x1E2769F0u;
    static constexpr int kSlot_FormatNameAndSig = 39;
    static constexpr ::std::uintptr_t kRva_CreateDelegate = 0x1E276CA0u;
    static constexpr int kSlot_CreateDelegate = 54;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_2 = 0x1E276CC0u;
    static constexpr int kSlot_CreateDelegate_2 = 55;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E276CF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetRuntimeModule = 0x1E276860u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E276E10u;
    static constexpr int kSlot_GetObjectData = 57;
    static constexpr ::std::uintptr_t kRva_SerializationToString = 0x1E2770D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeMethodInfo_TypeDefinitionIndex = 621u;
#pragma pack(push, 1)
class RuntimeMethodInfo : public ::System::Reflection::MethodInfo_ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2771F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindingFlags = ::System::Reflection::BindingFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingFlags { static constexpr ::std::uintptr_t rva = 0x1E276840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindingFlags"; using Fn = Fn_get_BindingFlags; };
    ::System::Reflection::BindingFlags get_BindingFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_BINDINGFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::BindingFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_BINDINGFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Module = ::System::Reflection::Module* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0x1E276850u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    ::System::Reflection::Module* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_get_Module() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_ReflectedTypeInternal = ::System::RuntimeType* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedTypeInternal { static constexpr ::std::uintptr_t rva = 0x1E276930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReflectedTypeInternal"; using Fn = Fn_get_ReflectedTypeInternal; };
    ::System::RuntimeType* get_ReflectedTypeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FormatNameAndSig = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatNameAndSig { static constexpr ::std::uintptr_t rva = 0x1E2769F0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "FormatNameAndSig"; using Fn = Fn_FormatNameAndSig; };
    ::System::String* FormatNameAndSig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_FORMATNAMEANDSIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_FORMATNAMEANDSIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_FormatNameAndSig(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_CreateDelegate = ::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateDelegate { static constexpr ::std::uintptr_t rva = 0x1E276CA0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate; };
    ::System::Delegate* CreateDelegate(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_CreateDelegate(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_CreateDelegate_2 = ::System::Delegate* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateDelegate_2 { static constexpr ::std::uintptr_t rva = 0x1E276CC0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_2; };
    ::System::Delegate* CreateDelegate_2(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_CreateDelegate_2(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E276CF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetRuntimeModule = ::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRuntimeModule { static constexpr ::std::uintptr_t rva = 0x1E276860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeModule"; using Fn = Fn_GetRuntimeModule; };
    ::System::Reflection::RuntimeModule* GetRuntimeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETRUNTIMEMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETRUNTIMEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E276E10u; static constexpr int slot = 57; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2);
    }
    using Fn_SerializationToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_SerializationToString { static constexpr ::std::uintptr_t rva = 0x1E2770D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializationToString"; using Fn = Fn_SerializationToString; };
    ::System::String* SerializationToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEMETHODINFO_SERIALIZATIONTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_SERIALIZATIONTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeMethodInfo) == 0x10, "RuntimeMethodInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
