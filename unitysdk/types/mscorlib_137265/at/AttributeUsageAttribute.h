#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/at/AttributeTargets.h"

#define SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E074B70)
#define SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E074B80)
#define SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E074BD0)
#define SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_GET_ALLOWMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1E074B90)
#define SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_SET_ALLOWMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1E074BA0)
#define SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_GET_INHERITED_OFFSET UNITYSDK_OFFSET(0x1E074BB0)
#define SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_SET_INHERITED_OFFSET UNITYSDK_OFFSET(0x1E074BC0)

namespace System {
namespace offsets {
struct AttributeUsageAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 202u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_attributeTarget = 0x10u;
    static constexpr ::std::size_t kField_m_allowMultiple = 0x14u;
    static constexpr ::std::size_t kField_m_inherited = 0x15u;
    static constexpr ::std::uint32_t kStatic_Default = 0x72E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E074B70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E074B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E074BD0u;
    static constexpr ::std::uintptr_t kRva_get_AllowMultiple = 0x1E074B90u;
    static constexpr ::std::uintptr_t kRva_set_AllowMultiple = 0x1E074BA0u;
    static constexpr ::std::uintptr_t kRva_get_Inherited = 0x1E074BB0u;
    static constexpr ::std::uintptr_t kRva_set_Inherited = 0x1E074BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttributeUsageAttribute_TypeDefinitionIndex = 202u;
#pragma pack(push, 1)
class AttributeUsageAttribute : public ::System::Attribute {
public:
    ::System::AttributeTargets m_attributeTarget; // 0x10
    ::System::Boolean m_allowMultiple; // 0x14
    ::System::Boolean m_inherited; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::AttributeUsageAttribute** StaticGet_Default() noexcept {
        return reinterpret_cast<::System::AttributeUsageAttribute**>(::Il2CppClass::GetStaticFieldFromIndex(AttributeUsageAttribute_TypeDefinitionIndex, 0x72E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::AttributeTargets, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E074B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::AttributeTargets a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AttributeTargets, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::AttributeTargets, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E074B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::AttributeTargets a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AttributeTargets, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E074BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_AllowMultiple = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowMultiple { static constexpr ::std::uintptr_t rva = 0x1E074B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllowMultiple"; using Fn = Fn_get_AllowMultiple; };
    ::System::Boolean get_AllowMultiple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_GET_ALLOWMULTIPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_GET_ALLOWMULTIPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllowMultiple = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowMultiple { static constexpr ::std::uintptr_t rva = 0x1E074BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllowMultiple"; using Fn = Fn_set_AllowMultiple; };
    ::System::Void set_AllowMultiple(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_SET_ALLOWMULTIPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_SET_ALLOWMULTIPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Inherited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Inherited { static constexpr ::std::uintptr_t rva = 0x1E074BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Inherited"; using Fn = Fn_get_Inherited; };
    ::System::Boolean get_Inherited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_GET_INHERITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_GET_INHERITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Inherited = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Inherited { static constexpr ::std::uintptr_t rva = 0x1E074BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Inherited"; using Fn = Fn_set_Inherited; };
    ::System::Void set_Inherited(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_SET_INHERITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTEUSAGEATTRIBUTE_SET_INHERITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttributeUsageAttribute) == 0x18, "AttributeUsageAttribute size mismatch");
static_assert(offsetof(AttributeUsageAttribute, m_attributeTarget) == 0x10, "AttributeUsageAttribute.m_attributeTarget offset mismatch");
static_assert(offsetof(AttributeUsageAttribute, m_allowMultiple) == 0x14, "AttributeUsageAttribute.m_allowMultiple offset mismatch");
static_assert(offsetof(AttributeUsageAttribute, m_inherited) == 0x15, "AttributeUsageAttribute.m_inherited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
