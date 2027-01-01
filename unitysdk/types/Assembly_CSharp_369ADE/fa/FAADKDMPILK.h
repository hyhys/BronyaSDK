#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FAADKDMPILK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58668u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBKOGLCAEKG = 0x0u;
    static constexpr ::std::size_t kField_ICENEMOPDNA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAADKDMPILK_TypeDefinitionIndex = 58668u;
#pragma pack(push, 1)
struct FAADKDMPILK {
    ::System::String* KBKOGLCAEKG; // 0x0
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ICENEMOPDNA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAADKDMPILK) == 0x10, "FAADKDMPILK size mismatch");
static_assert(offsetof(FAADKDMPILK, KBKOGLCAEKG) == 0x0, "FAADKDMPILK.KBKOGLCAEKG offset mismatch");
static_assert(offsetof(FAADKDMPILK, ICENEMOPDNA) == 0x8, "FAADKDMPILK.ICENEMOPDNA offset mismatch");
UNITYSDK_DIAG_POP
