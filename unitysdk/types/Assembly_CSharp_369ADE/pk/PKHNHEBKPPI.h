#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKHNHEBKPPI_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define PKHNHEBKPPI_GJFMBFAAJEA_OFFSET UNITYSDK_OFFSET(0xD40B630)
#define PKHNHEBKPPI_AKOKDAOHHCA_OFFSET UNITYSDK_OFFSET(0xD40B6B0)
#define PKHNHEBKPPI_MPHNMOGNEHL_OFFSET UNITYSDK_OFFSET(0xEE570)
#define PKHNHEBKPPI_BCOGIJJBHFP_OFFSET UNITYSDK_OFFSET(0xEE5C0)
#define PKHNHEBKPPI_LAMDCHCLEAA_OFFSET UNITYSDK_OFFSET(0xEE610)

namespace offsets {
struct PKHNHEBKPPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76720u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKEFJBAMMIO = 0x0u;
    static constexpr ::std::size_t kField_NHFLLHIFMDI = 0x8u;
    static constexpr ::std::size_t kField_BPOKGBHHPIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_GJFMBFAAJEA = 0xD40B630u;
    static constexpr ::std::uintptr_t kRva_AKOKDAOHHCA = 0xD40B6B0u;
    static constexpr ::std::uintptr_t kRva_MPHNMOGNEHL = 0xEE570u;
    static constexpr ::std::uintptr_t kRva_BCOGIJJBHFP = 0xEE5C0u;
    static constexpr ::std::uintptr_t kRva_LAMDCHCLEAA = 0xEE610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKHNHEBKPPI_TypeDefinitionIndex = 76720u;
#pragma pack(push, 1)
struct PKHNHEBKPPI {
    ::System::String* DKEFJBAMMIO; // 0x0
    ::System::IFormatProvider* NHFLLHIFMDI; // 0x8
    ::BALMEHEPCDM* BPOKGBHHPIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::IFormatProvider*, ::BALMEHEPCDM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::IFormatProvider* a2, ::BALMEHEPCDM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHNHEBKPPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IFormatProvider*, ::BALMEHEPCDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHNHEBKPPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GJFMBFAAJEA = ::PKHNHEBKPPI (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_GJFMBFAAJEA { static constexpr ::std::uintptr_t rva = 0xD40B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJFMBFAAJEA"; using Fn = Fn_GJFMBFAAJEA; };
    static ::PKHNHEBKPPI GJFMBFAAJEA(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHNHEBKPPI_GJFMBFAAJEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PKHNHEBKPPI (*)(::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHNHEBKPPI_GJFMBFAAJEA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AKOKDAOHHCA = ::BALMEHEPCDM* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AKOKDAOHHCA { static constexpr ::std::uintptr_t rva = 0xD40B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOKDAOHHCA"; using Fn = Fn_AKOKDAOHHCA; };
    static ::BALMEHEPCDM* AKOKDAOHHCA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHNHEBKPPI_AKOKDAOHHCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BALMEHEPCDM* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHNHEBKPPI_AKOKDAOHHCA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPHNMOGNEHL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MPHNMOGNEHL { static constexpr ::std::uintptr_t rva = 0xEE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPHNMOGNEHL"; using Fn = Fn_MPHNMOGNEHL; };
    ::System::String* MPHNMOGNEHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHNHEBKPPI_MPHNMOGNEHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHNHEBKPPI_MPHNMOGNEHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCOGIJJBHFP = ::System::IFormatProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_BCOGIJJBHFP { static constexpr ::std::uintptr_t rva = 0xEE5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCOGIJJBHFP"; using Fn = Fn_BCOGIJJBHFP; };
    ::System::IFormatProvider* BCOGIJJBHFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHNHEBKPPI_BCOGIJJBHFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IFormatProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHNHEBKPPI_BCOGIJJBHFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAMDCHCLEAA = ::BALMEHEPCDM* (*)(void*, const ::MethodInfo*);
    struct Hook_LAMDCHCLEAA { static constexpr ::std::uintptr_t rva = 0xEE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMDCHCLEAA"; using Fn = Fn_LAMDCHCLEAA; };
    ::BALMEHEPCDM* LAMDCHCLEAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKHNHEBKPPI_LAMDCHCLEAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BALMEHEPCDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKHNHEBKPPI_LAMDCHCLEAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKHNHEBKPPI) == 0x18, "PKHNHEBKPPI size mismatch");
static_assert(offsetof(PKHNHEBKPPI, DKEFJBAMMIO) == 0x0, "PKHNHEBKPPI.DKEFJBAMMIO offset mismatch");
static_assert(offsetof(PKHNHEBKPPI, NHFLLHIFMDI) == 0x8, "PKHNHEBKPPI.NHFLLHIFMDI offset mismatch");
static_assert(offsetof(PKHNHEBKPPI, BPOKGBHHPIO) == 0x10, "PKHNHEBKPPI.BPOKGBHHPIO offset mismatch");
UNITYSDK_DIAG_POP
