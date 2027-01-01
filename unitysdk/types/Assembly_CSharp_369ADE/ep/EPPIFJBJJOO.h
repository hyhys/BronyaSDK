#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"

namespace offsets {
struct EPPIFJBJJOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57814u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x0u;
    static constexpr ::std::size_t kField_FJIDMALJEGD = 0x4u;
    static constexpr ::std::size_t kField_OGCMMLAIBED = 0xCu;
    static constexpr ::std::size_t kField_DIBNINJBFHN = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x20u;
    static constexpr ::std::size_t kField_APHMDCIGKEK = 0x30u;
    static constexpr ::std::size_t kField_AIHGOCOKBDG = 0x40u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x48u;
    static constexpr ::std::size_t kField_PKKDIAENBEK = 0x50u;
    static constexpr ::std::size_t kField_CKHJNDDHJKI = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPPIFJBJJOO_TypeDefinitionIndex = 57814u;
#pragma pack(push, 1)
struct EPPIFJBJJOO {
    ::std::uint8_t CAGCHKJHMPD[0x2]; // 0x0 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x2[0x2];
    ::std::uint8_t FJIDMALJEGD[0x8]; // 0x4 (opaque: System.Nullable<System.Int32>)
    ::RPG::GameCore::EnergyBarState OGCMMLAIBED; // 0xC
    ::std::uint8_t DIBNINJBFHN[0x8]; // 0x10 (opaque: System.Nullable<System.Int32>)
    ::System::String* OLOIFNNLKJP; // 0x18
    ::std::uint8_t HOCMHABKLGJ[0x10]; // 0x20 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t APHMDCIGKEK[0x10]; // 0x30 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t AIHGOCOKBDG[0x8]; // 0x40 (opaque: System.Nullable<System.Int32>)
    ::System::String* BDACPPLKLGL; // 0x48
    ::Il2CppArray<::System::String*>* PKKDIAENBEK; // 0x50
    ::std::uint8_t CKHJNDDHJKI[0x2]; // 0x58 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPPIFJBJJOO) == 0x60, "EPPIFJBJJOO size mismatch");
static_assert(offsetof(EPPIFJBJJOO, CAGCHKJHMPD) == 0x0, "EPPIFJBJJOO.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, FJIDMALJEGD) == 0x4, "EPPIFJBJJOO.FJIDMALJEGD offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, OGCMMLAIBED) == 0xC, "EPPIFJBJJOO.OGCMMLAIBED offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, DIBNINJBFHN) == 0x10, "EPPIFJBJJOO.DIBNINJBFHN offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, OLOIFNNLKJP) == 0x18, "EPPIFJBJJOO.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, HOCMHABKLGJ) == 0x20, "EPPIFJBJJOO.HOCMHABKLGJ offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, APHMDCIGKEK) == 0x30, "EPPIFJBJJOO.APHMDCIGKEK offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, AIHGOCOKBDG) == 0x40, "EPPIFJBJJOO.AIHGOCOKBDG offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, BDACPPLKLGL) == 0x48, "EPPIFJBJJOO.BDACPPLKLGL offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, PKKDIAENBEK) == 0x50, "EPPIFJBJJOO.PKKDIAENBEK offset mismatch");
static_assert(offsetof(EPPIFJBJJOO, CKHJNDDHJKI) == 0x58, "EPPIFJBJJOO.CKHJNDDHJKI offset mismatch");
UNITYSDK_DIAG_POP
