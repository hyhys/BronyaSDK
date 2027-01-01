#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define AICBMLHDOOJ_PJEMGKGLDOK_OFFSET UNITYSDK_OFFSET(0x3EC5EF0)

namespace offsets {
struct AICBMLHDOOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38146u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x8u;
    static constexpr ::std::size_t kField_GNOKDJHJJAB = 0x10u;
    static constexpr ::std::size_t kField_GMMMJOHCGBM = 0x18u;
    static constexpr ::std::size_t kField_PHFKFBLIBKG = 0x1Cu;
    static constexpr ::std::size_t kField_BPKOEGBKBJM = 0x20u;
    static constexpr ::std::uintptr_t kRva_PJEMGKGLDOK = 0x3EC5EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AICBMLHDOOJ_TypeDefinitionIndex = 38146u;
#pragma pack(push, 1)
struct AICBMLHDOOJ {
    ::RPG::MVector2 NKDECDGECFL; // 0x0
    ::RPG::MVector2 KCBPBMOJOKJ; // 0x8
    ::RPG::MVector2 GNOKDJHJJAB; // 0x10
    ::System::Single GMMMJOHCGBM; // 0x18
    ::System::Boolean PHFKFBLIBKG; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::IOJGBIAJBIC* BPKOEGBKBJM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PJEMGKGLDOK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PJEMGKGLDOK { static constexpr ::std::uintptr_t rva = 0x3EC5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJEMGKGLDOK"; using Fn = Fn_PJEMGKGLDOK; };
    ::System::Single PJEMGKGLDOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AICBMLHDOOJ_PJEMGKGLDOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AICBMLHDOOJ_PJEMGKGLDOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AICBMLHDOOJ) == 0x28, "AICBMLHDOOJ size mismatch");
static_assert(offsetof(AICBMLHDOOJ, NKDECDGECFL) == 0x0, "AICBMLHDOOJ.NKDECDGECFL offset mismatch");
static_assert(offsetof(AICBMLHDOOJ, KCBPBMOJOKJ) == 0x8, "AICBMLHDOOJ.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(AICBMLHDOOJ, GNOKDJHJJAB) == 0x10, "AICBMLHDOOJ.GNOKDJHJJAB offset mismatch");
static_assert(offsetof(AICBMLHDOOJ, GMMMJOHCGBM) == 0x18, "AICBMLHDOOJ.GMMMJOHCGBM offset mismatch");
static_assert(offsetof(AICBMLHDOOJ, PHFKFBLIBKG) == 0x1C, "AICBMLHDOOJ.PHFKFBLIBKG offset mismatch");
static_assert(offsetof(AICBMLHDOOJ, BPKOEGBKBJM) == 0x20, "AICBMLHDOOJ.BPKOEGBKBJM offset mismatch");
UNITYSDK_DIAG_POP
