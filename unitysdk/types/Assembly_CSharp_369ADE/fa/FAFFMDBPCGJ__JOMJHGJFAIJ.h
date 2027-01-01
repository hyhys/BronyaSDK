#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameViewCoord.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct FAFFMDBPCGJ__JOMJHGJFAIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80304u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAEMLFENHAG = 0x0u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x4u;
    static constexpr ::std::size_t kField_BLJMEJJGLMP = 0x10u;
    static constexpr ::std::size_t kField_FOCNBOANONM = 0x14u;
    static constexpr ::std::size_t kField_JLJOCKENFEH = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__JOMJHGJFAIJ_TypeDefinitionIndex = 80304u;
#pragma pack(push, 1)
struct FAFFMDBPCGJ__JOMJHGJFAIJ {
    ::System::UInt32 GAEMLFENHAG; // 0x0
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x4
    ::System::Single BLJMEJJGLMP; // 0x10
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord FOCNBOANONM; // 0x14
    ::System::Int32 JLJOCKENFEH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__JOMJHGJFAIJ) == 0x30, "FAFFMDBPCGJ__JOMJHGJFAIJ size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__JOMJHGJFAIJ, GAEMLFENHAG) == 0x0, "FAFFMDBPCGJ__JOMJHGJFAIJ.GAEMLFENHAG offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__JOMJHGJFAIJ, BBFOLEOPPPL) == 0x4, "FAFFMDBPCGJ__JOMJHGJFAIJ.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__JOMJHGJFAIJ, BLJMEJJGLMP) == 0x10, "FAFFMDBPCGJ__JOMJHGJFAIJ.BLJMEJJGLMP offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__JOMJHGJFAIJ, FOCNBOANONM) == 0x14, "FAFFMDBPCGJ__JOMJHGJFAIJ.FOCNBOANONM offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__JOMJHGJFAIJ, JLJOCKENFEH) == 0x2C, "FAFFMDBPCGJ__JOMJHGJFAIJ.JLJOCKENFEH offset mismatch");
UNITYSDK_DIAG_POP
