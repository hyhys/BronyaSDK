#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ic/ICFEIEJDMIB.h"

#define KJFIKOKBCCA_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FE15980)
#define KJFIKOKBCCA_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x31AAD50)
#define KJFIKOKBCCA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x31AAD70)
#define KJFIKOKBCCA_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0x3EE9250)
#define KJFIKOKBCCA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FE15AA0)
#define KJFIKOKBCCA_EQUALS_OFFSET UNITYSDK_OFFSET(0x31AAE40)
#define KJFIKOKBCCA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EE92B0)
#define KJFIKOKBCCA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31AAFE0)

namespace offsets {
struct KJFIKOKBCCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6451u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APKCDIIEJLO = 0x0u;
    static constexpr ::std::size_t kField_LGOENNFHOFE = 0x88u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FE15980u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x31AAD50u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x31AAD70u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0x3EE9250u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FE15AA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x31AAE40u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EE92B0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31AAFE0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJFIKOKBCCA_TypeDefinitionIndex = 6451u;
#pragma pack(push, 1)
struct KJFIKOKBCCA {
    using ActionClosureWrapper_1 = ::KJFIKOKBCCA__ActionClosureWrapper_1;
    using ActionClosureWrapper_2 = ::KJFIKOKBCCA__ActionClosureWrapper_2;
    using ActionClosureWrapper_3 = ::KJFIKOKBCCA__ActionClosureWrapper_3;
    using ActionClosureWrapper_4 = ::KJFIKOKBCCA__ActionClosureWrapper_4;
    using u_u_c = ::KJFIKOKBCCA__u_u_c;
    ::ICFEIEJDMIB APKCDIIEJLO; // 0x0
    ::Il2CppObject* LGOENNFHOFE; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BBNJCKPKPDN = ::KJFIKOKBCCA (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FE15980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::KJFIKOKBCCA BBNJCKPKPDN(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KJFIKOKBCCA (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x31AAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x31AAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0x3EE9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_MBABPIHGAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KJFIKOKBCCA (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FE15AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KJFIKOKBCCA BPLPBPMEODA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KJFIKOKBCCA (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::KJFIKOKBCCA, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x31AAE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::KJFIKOKBCCA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KJFIKOKBCCA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::KJFIKOKBCCA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EE92B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31AAFE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJFIKOKBCCA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJFIKOKBCCA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJFIKOKBCCA) == 0x90, "KJFIKOKBCCA size mismatch");
static_assert(offsetof(KJFIKOKBCCA, APKCDIIEJLO) == 0x0, "KJFIKOKBCCA.APKCDIIEJLO offset mismatch");
static_assert(offsetof(KJFIKOKBCCA, LGOENNFHOFE) == 0x88, "KJFIKOKBCCA.LGOENNFHOFE offset mismatch");
UNITYSDK_DIAG_POP
