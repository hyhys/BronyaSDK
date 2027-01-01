#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECityAtmosphereThreadType.h"

namespace offsets {
struct LLPMJGMIIFN__DKDJCFLFNON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74266u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x0u;
    static constexpr ::std::size_t kField_PMNEDDMPKDP = 0x4u;
    static constexpr ::std::size_t kField_OOIKMPADHOE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPMJGMIIFN__DKDJCFLFNON_TypeDefinitionIndex = 74266u;
#pragma pack(push, 1)
struct LLPMJGMIIFN__DKDJCFLFNON {
    ::System::Int32 GDBJDAOOCOH; // 0x0
    ::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType PMNEDDMPKDP; // 0x4
    ::System::UInt32 OOIKMPADHOE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPMJGMIIFN__DKDJCFLFNON) == 0xC, "LLPMJGMIIFN__DKDJCFLFNON size mismatch");
static_assert(offsetof(LLPMJGMIIFN__DKDJCFLFNON, GDBJDAOOCOH) == 0x0, "LLPMJGMIIFN__DKDJCFLFNON.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(LLPMJGMIIFN__DKDJCFLFNON, PMNEDDMPKDP) == 0x4, "LLPMJGMIIFN__DKDJCFLFNON.PMNEDDMPKDP offset mismatch");
static_assert(offsetof(LLPMJGMIIFN__DKDJCFLFNON, OOIKMPADHOE) == 0x8, "LLPMJGMIIFN__DKDJCFLFNON.OOIKMPADHOE offset mismatch");
UNITYSDK_DIAG_POP
