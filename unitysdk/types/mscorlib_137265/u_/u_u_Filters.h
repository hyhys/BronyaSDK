#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_U_U_FILTERS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E159350)
#define SYSTEM_U_U_FILTERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E159360)
#define SYSTEM_U_U_FILTERS_FILTERATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E158930)
#define SYSTEM_U_U_FILTERS_FILTERNAME_OFFSET UNITYSDK_OFFSET(0x1E158EB0)
#define SYSTEM_U_U_FILTERS_FILTERIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1E159110)

namespace System {
namespace offsets {
struct u_u_Filters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 162u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x2B750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E159350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E159360u;
    static constexpr ::std::uintptr_t kRva_FilterAttribute = 0x1E158930u;
    static constexpr int kSlot_FilterAttribute = 4;
    static constexpr ::std::uintptr_t kRva_FilterName = 0x1E158EB0u;
    static constexpr int kSlot_FilterName = 5;
    static constexpr ::std::uintptr_t kRva_FilterIgnoreCase = 0x1E159110u;
    static constexpr int kSlot_FilterIgnoreCase = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t u_u_Filters_TypeDefinitionIndex = 162u;
#pragma pack(push, 1)
class u_u_Filters : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::u_u_Filters** StaticGet_Instance() noexcept {
        return reinterpret_cast<::System::u_u_Filters**>(::Il2CppClass::GetStaticFieldFromIndex(u_u_Filters_TypeDefinitionIndex, 0x2B750u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E159350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_FILTERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_FILTERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E159360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_FILTERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_FILTERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FilterAttribute = ::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FilterAttribute { static constexpr ::std::uintptr_t rva = 0x1E158930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FilterAttribute"; using Fn = Fn_FilterAttribute; };
    ::System::Boolean FilterAttribute(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_FILTERS_FILTERATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_FILTERS_FILTERATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FilterAttribute(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FilterName = ::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FilterName { static constexpr ::std::uintptr_t rva = 0x1E158EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FilterName"; using Fn = Fn_FilterName; };
    ::System::Boolean FilterName(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_FILTERS_FILTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_FILTERS_FILTERNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FilterName(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_FilterIgnoreCase = ::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FilterIgnoreCase { static constexpr ::std::uintptr_t rva = 0x1E159110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FilterIgnoreCase"; using Fn = Fn_FilterIgnoreCase; };
    ::System::Boolean FilterIgnoreCase(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_U_U_FILTERS_FILTERIGNORECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_U_U_FILTERS_FILTERIGNORECASE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FilterIgnoreCase(::System::Reflection::MemberInfo* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(u_u_Filters) == 0x10, "u_u_Filters size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
