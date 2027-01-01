#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MIGEAMGGJFN__FGFEKDIOLCK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SummonUnitMemoryStrategy.h"

namespace offsets {
struct MIGEAMGGJFN__INGCKOJCJGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64805u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFPMJKCOJAJ = 0x0u;
    static constexpr ::std::size_t kField_HDBDCKNICKC = 0x4u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIGEAMGGJFN__INGCKOJCJGD_TypeDefinitionIndex = 64805u;
#pragma pack(push, 1)
struct MIGEAMGGJFN__INGCKOJCJGD {
    ::RPG::GameCore::SummonUnitMemoryStrategy KFPMJKCOJAJ; // 0x0
    ::MIGEAMGGJFN__FGFEKDIOLCK HDBDCKNICKC; // 0x4
    ::Il2CppObject* FJCAKOIDONG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIGEAMGGJFN__INGCKOJCJGD) == 0x18, "MIGEAMGGJFN__INGCKOJCJGD size mismatch");
static_assert(offsetof(MIGEAMGGJFN__INGCKOJCJGD, KFPMJKCOJAJ) == 0x0, "MIGEAMGGJFN__INGCKOJCJGD.KFPMJKCOJAJ offset mismatch");
static_assert(offsetof(MIGEAMGGJFN__INGCKOJCJGD, HDBDCKNICKC) == 0x4, "MIGEAMGGJFN__INGCKOJCJGD.HDBDCKNICKC offset mismatch");
static_assert(offsetof(MIGEAMGGJFN__INGCKOJCJGD, FJCAKOIDONG) == 0x10, "MIGEAMGGJFN__INGCKOJCJGD.FJCAKOIDONG offset mismatch");
UNITYSDK_DIAG_POP
