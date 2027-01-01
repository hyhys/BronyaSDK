#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFAKPFDCNCJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBF4C60)
#define NFAKPFDCNCJ_HGKALNHGNKL_OFFSET UNITYSDK_OFFSET(0x293A0)

namespace offsets {
struct NFAKPFDCNCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76558u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x0u;
    static constexpr ::std::size_t kField_JIKHGFHNDOG = 0x8u;
    static constexpr ::std::size_t kField_MFGNBMNJPGP = 0x10u;
    static constexpr ::std::uint32_t kStatic_NKHLMJGGKEM = 0x2CB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCBF4C60u;
    static constexpr ::std::uintptr_t kRva_HGKALNHGNKL = 0x293A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFAKPFDCNCJ_TypeDefinitionIndex = 76558u;
#pragma pack(push, 1)
struct NFAKPFDCNCJ {
    ::System::UInt64 BFLIFKBEOPJ; // 0x0
    ::System::UInt64 JIKHGFHNDOG; // 0x8
    ::System::UInt64 MFGNBMNJPGP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NFAKPFDCNCJ* StaticGet_NKHLMJGGKEM() noexcept {
        return reinterpret_cast<::NFAKPFDCNCJ*>(::Il2CppClass::GetStaticFieldFromIndex(NFAKPFDCNCJ_TypeDefinitionIndex, 0x2CB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCBF4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAKPFDCNCJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAKPFDCNCJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HGKALNHGNKL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGKALNHGNKL { static constexpr ::std::uintptr_t rva = 0x293A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGKALNHGNKL"; using Fn = Fn_HGKALNHGNKL; };
    ::System::Boolean HGKALNHGNKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAKPFDCNCJ_HGKALNHGNKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAKPFDCNCJ_HGKALNHGNKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFAKPFDCNCJ) == 0x18, "NFAKPFDCNCJ size mismatch");
static_assert(offsetof(NFAKPFDCNCJ, BFLIFKBEOPJ) == 0x0, "NFAKPFDCNCJ.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(NFAKPFDCNCJ, JIKHGFHNDOG) == 0x8, "NFAKPFDCNCJ.JIKHGFHNDOG offset mismatch");
static_assert(offsetof(NFAKPFDCNCJ, MFGNBMNJPGP) == 0x10, "NFAKPFDCNCJ.MFGNBMNJPGP offset mismatch");
UNITYSDK_DIAG_POP
