#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AMEKLEEOBBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58364u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFNPAJAHHCJ = 0x0u;
    static constexpr ::std::size_t kField_CKIJJEHPEDL = 0x1u;
    static constexpr ::std::size_t kField_BBFGGDJKBIP = 0x4u;
    static constexpr ::std::size_t kField_ILCIJMDMLDL = 0x8u;
    static constexpr ::std::size_t kField_GEBACAIOOKP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMEKLEEOBBI_TypeDefinitionIndex = 58364u;
#pragma pack(push, 1)
struct AMEKLEEOBBI {
    ::System::Boolean NFNPAJAHHCJ; // 0x0
    ::System::Boolean CKIJJEHPEDL; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Int32 BBFGGDJKBIP; // 0x4
    ::System::Int32 ILCIJMDMLDL; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>* GEBACAIOOKP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMEKLEEOBBI) == 0x18, "AMEKLEEOBBI size mismatch");
static_assert(offsetof(AMEKLEEOBBI, NFNPAJAHHCJ) == 0x0, "AMEKLEEOBBI.NFNPAJAHHCJ offset mismatch");
static_assert(offsetof(AMEKLEEOBBI, CKIJJEHPEDL) == 0x1, "AMEKLEEOBBI.CKIJJEHPEDL offset mismatch");
static_assert(offsetof(AMEKLEEOBBI, BBFGGDJKBIP) == 0x4, "AMEKLEEOBBI.BBFGGDJKBIP offset mismatch");
static_assert(offsetof(AMEKLEEOBBI, ILCIJMDMLDL) == 0x8, "AMEKLEEOBBI.ILCIJMDMLDL offset mismatch");
static_assert(offsetof(AMEKLEEOBBI, GEBACAIOOKP) == 0x10, "AMEKLEEOBBI.GEBACAIOOKP offset mismatch");
UNITYSDK_DIAG_POP
