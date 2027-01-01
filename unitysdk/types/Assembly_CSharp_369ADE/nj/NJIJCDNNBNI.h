#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mj/MJJIFGINJAJ.h"

namespace offsets {
struct NJIJCDNNBNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58647u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNLMKJLKLFH = 0x0u;
    static constexpr ::std::size_t kField_FOJDEJPDKEJ = 0x4u;
    static constexpr ::std::size_t kField_FKKGLFOHGGA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJIJCDNNBNI_TypeDefinitionIndex = 58647u;
#pragma pack(push, 1)
struct NJIJCDNNBNI {
    ::System::UInt32 FNLMKJLKLFH; // 0x0
    ::System::UInt32 FOJDEJPDKEJ; // 0x4
    ::MJJIFGINJAJ FKKGLFOHGGA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJIJCDNNBNI) == 0xC, "NJIJCDNNBNI size mismatch");
static_assert(offsetof(NJIJCDNNBNI, FNLMKJLKLFH) == 0x0, "NJIJCDNNBNI.FNLMKJLKLFH offset mismatch");
static_assert(offsetof(NJIJCDNNBNI, FOJDEJPDKEJ) == 0x4, "NJIJCDNNBNI.FOJDEJPDKEJ offset mismatch");
static_assert(offsetof(NJIJCDNNBNI, FKKGLFOHGGA) == 0x8, "NJIJCDNNBNI.FKKGLFOHGGA offset mismatch");
UNITYSDK_DIAG_POP
