#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_CHECKANDTHROW_OFFSET UNITYSDK_OFFSET(0x1E277850)
#define SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E277910)
#define SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEMETHODS_OFFSET UNITYSDK_OFFSET(0x1E2779B0)
#define SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEFIELDS_OFFSET UNITYSDK_OFFSET(0x1E277A50)
#define SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1E277AF0)
#define SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEMETHOD_OFFSET UNITYSDK_OFFSET(0x1E277B20)
#define SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEFIELD_OFFSET UNITYSDK_OFFSET(0x1E277B60)

namespace System::Reflection {
namespace offsets {
struct RuntimeReflectionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 538u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CheckAndThrow = 0x1E277850u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeProperties = 0x1E277910u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeMethods = 0x1E2779B0u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeFields = 0x1E277A50u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeProperty = 0x1E277AF0u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeMethod = 0x1E277B20u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeField = 0x1E277B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeReflectionExtensions_TypeDefinitionIndex = 538u;
#pragma pack(push, 1)
class RuntimeReflectionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CheckAndThrow = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CheckAndThrow { static constexpr ::std::uintptr_t rva = 0x1E277850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndThrow"; using Fn = Fn_CheckAndThrow; };
    static ::System::Void CheckAndThrow(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_CHECKANDTHROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_CHECKANDTHROW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRuntimeProperties = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetRuntimeProperties { static constexpr ::std::uintptr_t rva = 0x1E277910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeProperties"; using Fn = Fn_GetRuntimeProperties; };
    static ::Il2CppObject* GetRuntimeProperties(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEPROPERTIES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRuntimeMethods = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetRuntimeMethods { static constexpr ::std::uintptr_t rva = 0x1E2779B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeMethods"; using Fn = Fn_GetRuntimeMethods; };
    static ::Il2CppObject* GetRuntimeMethods(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEMETHODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEMETHODS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRuntimeFields = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetRuntimeFields { static constexpr ::std::uintptr_t rva = 0x1E277A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeFields"; using Fn = Fn_GetRuntimeFields; };
    static ::Il2CppObject* GetRuntimeFields(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEFIELDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRuntimeProperty = ::System::Reflection::PropertyInfo* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRuntimeProperty { static constexpr ::std::uintptr_t rva = 0x1E277AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeProperty"; using Fn = Fn_GetRuntimeProperty; };
    static ::System::Reflection::PropertyInfo* GetRuntimeProperty(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEPROPERTY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRuntimeMethod = ::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_GetRuntimeMethod { static constexpr ::std::uintptr_t rva = 0x1E277B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeMethod"; using Fn = Fn_GetRuntimeMethod; };
    static ::System::Reflection::MethodInfo_* GetRuntimeMethod(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRuntimeField = ::System::Reflection::FieldInfo* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRuntimeField { static constexpr ::std::uintptr_t rva = 0x1E277B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeField"; using Fn = Fn_GetRuntimeField; };
    static ::System::Reflection::FieldInfo* GetRuntimeField(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeReflectionExtensions) == 0x10, "RuntimeReflectionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
