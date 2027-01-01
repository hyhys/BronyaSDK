#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFJABFBIFKL_CCTOR_OFFSET UNITYSDK_OFFSET(0x174852A0)

namespace offsets {
struct GFJABFBIFKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85672u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPGAOBONHOK = 0x0u;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x4u;
    static constexpr ::std::size_t kField_JMLHEBGOOED = 0x8u;
    static constexpr ::std::size_t kField_MHEHGCOIPIA = 0xCu;
    static constexpr ::std::uint32_t kStatic_GPKBJPNFGKI = 0x13BE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174852A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFJABFBIFKL_TypeDefinitionIndex = 85672u;
#pragma pack(push, 1)
struct GFJABFBIFKL {
    ::System::Boolean HPGAOBONHOK; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 CEGOPEIKDLA; // 0x4
    ::System::Single JMLHEBGOOED; // 0x8
    ::System::Single MHEHGCOIPIA; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GFJABFBIFKL* StaticGet_GPKBJPNFGKI() noexcept {
        return reinterpret_cast<::GFJABFBIFKL*>(::Il2CppClass::GetStaticFieldFromIndex(GFJABFBIFKL_TypeDefinitionIndex, 0x13BE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174852A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJABFBIFKL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJABFBIFKL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFJABFBIFKL) == 0x10, "GFJABFBIFKL size mismatch");
static_assert(offsetof(GFJABFBIFKL, HPGAOBONHOK) == 0x0, "GFJABFBIFKL.HPGAOBONHOK offset mismatch");
static_assert(offsetof(GFJABFBIFKL, CEGOPEIKDLA) == 0x4, "GFJABFBIFKL.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(GFJABFBIFKL, JMLHEBGOOED) == 0x8, "GFJABFBIFKL.JMLHEBGOOED offset mismatch");
static_assert(offsetof(GFJABFBIFKL, MHEHGCOIPIA) == 0xC, "GFJABFBIFKL.MHEHGCOIPIA offset mismatch");
UNITYSDK_DIAG_POP
