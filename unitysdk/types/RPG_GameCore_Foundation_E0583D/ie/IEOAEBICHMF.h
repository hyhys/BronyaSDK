#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mg/MGMHEKMJKBH.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/sp/Sphere3Sphere3IntrTypes.h"

namespace offsets {
struct IEOAEBICHMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6273u;
    static constexpr ::std::size_t kSize = 0x44u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_EFLBKPGNNPM = 0x4u;
    static constexpr ::std::size_t kField_PIHBIIEAECL = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEOAEBICHMF_TypeDefinitionIndex = 6273u;
#pragma pack(push, 1)
struct IEOAEBICHMF {
    ::Dest::Math::Sphere3Sphere3IntrTypes DLMLMAGCHJK; // 0x0
    ::MGMHEKMJKBH EFLBKPGNNPM; // 0x4
    ::RPG::MVector3 PIHBIIEAECL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEOAEBICHMF) == 0x44, "IEOAEBICHMF size mismatch");
static_assert(offsetof(IEOAEBICHMF, DLMLMAGCHJK) == 0x0, "IEOAEBICHMF.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(IEOAEBICHMF, EFLBKPGNNPM) == 0x4, "IEOAEBICHMF.EFLBKPGNNPM offset mismatch");
static_assert(offsetof(IEOAEBICHMF, PIHBIIEAECL) == 0x38, "IEOAEBICHMF.PIHBIIEAECL offset mismatch");
UNITYSDK_DIAG_POP
