#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x2118DF90)
#define SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2118E0E0)
#define SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_GET_BROWSABLE_OFFSET UNITYSDK_OFFSET(0x2118DFA0)
#define SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x2118DFB0)
#define SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2118E010)
#define SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2118E020)

namespace System::ComponentModel {
namespace offsets {
struct BrowsableAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2565u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_browsable = 0x10u;
    static constexpr ::std::uint32_t kStatic_Yes = 0x3E490u;
    static constexpr ::std::uint32_t kStatic_Default = 0x3E498u;
    static constexpr ::std::uint32_t kStatic_No = 0x3E4A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2118DF90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2118E0E0u;
    static constexpr ::std::uintptr_t kRva_get_Browsable = 0x2118DFA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2118DFB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2118E010u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_IsDefaultAttribute = 0x2118E020u;
    static constexpr int kSlot_IsDefaultAttribute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowsableAttribute_TypeDefinitionIndex = 2565u;
#pragma pack(push, 1)
class BrowsableAttribute : public ::System::Attribute {
public:
    ::System::Boolean browsable; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::ComponentModel::BrowsableAttribute** StaticGet_Yes() noexcept {
        return reinterpret_cast<::System::ComponentModel::BrowsableAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(BrowsableAttribute_TypeDefinitionIndex, 0x3E490u));
    }
    [[nodiscard]] static ::System::ComponentModel::BrowsableAttribute** StaticGet_Default() noexcept {
        return reinterpret_cast<::System::ComponentModel::BrowsableAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(BrowsableAttribute_TypeDefinitionIndex, 0x3E498u));
    }
    [[nodiscard]] static ::System::ComponentModel::BrowsableAttribute** StaticGet_No() noexcept {
        return reinterpret_cast<::System::ComponentModel::BrowsableAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(BrowsableAttribute_TypeDefinitionIndex, 0x3E4A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2118DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2118E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Browsable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Browsable { static constexpr ::std::uintptr_t rva = 0x2118DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Browsable"; using Fn = Fn_get_Browsable; };
    ::System::Boolean get_Browsable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_GET_BROWSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_GET_BROWSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2118DFB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2118E010u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_IsDefaultAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x2118E020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsDefaultAttribute"; using Fn = Fn_IsDefaultAttribute; };
    ::System::Boolean IsDefaultAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BROWSABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefaultAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowsableAttribute) == 0x18, "BrowsableAttribute size mismatch");
static_assert(offsetof(BrowsableAttribute, browsable) == 0x10, "BrowsableAttribute.browsable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
