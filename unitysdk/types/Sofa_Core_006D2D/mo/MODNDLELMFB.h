#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MODNDLELMFB_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define MODNDLELMFB_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MODNDLELMFB_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EF0BC0)
#define MODNDLELMFB_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0C30)
#define MODNDLELMFB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF0CA0)
#define MODNDLELMFB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0CB0)
#define MODNDLELMFB_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x20DF0630)
#define MODNDLELMFB_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x20E27990)
#define MODNDLELMFB_PPOCGDIELHP_OFFSET UNITYSDK_OFFSET(0x20E279E0)
#define MODNDLELMFB_EMPAMNAKAMB_OFFSET UNITYSDK_OFFSET(0x20DF0F50)
#define MODNDLELMFB_KCAOGOABEFN_OFFSET UNITYSDK_OFFSET(0x20E27A30)
#define MODNDLELMFB_KOHLLMMHBJA_OFFSET UNITYSDK_OFFSET(0x20E27A80)
#define MODNDLELMFB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF0D10)

namespace offsets {
struct MODNDLELMFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46149u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EF0BC0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF0C30u;
    static constexpr int kSlot_Equals = 5;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF0CA0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF0CB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x20DF0630u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x20E27990u;
    static constexpr ::std::uintptr_t kRva_PPOCGDIELHP = 0x20E279E0u;
    static constexpr ::std::uintptr_t kRva_EMPAMNAKAMB = 0x20DF0F50u;
    static constexpr ::std::uintptr_t kRva_KCAOGOABEFN = 0x20E27A30u;
    static constexpr ::std::uintptr_t kRva_KOHLLMMHBJA = 0x20E27A80u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF0D10u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MODNDLELMFB_TypeDefinitionIndex = 46149u;
#pragma pack(push, 1)
struct MODNDLELMFB {
    ::System::Int32 m_Order_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EF0BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::MODNDLELMFB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::MODNDLELMFB a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF0C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::MODNDLELMFB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::MODNDLELMFB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF0CA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF0CB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x20DF0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::MODNDLELMFB a1, ::MODNDLELMFB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x20E27990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::MODNDLELMFB a1, ::MODNDLELMFB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PPOCGDIELHP = ::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_PPOCGDIELHP { static constexpr ::std::uintptr_t rva = 0x20E279E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPOCGDIELHP"; using Fn = Fn_PPOCGDIELHP; };
    static ::System::Boolean PPOCGDIELHP(::MODNDLELMFB a1, ::MODNDLELMFB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_PPOCGDIELHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_PPOCGDIELHP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EMPAMNAKAMB = ::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_EMPAMNAKAMB { static constexpr ::std::uintptr_t rva = 0x20DF0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPAMNAKAMB"; using Fn = Fn_EMPAMNAKAMB; };
    static ::System::Boolean EMPAMNAKAMB(::MODNDLELMFB a1, ::MODNDLELMFB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_EMPAMNAKAMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_EMPAMNAKAMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KCAOGOABEFN = ::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_KCAOGOABEFN { static constexpr ::std::uintptr_t rva = 0x20E27A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCAOGOABEFN"; using Fn = Fn_KCAOGOABEFN; };
    static ::System::Boolean KCAOGOABEFN(::MODNDLELMFB a1, ::MODNDLELMFB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_KCAOGOABEFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_KCAOGOABEFN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOHLLMMHBJA = ::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook_KOHLLMMHBJA { static constexpr ::std::uintptr_t rva = 0x20E27A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOHLLMMHBJA"; using Fn = Fn_KOHLLMMHBJA; };
    static ::System::Boolean KOHLLMMHBJA(::MODNDLELMFB a1, ::MODNDLELMFB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_KOHLLMMHBJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MODNDLELMFB, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_KOHLLMMHBJA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF0D10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODNDLELMFB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODNDLELMFB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MODNDLELMFB) == 0x4, "MODNDLELMFB size mismatch");
static_assert(offsetof(MODNDLELMFB, m_Order_k_u_BackingField) == 0x0, "MODNDLELMFB.m_Order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
