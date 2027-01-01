#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJPIEKNGCMC_EQUALS_OFFSET UNITYSDK_OFFSET(0xEDF40)
#define PJPIEKNGCMC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xEDFC0)
#define PJPIEKNGCMC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEDFD0)

namespace offsets {
struct PJPIEKNGCMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77174u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCOMBGJBKBB = 0x0u;
    static constexpr ::std::size_t kField_BIKLAFLEIOC = 0x4u;
    static constexpr ::std::size_t kField_NCBLMJDAJPD = 0x8u;
    static constexpr ::std::size_t kField_EBOBDAOGOPM = 0x9u;
    static constexpr ::std::size_t kField_MPAJJCGFAKP = 0xCu;
    static constexpr ::std::size_t kField_NLODKEKDMOI = 0x10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEDF40u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xEDFC0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEDFD0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJPIEKNGCMC_TypeDefinitionIndex = 77174u;
#pragma pack(push, 1)
struct PJPIEKNGCMC {
    ::System::Int32 PCOMBGJBKBB; // 0x0
    ::System::Int32 BIKLAFLEIOC; // 0x4
    ::System::Boolean NCBLMJDAJPD; // 0x8
    ::System::Boolean EBOBDAOGOPM; // 0x9
    ::std::uint8_t _pad_0xA[0x2];
    ::System::Int32 MPAJJCGFAKP; // 0xC
    ::System::Int32 NLODKEKDMOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::PJPIEKNGCMC, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEDF40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::PJPIEKNGCMC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPIEKNGCMC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PJPIEKNGCMC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPIEKNGCMC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::PJPIEKNGCMC a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xEDFC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPIEKNGCMC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPIEKNGCMC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEDFD0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPIEKNGCMC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPIEKNGCMC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJPIEKNGCMC) == 0x14, "PJPIEKNGCMC size mismatch");
static_assert(offsetof(PJPIEKNGCMC, PCOMBGJBKBB) == 0x0, "PJPIEKNGCMC.PCOMBGJBKBB offset mismatch");
static_assert(offsetof(PJPIEKNGCMC, BIKLAFLEIOC) == 0x4, "PJPIEKNGCMC.BIKLAFLEIOC offset mismatch");
static_assert(offsetof(PJPIEKNGCMC, NCBLMJDAJPD) == 0x8, "PJPIEKNGCMC.NCBLMJDAJPD offset mismatch");
static_assert(offsetof(PJPIEKNGCMC, EBOBDAOGOPM) == 0x9, "PJPIEKNGCMC.EBOBDAOGOPM offset mismatch");
static_assert(offsetof(PJPIEKNGCMC, MPAJJCGFAKP) == 0xC, "PJPIEKNGCMC.MPAJJCGFAKP offset mismatch");
static_assert(offsetof(PJPIEKNGCMC, NLODKEKDMOI) == 0x10, "PJPIEKNGCMC.NLODKEKDMOI offset mismatch");
UNITYSDK_DIAG_POP
