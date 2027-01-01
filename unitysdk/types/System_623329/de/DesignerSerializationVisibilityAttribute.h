#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/de/DesignerSerializationVisibility.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x211928D0)
#define SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21192A20)
#define SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x211928E0)
#define SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x211928F0)
#define SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21192950)
#define SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x21192960)

namespace System::ComponentModel {
namespace offsets {
struct DesignerSerializationVisibilityAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2585u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visibility = 0x10u;
    static constexpr ::std::uint32_t kStatic_Visible = 0x3EDD0u;
    static constexpr ::std::uint32_t kStatic_Default = 0x3EDD8u;
    static constexpr ::std::uint32_t kStatic_Content = 0x3EDE0u;
    static constexpr ::std::uint32_t kStatic_Hidden = 0x3EDE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211928D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21192A20u;
    static constexpr ::std::uintptr_t kRva_get_Visibility = 0x211928E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x211928F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21192950u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_IsDefaultAttribute = 0x21192960u;
    static constexpr int kSlot_IsDefaultAttribute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DesignerSerializationVisibilityAttribute_TypeDefinitionIndex = 2585u;
#pragma pack(push, 1)
class DesignerSerializationVisibilityAttribute : public ::System::Attribute {
public:
    ::System::ComponentModel::DesignerSerializationVisibility visibility; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::ComponentModel::DesignerSerializationVisibilityAttribute** StaticGet_Visible() noexcept {
        return reinterpret_cast<::System::ComponentModel::DesignerSerializationVisibilityAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(DesignerSerializationVisibilityAttribute_TypeDefinitionIndex, 0x3EDD0u));
    }
    [[nodiscard]] static ::System::ComponentModel::DesignerSerializationVisibilityAttribute** StaticGet_Default() noexcept {
        return reinterpret_cast<::System::ComponentModel::DesignerSerializationVisibilityAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(DesignerSerializationVisibilityAttribute_TypeDefinitionIndex, 0x3EDD8u));
    }
    [[nodiscard]] static ::System::ComponentModel::DesignerSerializationVisibilityAttribute** StaticGet_Content() noexcept {
        return reinterpret_cast<::System::ComponentModel::DesignerSerializationVisibilityAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(DesignerSerializationVisibilityAttribute_TypeDefinitionIndex, 0x3EDE0u));
    }
    [[nodiscard]] static ::System::ComponentModel::DesignerSerializationVisibilityAttribute** StaticGet_Hidden() noexcept {
        return reinterpret_cast<::System::ComponentModel::DesignerSerializationVisibilityAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(DesignerSerializationVisibilityAttribute_TypeDefinitionIndex, 0x3EDE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::ComponentModel::DesignerSerializationVisibility, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211928D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::ComponentModel::DesignerSerializationVisibility a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::DesignerSerializationVisibility, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21192A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Visibility = ::System::ComponentModel::DesignerSerializationVisibility (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visibility { static constexpr ::std::uintptr_t rva = 0x211928E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visibility"; using Fn = Fn_get_Visibility; };
    ::System::ComponentModel::DesignerSerializationVisibility get_Visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::DesignerSerializationVisibility (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x211928F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21192950u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_IsDefaultAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x21192960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsDefaultAttribute"; using Fn = Fn_IsDefaultAttribute; };
    ::System::Boolean IsDefaultAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DESIGNERSERIALIZATIONVISIBILITYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefaultAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DesignerSerializationVisibilityAttribute) == 0x18, "DesignerSerializationVisibilityAttribute size mismatch");
static_assert(offsetof(DesignerSerializationVisibilityAttribute, visibility) == 0x10, "DesignerSerializationVisibilityAttribute.visibility offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
