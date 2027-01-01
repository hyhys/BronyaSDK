#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/dg/DGEPOBDMLDJ.h"

#define ICFEIEJDMIB_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0x3EE70C0)
#define ICFEIEJDMIB_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x3EE7120)
#define ICFEIEJDMIB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3EE7130)
#define ICFEIEJDMIB_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x1FE0C350)
#define ICFEIEJDMIB_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EE7140)
#define ICFEIEJDMIB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EE7180)
#define ICFEIEJDMIB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EE7200)

namespace offsets {
struct ICFEIEJDMIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6462u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNAEHKPLENB = 0x0u;
    static constexpr ::std::size_t kField_FBLHLHCGMKO = 0x20u;
    static constexpr ::std::size_t kField_GNEIJHBGCHG = 0x40u;
    static constexpr ::std::size_t kField_JNKMJKBDGPL = 0x60u;
    static constexpr ::std::size_t kField_LENAOOGGHDD = 0x80u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0x3EE70C0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x3EE7120u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3EE7130u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0x1FE0C350u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EE7140u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EE7180u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EE7200u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICFEIEJDMIB_TypeDefinitionIndex = 6462u;
#pragma pack(push, 1)
struct ICFEIEJDMIB {
    ::DGEPOBDMLDJ CNAEHKPLENB; // 0x0
    ::DGEPOBDMLDJ FBLHLHCGMKO; // 0x20
    ::DGEPOBDMLDJ GNEIJHBGCHG; // 0x40
    ::DGEPOBDMLDJ JNKMJKBDGPL; // 0x60
    ::System::Delegate* LENAOOGGHDD; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0x3EE70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFEIEJDMIB_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFEIEJDMIB_MBABPIHGAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x3EE7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFEIEJDMIB_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFEIEJDMIB_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3EE7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFEIEJDMIB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFEIEJDMIB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0x1FE0C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    static ::System::Void JJNFOPNOPBF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFEIEJDMIB_JJNFOPNOPBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFEIEJDMIB_JJNFOPNOPBF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::ICFEIEJDMIB, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EE7140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::ICFEIEJDMIB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFEIEJDMIB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ICFEIEJDMIB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFEIEJDMIB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::ICFEIEJDMIB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EE7180u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFEIEJDMIB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFEIEJDMIB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EE7200u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFEIEJDMIB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFEIEJDMIB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICFEIEJDMIB) == 0x88, "ICFEIEJDMIB size mismatch");
static_assert(offsetof(ICFEIEJDMIB, CNAEHKPLENB) == 0x0, "ICFEIEJDMIB.CNAEHKPLENB offset mismatch");
static_assert(offsetof(ICFEIEJDMIB, FBLHLHCGMKO) == 0x20, "ICFEIEJDMIB.FBLHLHCGMKO offset mismatch");
static_assert(offsetof(ICFEIEJDMIB, GNEIJHBGCHG) == 0x40, "ICFEIEJDMIB.GNEIJHBGCHG offset mismatch");
static_assert(offsetof(ICFEIEJDMIB, JNKMJKBDGPL) == 0x60, "ICFEIEJDMIB.JNKMJKBDGPL offset mismatch");
static_assert(offsetof(ICFEIEJDMIB, LENAOOGGHDD) == 0x80, "ICFEIEJDMIB.LENAOOGGHDD offset mismatch");
UNITYSDK_DIAG_POP
