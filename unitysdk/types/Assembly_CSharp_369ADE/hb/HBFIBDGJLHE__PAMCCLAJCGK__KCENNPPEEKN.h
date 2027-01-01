#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_CTOR_OFFSET UNITYSDK_OFFSET(0x17664F30)
#define HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_GET_INTERSECTIONNAME_OFFSET UNITYSDK_OFFSET(0x17665550)
#define HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_SET_INTERSECTIONNAME_OFFSET UNITYSDK_OFFSET(0x17665560)
#define HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_GET_INTERSECTION_OFFSET UNITYSDK_OFFSET(0x17665570)
#define HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_SET_INTERSECTION_OFFSET UNITYSDK_OFFSET(0x17665580)
#define HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0x17664F40)

namespace offsets {
struct HBFIBDGJLHE__PAMCCLAJCGK__KCENNPPEEKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88413u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Intersection_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IntersectionName_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17664F30u;
    static constexpr ::std::uintptr_t kRva_get_IntersectionName = 0x17665550u;
    static constexpr ::std::uintptr_t kRva_set_IntersectionName = 0x17665560u;
    static constexpr ::std::uintptr_t kRva_get_Intersection = 0x17665570u;
    static constexpr ::std::uintptr_t kRva_set_Intersection = 0x17665580u;
    static constexpr ::std::uintptr_t kRva_NHONNHCIOOJ = 0x17664F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__PAMCCLAJCGK__KCENNPPEEKN_TypeDefinitionIndex = 88413u;
#pragma pack(push, 1)
class HBFIBDGJLHE__PAMCCLAJCGK__KCENNPPEEKN : public ::Il2CppObject {
public:
    ::HBFIBDGJLHE__LPFAAFCEJOO* m_Intersection_k_u_BackingField; // 0x10
    ::System::String* m_IntersectionName_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17664F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntersectionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntersectionName { static constexpr ::std::uintptr_t rva = 0x17665550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntersectionName"; using Fn = Fn_get_IntersectionName; };
    ::System::String* get_IntersectionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_GET_INTERSECTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_GET_INTERSECTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntersectionName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IntersectionName { static constexpr ::std::uintptr_t rva = 0x17665560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntersectionName"; using Fn = Fn_set_IntersectionName; };
    ::System::Void set_IntersectionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_SET_INTERSECTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_SET_INTERSECTIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Intersection = ::HBFIBDGJLHE__LPFAAFCEJOO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Intersection { static constexpr ::std::uintptr_t rva = 0x17665570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Intersection"; using Fn = Fn_get_Intersection; };
    ::HBFIBDGJLHE__LPFAAFCEJOO* get_Intersection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_GET_INTERSECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFIBDGJLHE__LPFAAFCEJOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_GET_INTERSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Intersection = ::System::Void (*)(void*, ::HBFIBDGJLHE__LPFAAFCEJOO*, const ::MethodInfo*);
    struct Hook_set_Intersection { static constexpr ::std::uintptr_t rva = 0x17665580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Intersection"; using Fn = Fn_set_Intersection; };
    ::System::Void set_Intersection(::HBFIBDGJLHE__LPFAAFCEJOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_SET_INTERSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE__LPFAAFCEJOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_SET_INTERSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHONNHCIOOJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NHONNHCIOOJ { static constexpr ::std::uintptr_t rva = 0x17664F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHONNHCIOOJ"; using Fn = Fn_NHONNHCIOOJ; };
    ::System::Single NHONNHCIOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_NHONNHCIOOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PAMCCLAJCGK_KCENNPPEEKN_NHONNHCIOOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__PAMCCLAJCGK__KCENNPPEEKN) == 0x20, "HBFIBDGJLHE__PAMCCLAJCGK__KCENNPPEEKN size mismatch");
static_assert(offsetof(HBFIBDGJLHE__PAMCCLAJCGK__KCENNPPEEKN, m_Intersection_k_u_BackingField) == 0x10, "HBFIBDGJLHE__PAMCCLAJCGK__KCENNPPEEKN.m_Intersection_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__PAMCCLAJCGK__KCENNPPEEKN, m_IntersectionName_k_u_BackingField) == 0x18, "HBFIBDGJLHE__PAMCCLAJCGK__KCENNPPEEKN.m_IntersectionName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
