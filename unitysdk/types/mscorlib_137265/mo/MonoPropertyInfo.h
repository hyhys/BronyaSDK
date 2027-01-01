#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/pr/PropertyAttributes.h"

#define SYSTEM_REFLECTION_MONOPROPERTYINFO_GET_PROPERTY_INFO_OFFSET UNITYSDK_OFFSET(0x1E2713F0)
#define SYSTEM_REFLECTION_MONOPROPERTYINFO_GETTYPEMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1E272CB0)
#define SYSTEM_REFLECTION_MONOPROPERTYINFO_GET_DEFAULT_VALUE_OFFSET UNITYSDK_OFFSET(0x1E272090)

namespace System::Reflection {
namespace offsets {
struct MonoPropertyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 629u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x0u;
    static constexpr ::std::size_t kField_declaring_type = 0x8u;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_get_method = 0x18u;
    static constexpr ::std::size_t kField_set_method = 0x20u;
    static constexpr ::std::size_t kField_attrs = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_property_info = 0x1E2713F0u;
    static constexpr ::std::uintptr_t kRva_GetTypeModifiers = 0x1E272CB0u;
    static constexpr ::std::uintptr_t kRva_get_default_value = 0x1E272090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPropertyInfo_TypeDefinitionIndex = 629u;
#pragma pack(push, 1)
struct MonoPropertyInfo {
    ::System::Type* parent; // 0x0
    ::System::Type* declaring_type; // 0x8
    ::System::String* name; // 0x10
    ::System::Reflection::MethodInfo_* get_method; // 0x18
    ::System::Reflection::MethodInfo_* set_method; // 0x20
    ::System::Reflection::PropertyAttributes attrs; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_property_info = ::System::Void (*)(::System::Reflection::MonoProperty*, ::System::Reflection::MonoPropertyInfo*, ::System::Reflection::PInfo, const ::MethodInfo*);
    struct Hook_get_property_info { static constexpr ::std::uintptr_t rva = 0x1E2713F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_property_info"; using Fn = Fn_get_property_info; };
    static ::System::Void get_property_info(::System::Reflection::MonoProperty* a1, ::System::Reflection::MonoPropertyInfo* a2, ::System::Reflection::PInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTYINFO_GET_PROPERTY_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::MonoProperty*, ::System::Reflection::MonoPropertyInfo*, ::System::Reflection::PInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTYINFO_GET_PROPERTY_INFO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTypeModifiers = ::Il2CppArray<::System::Type*>* (*)(::System::Reflection::MonoProperty*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTypeModifiers { static constexpr ::std::uintptr_t rva = 0x1E272CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeModifiers"; using Fn = Fn_GetTypeModifiers; };
    static ::Il2CppArray<::System::Type*>* GetTypeModifiers(::System::Reflection::MonoProperty* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTYINFO_GETTYPEMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(::System::Reflection::MonoProperty*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTYINFO_GETTYPEMODIFIERS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_default_value = ::Il2CppObject* (*)(::System::Reflection::MonoProperty*, const ::MethodInfo*);
    struct Hook_get_default_value { static constexpr ::std::uintptr_t rva = 0x1E272090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_default_value"; using Fn = Fn_get_default_value; };
    static ::Il2CppObject* get_default_value(::System::Reflection::MonoProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOPROPERTYINFO_GET_DEFAULT_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MonoProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOPROPERTYINFO_GET_DEFAULT_VALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPropertyInfo) == 0x30, "MonoPropertyInfo size mismatch");
static_assert(offsetof(MonoPropertyInfo, parent) == 0x0, "MonoPropertyInfo.parent offset mismatch");
static_assert(offsetof(MonoPropertyInfo, declaring_type) == 0x8, "MonoPropertyInfo.declaring_type offset mismatch");
static_assert(offsetof(MonoPropertyInfo, name) == 0x10, "MonoPropertyInfo.name offset mismatch");
static_assert(offsetof(MonoPropertyInfo, get_method) == 0x18, "MonoPropertyInfo.get_method offset mismatch");
static_assert(offsetof(MonoPropertyInfo, set_method) == 0x20, "MonoPropertyInfo.set_method offset mismatch");
static_assert(offsetof(MonoPropertyInfo, attrs) == 0x28, "MonoPropertyInfo.attrs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
