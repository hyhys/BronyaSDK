#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ic/ICFEIEJDMIB.h"

#define CBPFNLKLFLJ_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x31AAD50)
#define CBPFNLKLFLJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x31AAD70)
#define CBPFNLKLFLJ_MBABPIHGAJN_OFFSET_2 UNITYSDK_OFFSET(0x3EE1180)
#define CBPFNLKLFLJ_BPLPBPMEODA_OFFSET_6 UNITYSDK_OFFSET(0x1FDBE6F0)
#define CBPFNLKLFLJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x31AAE40)
#define CBPFNLKLFLJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EE11E0)
#define CBPFNLKLFLJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31AAFE0)

namespace offsets {
struct CBPFNLKLFLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6499u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APKCDIIEJLO = 0x0u;
    static constexpr ::std::size_t kField_LGOENNFHOFE = 0x88u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x31AAD50u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x31AAD70u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN_2 = 0x3EE1180u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_6 = 0x1FDBE6F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x31AAE40u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EE11E0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31AAFE0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBPFNLKLFLJ_TypeDefinitionIndex = 6499u;
#pragma pack(push, 1)
struct CBPFNLKLFLJ {
    using FuncClosureWrapper_1 = ::CBPFNLKLFLJ__FuncClosureWrapper_1;
    using FuncClosureWrapper_2 = ::CBPFNLKLFLJ__FuncClosureWrapper_2;
    using FuncClosureWrapper_3 = ::CBPFNLKLFLJ__FuncClosureWrapper_3;
    using FuncClosureWrapper_4 = ::CBPFNLKLFLJ__FuncClosureWrapper_4;
    using FuncClosureWrapper_5 = ::CBPFNLKLFLJ__FuncClosureWrapper_5;
    using FuncClosureWrapper_VoidResult_1 = ::CBPFNLKLFLJ__FuncClosureWrapper_VoidResult_1;
    using FuncClosureWrapper_VoidResult_2 = ::CBPFNLKLFLJ__FuncClosureWrapper_VoidResult_2;
    using FuncClosureWrapper_VoidResult_3 = ::CBPFNLKLFLJ__FuncClosureWrapper_VoidResult_3;
    using FuncClosureWrapper_VoidResult_4 = ::CBPFNLKLFLJ__FuncClosureWrapper_VoidResult_4;
    using u_u_c = ::CBPFNLKLFLJ__u_u_c;
    ::ICFEIEJDMIB APKCDIIEJLO; // 0x0
    ::Il2CppObject* LGOENNFHOFE; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x31AAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBPFNLKLFLJ_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBPFNLKLFLJ_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x31AAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBPFNLKLFLJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBPFNLKLFLJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBABPIHGAJN_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN_2 { static constexpr ::std::uintptr_t rva = 0x3EE1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN_2; };
    ::System::Void MBABPIHGAJN_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBPFNLKLFLJ_MBABPIHGAJN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBPFNLKLFLJ_MBABPIHGAJN_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_6 = ::CBPFNLKLFLJ (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_6 { static constexpr ::std::uintptr_t rva = 0x1FDBE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_6; };
    static ::CBPFNLKLFLJ BPLPBPMEODA_6(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBPFNLKLFLJ_BPLPBPMEODA_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CBPFNLKLFLJ (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBPFNLKLFLJ_BPLPBPMEODA_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::CBPFNLKLFLJ, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x31AAE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::CBPFNLKLFLJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBPFNLKLFLJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CBPFNLKLFLJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBPFNLKLFLJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::CBPFNLKLFLJ a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EE11E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBPFNLKLFLJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBPFNLKLFLJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31AAFE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBPFNLKLFLJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBPFNLKLFLJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBPFNLKLFLJ) == 0x90, "CBPFNLKLFLJ size mismatch");
static_assert(offsetof(CBPFNLKLFLJ, APKCDIIEJLO) == 0x0, "CBPFNLKLFLJ.APKCDIIEJLO offset mismatch");
static_assert(offsetof(CBPFNLKLFLJ, LGOENNFHOFE) == 0x88, "CBPFNLKLFLJ.LGOENNFHOFE offset mismatch");
UNITYSDK_DIAG_POP
