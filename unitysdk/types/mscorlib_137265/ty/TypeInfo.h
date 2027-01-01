#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ty/Type.h"

#define SYSTEM_REFLECTION_TYPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E278400)
#define SYSTEM_REFLECTION_TYPEINFO_SYSTEM_REFLECTION_IREFLECTABLETYPE_GETTYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E278410)
#define SYSTEM_REFLECTION_TYPEINFO_ASTYPE_OFFSET UNITYSDK_OFFSET(0x1E278420)
#define SYSTEM_REFLECTION_TYPEINFO_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x1E278430)
#define SYSTEM_REFLECTION_TYPEINFO_GETDECLAREDMETHODS_OFFSET UNITYSDK_OFFSET(0x1E2786D0)
#define SYSTEM_REFLECTION_TYPEINFO_GET_DECLAREDCONSTRUCTORS_OFFSET UNITYSDK_OFFSET(0x1E278750)
#define SYSTEM_REFLECTION_TYPEINFO_GET_DECLAREDFIELDS_OFFSET UNITYSDK_OFFSET(0x1E2787E0)
#define SYSTEM_REFLECTION_TYPEINFO_GET_DECLAREDMETHODS_OFFSET UNITYSDK_OFFSET(0x1E278870)
#define SYSTEM_REFLECTION_TYPEINFO_GET_IMPLEMENTEDINTERFACES_OFFSET UNITYSDK_OFFSET(0x1E278900)

namespace System::Reflection {
namespace offsets {
struct TypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 592u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E278400u;
    static constexpr ::std::uintptr_t kRva_System_Reflection_IReflectableType_GetTypeInfo = 0x1E278410u;
    static constexpr int kSlot_System_Reflection_IReflectableType_GetTypeInfo = 172;
    static constexpr ::std::uintptr_t kRva_AsType = 0x1E278420u;
    static constexpr int kSlot_AsType = 173;
    static constexpr ::std::uintptr_t kRva_IsAssignableFrom = 0x1E278430u;
    static constexpr int kSlot_IsAssignableFrom = 174;
    static constexpr ::std::uintptr_t kRva_GetDeclaredMethods = 0x1E2786D0u;
    static constexpr int kSlot_GetDeclaredMethods = 175;
    static constexpr ::std::uintptr_t kRva_get_DeclaredConstructors = 0x1E278750u;
    static constexpr int kSlot_get_DeclaredConstructors = 176;
    static constexpr ::std::uintptr_t kRva_get_DeclaredFields = 0x1E2787E0u;
    static constexpr int kSlot_get_DeclaredFields = 177;
    static constexpr ::std::uintptr_t kRva_get_DeclaredMethods = 0x1E278870u;
    static constexpr int kSlot_get_DeclaredMethods = 178;
    static constexpr ::std::uintptr_t kRva_get_ImplementedInterfaces = 0x1E278900u;
    static constexpr int kSlot_get_ImplementedInterfaces = 179;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeInfo_TypeDefinitionIndex = 592u;
#pragma pack(push, 1)
class TypeInfo : public ::System::Type {
public:
    using m_GetDeclaredMethods_d_u_9 = ::System::Reflection::TypeInfo__m_GetDeclaredMethods_d_u_9;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E278400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_TYPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_TYPEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Reflection_IReflectableType_GetTypeInfo = ::System::Reflection::TypeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Reflection_IReflectableType_GetTypeInfo { static constexpr ::std::uintptr_t rva = 0x1E278410u; static constexpr int slot = 172; static constexpr ::std::string_view name = "System.Reflection.IReflectableType.GetTypeInfo"; using Fn = Fn_System_Reflection_IReflectableType_GetTypeInfo; };
    ::System::Reflection::TypeInfo* System_Reflection_IReflectableType_GetTypeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_TYPEINFO_SYSTEM_REFLECTION_IREFLECTABLETYPE_GETTYPEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::TypeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_TYPEINFO_SYSTEM_REFLECTION_IREFLECTABLETYPE_GETTYPEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::TypeInfo* CallVirtual_System_Reflection_IReflectableType_GetTypeInfo() {
        return ::unitysdk::invoke_virtual<::System::Reflection::TypeInfo*>(reinterpret_cast<::Il2CppObject*>(this), 172);
    }
    using Fn_AsType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_AsType { static constexpr ::std::uintptr_t rva = 0x1E278420u; static constexpr int slot = 173; static constexpr ::std::string_view name = "AsType"; using Fn = Fn_AsType; };
    ::System::Type* AsType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_TYPEINFO_ASTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_TYPEINFO_ASTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_AsType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 173);
    }
    using Fn_IsAssignableFrom = ::System::Boolean (*)(void*, ::System::Reflection::TypeInfo*, const ::MethodInfo*);
    struct Hook_IsAssignableFrom { static constexpr ::std::uintptr_t rva = 0x1E278430u; static constexpr int slot = 174; static constexpr ::std::string_view name = "IsAssignableFrom"; using Fn = Fn_IsAssignableFrom; };
    ::System::Boolean IsAssignableFrom(::System::Reflection::TypeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_TYPEINFO_ISASSIGNABLEFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_TYPEINFO_ISASSIGNABLEFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAssignableFrom(::System::Reflection::TypeInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 174, a1);
    }
    using Fn_GetDeclaredMethods = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetDeclaredMethods { static constexpr ::std::uintptr_t rva = 0x1E2786D0u; static constexpr int slot = 175; static constexpr ::std::string_view name = "GetDeclaredMethods"; using Fn = Fn_GetDeclaredMethods; };
    ::Il2CppObject* GetDeclaredMethods(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_TYPEINFO_GETDECLAREDMETHODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_TYPEINFO_GETDECLAREDMETHODS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDeclaredMethods(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 175, a1);
    }
    using Fn_get_DeclaredConstructors = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaredConstructors { static constexpr ::std::uintptr_t rva = 0x1E278750u; static constexpr int slot = 176; static constexpr ::std::string_view name = "get_DeclaredConstructors"; using Fn = Fn_get_DeclaredConstructors; };
    ::Il2CppObject* get_DeclaredConstructors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_TYPEINFO_GET_DECLAREDCONSTRUCTORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_TYPEINFO_GET_DECLAREDCONSTRUCTORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DeclaredConstructors() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 176);
    }
    using Fn_get_DeclaredFields = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaredFields { static constexpr ::std::uintptr_t rva = 0x1E2787E0u; static constexpr int slot = 177; static constexpr ::std::string_view name = "get_DeclaredFields"; using Fn = Fn_get_DeclaredFields; };
    ::Il2CppObject* get_DeclaredFields(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_TYPEINFO_GET_DECLAREDFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_TYPEINFO_GET_DECLAREDFIELDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DeclaredFields() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 177);
    }
    using Fn_get_DeclaredMethods = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaredMethods { static constexpr ::std::uintptr_t rva = 0x1E278870u; static constexpr int slot = 178; static constexpr ::std::string_view name = "get_DeclaredMethods"; using Fn = Fn_get_DeclaredMethods; };
    ::Il2CppObject* get_DeclaredMethods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_TYPEINFO_GET_DECLAREDMETHODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_TYPEINFO_GET_DECLAREDMETHODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DeclaredMethods() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 178);
    }
    using Fn_get_ImplementedInterfaces = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImplementedInterfaces { static constexpr ::std::uintptr_t rva = 0x1E278900u; static constexpr int slot = 179; static constexpr ::std::string_view name = "get_ImplementedInterfaces"; using Fn = Fn_get_ImplementedInterfaces; };
    ::Il2CppObject* get_ImplementedInterfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_TYPEINFO_GET_IMPLEMENTEDINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_TYPEINFO_GET_IMPLEMENTEDINTERFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ImplementedInterfaces() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 179);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeInfo) == 0x18, "TypeInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
