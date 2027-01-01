#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21192550)
#define SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21192570)
#define SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21192810)
#define SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x21192580)
#define SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x21192590)
#define SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x21192640)
#define SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x211926C0)
#define SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21192750)

namespace System::ComponentModel {
namespace offsets {
struct DesignerCategoryAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2583u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_category = 0x10u;
    static constexpr ::std::size_t kField_typeId = 0x18u;
    static constexpr ::std::uint32_t kStatic_Form = 0x3EDA0u;
    static constexpr ::std::uint32_t kStatic_Generic = 0x3EDA8u;
    static constexpr ::std::uint32_t kStatic_Component = 0x3EDB0u;
    static constexpr ::std::uint32_t kStatic_Default = 0x3EDB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21192550u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21192570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21192810u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0x21192580u;
    static constexpr ::std::uintptr_t kRva_get_TypeId = 0x21192590u;
    static constexpr int kSlot_get_TypeId = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21192640u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x211926C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_IsDefaultAttribute = 0x21192750u;
    static constexpr int kSlot_IsDefaultAttribute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DesignerCategoryAttribute_TypeDefinitionIndex = 2583u;
#pragma pack(push, 1)
class DesignerCategoryAttribute : public ::System::Attribute {
public:
    ::System::String* category; // 0x10
    ::System::String* typeId; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::ComponentModel::DesignerCategoryAttribute** StaticGet_Form() noexcept {
        return reinterpret_cast<::System::ComponentModel::DesignerCategoryAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(DesignerCategoryAttribute_TypeDefinitionIndex, 0x3EDA0u));
    }
    [[nodiscard]] static ::System::ComponentModel::DesignerCategoryAttribute** StaticGet_Generic() noexcept {
        return reinterpret_cast<::System::ComponentModel::DesignerCategoryAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(DesignerCategoryAttribute_TypeDefinitionIndex, 0x3EDA8u));
    }
    [[nodiscard]] static ::System::ComponentModel::DesignerCategoryAttribute** StaticGet_Component() noexcept {
        return reinterpret_cast<::System::ComponentModel::DesignerCategoryAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(DesignerCategoryAttribute_TypeDefinitionIndex, 0x3EDB0u));
    }
    [[nodiscard]] static ::System::ComponentModel::DesignerCategoryAttribute** StaticGet_Default() noexcept {
        return reinterpret_cast<::System::ComponentModel::DesignerCategoryAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(DesignerCategoryAttribute_TypeDefinitionIndex, 0x3EDB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21192550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21192570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21192810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Category = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0x21192580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::System::String* get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_GET_CATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeId = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeId { static constexpr ::std::uintptr_t rva = 0x21192590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TypeId"; using Fn = Fn_get_TypeId; };
    ::Il2CppObject* get_TypeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_GET_TYPEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_GET_TYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TypeId() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21192640u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x211926C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_IsDefaultAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x21192750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsDefaultAttribute"; using Fn = Fn_IsDefaultAttribute; };
    ::System::Boolean IsDefaultAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERCATEGORYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefaultAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DesignerCategoryAttribute) == 0x20, "DesignerCategoryAttribute size mismatch");
static_assert(offsetof(DesignerCategoryAttribute, category) == 0x10, "DesignerCategoryAttribute.category offset mismatch");
static_assert(offsetof(DesignerCategoryAttribute, typeId) == 0x18, "DesignerCategoryAttribute.typeId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
