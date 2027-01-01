#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConstructorInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeMethodHandle.h"

#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E262290)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E2622E0)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E262330)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_DEFINEPARAMETER_OFFSET UNITYSDK_OFFSET(0x1E262380)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETILGENERATOR_OFFSET UNITYSDK_OFFSET(0x1E2623D0)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E262420)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_METHODHANDLE_OFFSET UNITYSDK_OFFSET(0x1E262470)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E2624B0)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E2624F0)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E262530)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETMETHODIMPLEMENTATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x1E262570)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E2625B0)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_INVOKE_OFFSET_2 UNITYSDK_OFFSET(0x1E2625F0)
#define SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E262630)

namespace System::Reflection::Emit {
namespace offsets {
struct ConstructorBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E262290u;
    static constexpr int kSlot_get_Attributes = 21;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x1E2622E0u;
    static constexpr int kSlot_get_DeclaringType = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E262330u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_DefineParameter = 0x1E262380u;
    static constexpr ::std::uintptr_t kRva_GetILGenerator = 0x1E2623D0u;
    static constexpr ::std::uintptr_t kRva_GetParameters = 0x1E262420u;
    static constexpr int kSlot_GetParameters = 18;
    static constexpr ::std::uintptr_t kRva_get_MethodHandle = 0x1E262470u;
    static constexpr int kSlot_get_MethodHandle = 20;
    static constexpr ::std::uintptr_t kRva_get_ReflectedType = 0x1E2624B0u;
    static constexpr int kSlot_get_ReflectedType = 10;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E2624F0u;
    static constexpr int kSlot_GetCustomAttributes = 11;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E262530u;
    static constexpr int kSlot_GetCustomAttributes_2 = 12;
    static constexpr ::std::uintptr_t kRva_GetMethodImplementationFlags = 0x1E262570u;
    static constexpr int kSlot_GetMethodImplementationFlags = 19;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E2625B0u;
    static constexpr int kSlot_Invoke = 22;
    static constexpr ::std::uintptr_t kRva_Invoke_2 = 0x1E2625F0u;
    static constexpr int kSlot_Invoke_2 = 43;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E262630u;
    static constexpr int kSlot_IsDefined = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstructorBuilder_TypeDefinitionIndex = 641u;
#pragma pack(push, 1)
class ConstructorBuilder : public ::System::Reflection::ConstructorInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Attributes = ::System::Reflection::MethodAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E262290u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::MethodAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodAttributes CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodAttributes>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x1E2622E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_DeclaringType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E262330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DefineParameter = ::System::Reflection::Emit::ParameterBuilder* (*)(void*, ::System::Int32, ::System::Reflection::ParameterAttributes, ::System::String*, const ::MethodInfo*);
    struct Hook_DefineParameter { static constexpr ::std::uintptr_t rva = 0x1E262380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefineParameter"; using Fn = Fn_DefineParameter; };
    ::System::Reflection::Emit::ParameterBuilder* DefineParameter(::System::Int32 a1, ::System::Reflection::ParameterAttributes a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_DEFINEPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::ParameterBuilder* (*)(void*, ::System::Int32, ::System::Reflection::ParameterAttributes, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_DEFINEPARAMETER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetILGenerator = ::System::Reflection::Emit::ILGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetILGenerator { static constexpr ::std::uintptr_t rva = 0x1E2623D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetILGenerator"; using Fn = Fn_GetILGenerator; };
    ::System::Reflection::Emit::ILGenerator* GetILGenerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETILGENERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::ILGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETILGENERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParameters = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParameters { static constexpr ::std::uintptr_t rva = 0x1E262420u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetParameters"; using Fn = Fn_GetParameters; };
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* CallVirtual_GetParameters() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ParameterInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_MethodHandle = ::System::RuntimeMethodHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodHandle { static constexpr ::std::uintptr_t rva = 0x1E262470u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_MethodHandle"; using Fn = Fn_get_MethodHandle; };
    ::System::RuntimeMethodHandle get_MethodHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_METHODHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeMethodHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_METHODHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeMethodHandle CallVirtual_get_MethodHandle() {
        return ::unitysdk::invoke_virtual<::System::RuntimeMethodHandle>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_ReflectedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedType { static constexpr ::std::uintptr_t rva = 0x1E2624B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReflectedType"; using Fn = Fn_get_ReflectedType; };
    ::System::Type* get_ReflectedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_REFLECTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GET_REFLECTEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReflectedType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E2624F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E262530u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetMethodImplementationFlags = ::System::Reflection::MethodImplAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodImplementationFlags { static constexpr ::std::uintptr_t rva = 0x1E262570u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetMethodImplementationFlags"; using Fn = Fn_GetMethodImplementationFlags; };
    ::System::Reflection::MethodImplAttributes GetMethodImplementationFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETMETHODIMPLEMENTATIONFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodImplAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_GETMETHODIMPLEMENTATIONFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodImplAttributes CallVirtual_GetMethodImplementationFlags() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodImplAttributes>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_Invoke = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E2625B0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::Il2CppObject* Invoke(::Il2CppObject* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Invoke(::Il2CppObject* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3, a4, a5);
    }
    using Fn_Invoke_2 = ::Il2CppObject* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_Invoke_2 { static constexpr ::std::uintptr_t rva = 0x1E2625F0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke_2; };
    ::Il2CppObject* Invoke_2(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Globalization::CultureInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_INVOKE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_INVOKE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Invoke_2(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Globalization::CultureInfo* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2, a3, a4);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E262630u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CONSTRUCTORBUILDER_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstructorBuilder) == 0x10, "ConstructorBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
