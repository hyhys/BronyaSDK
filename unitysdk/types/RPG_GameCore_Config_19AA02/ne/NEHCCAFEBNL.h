#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEHCCAFEBNL_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x3EDA5A0)
#define NEHCCAFEBNL_DJJBNDDBKIH_OFFSET UNITYSDK_OFFSET(0x3EDA5F0)

namespace offsets {
struct NEHCCAFEBNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11124u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHFFMMMGDDH = 0x0u;
    static constexpr ::std::size_t kField_MEBJJBJFMLI = 0x8u;
    static constexpr ::std::size_t kField_NHFCCMPFMNM = 0x10u;
    static constexpr ::std::size_t kField_AIJOAHLNILB = 0x18u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x3EDA5A0u;
    static constexpr ::std::uintptr_t kRva_DJJBNDDBKIH = 0x3EDA5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEHCCAFEBNL_TypeDefinitionIndex = 11124u;
#pragma pack(push, 1)
struct NEHCCAFEBNL {
    ::System::UInt64 CHFFMMMGDDH; // 0x0
    ::System::UInt64 MEBJJBJFMLI; // 0x8
    ::System::UInt64 NHFCCMPFMNM; // 0x10
    ::System::UInt64 AIJOAHLNILB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x3EDA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHCCAFEBNL_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHCCAFEBNL_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJJBNDDBKIH = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJJBNDDBKIH { static constexpr ::std::uintptr_t rva = 0x3EDA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJBNDDBKIH"; using Fn = Fn_DJJBNDDBKIH; };
    ::System::Boolean DJJBNDDBKIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEHCCAFEBNL_DJJBNDDBKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEHCCAFEBNL_DJJBNDDBKIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEHCCAFEBNL) == 0x20, "NEHCCAFEBNL size mismatch");
static_assert(offsetof(NEHCCAFEBNL, CHFFMMMGDDH) == 0x0, "NEHCCAFEBNL.CHFFMMMGDDH offset mismatch");
static_assert(offsetof(NEHCCAFEBNL, MEBJJBJFMLI) == 0x8, "NEHCCAFEBNL.MEBJJBJFMLI offset mismatch");
static_assert(offsetof(NEHCCAFEBNL, NHFCCMPFMNM) == 0x10, "NEHCCAFEBNL.NHFCCMPFMNM offset mismatch");
static_assert(offsetof(NEHCCAFEBNL, AIJOAHLNILB) == 0x18, "NEHCCAFEBNL.AIJOAHLNILB offset mismatch");
UNITYSDK_DIAG_POP
