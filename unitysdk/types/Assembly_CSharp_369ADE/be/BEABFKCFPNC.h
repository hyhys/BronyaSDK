#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEABFKCFPNC_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEDA0C0)
#define BEABFKCFPNC_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x12D70)

namespace offsets {
struct BEABFKCFPNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60076u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKAHMNKOMPB = 0x0u;
    static constexpr ::std::size_t kField_BOPJHFLNBKL = 0x4u;
    static constexpr ::std::uint32_t kStatic_OJPLDOMGBHI = 0xEA30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBEDA0C0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x12D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEABFKCFPNC_TypeDefinitionIndex = 60076u;
#pragma pack(push, 1)
struct BEABFKCFPNC {
    ::System::Int32 DKAHMNKOMPB; // 0x0
    ::System::Int32 BOPJHFLNBKL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BEABFKCFPNC* StaticGet_OJPLDOMGBHI() noexcept {
        return reinterpret_cast<::BEABFKCFPNC*>(::Il2CppClass::GetStaticFieldFromIndex(BEABFKCFPNC_TypeDefinitionIndex, 0xEA30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBEDA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEABFKCFPNC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEABFKCFPNC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x12D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEABFKCFPNC_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEABFKCFPNC_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEABFKCFPNC) == 0x8, "BEABFKCFPNC size mismatch");
static_assert(offsetof(BEABFKCFPNC, DKAHMNKOMPB) == 0x0, "BEABFKCFPNC.DKAHMNKOMPB offset mismatch");
static_assert(offsetof(BEABFKCFPNC, BOPJHFLNBKL) == 0x4, "BEABFKCFPNC.BOPJHFLNBKL offset mismatch");
UNITYSDK_DIAG_POP
