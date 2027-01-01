#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct FHIFNHALHPI__FPDKLGKLMDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38740u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKBKKGBGLHC = 0x0u;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x8u;
    static constexpr ::std::size_t kField_KKKIONIDKFA = 0x14u;
    static constexpr ::std::size_t kField_CCAKAILCFDP = 0x15u;
    static constexpr ::std::size_t kField_GBBBOBNNNEJ = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHIFNHALHPI__FPDKLGKLMDD_TypeDefinitionIndex = 38740u;
#pragma pack(push, 1)
struct FHIFNHALHPI__FPDKLGKLMDD {
    ::HNLKNLJBHDD* MKBKKGBGLHC; // 0x0
    ::RPG::MVector3 BHCMCMADHBF; // 0x8
    ::System::Boolean KKKIONIDKFA; // 0x14
    ::System::Boolean CCAKAILCFDP; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::Single GBBBOBNNNEJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHIFNHALHPI__FPDKLGKLMDD) == 0x20, "FHIFNHALHPI__FPDKLGKLMDD size mismatch");
static_assert(offsetof(FHIFNHALHPI__FPDKLGKLMDD, MKBKKGBGLHC) == 0x0, "FHIFNHALHPI__FPDKLGKLMDD.MKBKKGBGLHC offset mismatch");
static_assert(offsetof(FHIFNHALHPI__FPDKLGKLMDD, BHCMCMADHBF) == 0x8, "FHIFNHALHPI__FPDKLGKLMDD.BHCMCMADHBF offset mismatch");
static_assert(offsetof(FHIFNHALHPI__FPDKLGKLMDD, KKKIONIDKFA) == 0x14, "FHIFNHALHPI__FPDKLGKLMDD.KKKIONIDKFA offset mismatch");
static_assert(offsetof(FHIFNHALHPI__FPDKLGKLMDD, CCAKAILCFDP) == 0x15, "FHIFNHALHPI__FPDKLGKLMDD.CCAKAILCFDP offset mismatch");
static_assert(offsetof(FHIFNHALHPI__FPDKLGKLMDD, GBBBOBNNNEJ) == 0x18, "FHIFNHALHPI__FPDKLGKLMDD.GBBBOBNNNEJ offset mismatch");
UNITYSDK_DIAG_POP
