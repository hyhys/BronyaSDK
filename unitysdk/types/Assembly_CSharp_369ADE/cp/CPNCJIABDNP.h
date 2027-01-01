#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPNCJIABDNP_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define CPNCJIABDNP_KGAFHLGGNHJ_OFFSET UNITYSDK_OFFSET(0x101F50)
#define CPNCJIABDNP_PCDINPEGBIL_OFFSET UNITYSDK_OFFSET(0x101F70)

namespace offsets {
struct CPNCJIABDNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALPKKNKAFBG = 0x0u;
    static constexpr ::std::size_t kField_DHMBLHAGFCF = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_KGAFHLGGNHJ = 0x101F50u;
    static constexpr ::std::uintptr_t kRva_PCDINPEGBIL = 0x101F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPNCJIABDNP_TypeDefinitionIndex = 58390u;
#pragma pack(push, 1)
struct CPNCJIABDNP {
    ::PHKFMKDHNBO* ALPKKNKAFBG; // 0x0
    ::DEKDEPEBHNC* DHMBLHAGFCF; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PHKFMKDHNBO*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PHKFMKDHNBO* a1, ::DEKDEPEBHNC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNCJIABDNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHKFMKDHNBO*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNCJIABDNP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGAFHLGGNHJ = ::System::Int32 (*)(void*, ::CPNCJIABDNP, const ::MethodInfo*);
    struct Hook_KGAFHLGGNHJ { static constexpr ::std::uintptr_t rva = 0x101F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAFHLGGNHJ"; using Fn = Fn_KGAFHLGGNHJ; };
    ::System::Int32 KGAFHLGGNHJ(::CPNCJIABDNP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNCJIABDNP_KGAFHLGGNHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CPNCJIABDNP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNCJIABDNP_KGAFHLGGNHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCDINPEGBIL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PCDINPEGBIL { static constexpr ::std::uintptr_t rva = 0x101F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCDINPEGBIL"; using Fn = Fn_PCDINPEGBIL; };
    ::System::Boolean PCDINPEGBIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNCJIABDNP_PCDINPEGBIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNCJIABDNP_PCDINPEGBIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPNCJIABDNP) == 0x10, "CPNCJIABDNP size mismatch");
static_assert(offsetof(CPNCJIABDNP, ALPKKNKAFBG) == 0x0, "CPNCJIABDNP.ALPKKNKAFBG offset mismatch");
static_assert(offsetof(CPNCJIABDNP, DHMBLHAGFCF) == 0x8, "CPNCJIABDNP.DHMBLHAGFCF offset mismatch");
UNITYSDK_DIAG_POP
