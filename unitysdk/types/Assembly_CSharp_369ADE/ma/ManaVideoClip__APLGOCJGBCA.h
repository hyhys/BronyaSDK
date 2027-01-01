#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/co/CodecType.h"

namespace RPG::Client::Timeline {
namespace offsets {
struct ManaVideoClip__APLGOCJGBCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76699u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKKFOOOILFD = 0x0u;
    static constexpr ::std::size_t kField_MIFNGIMKFDN = 0x4u;
    static constexpr ::std::size_t kField_NJDMLACHNMC = 0x8u;
    static constexpr ::std::size_t kField_EFBOFBGDPHM = 0xCu;
    static constexpr ::std::size_t kField_BKPAIHAHDFA = 0x10u;
    static constexpr ::std::size_t kField_CHNAIJNNOOJ = 0x14u;
    static constexpr ::std::size_t kField_IOFHGIBOCDO = 0x18u;
    static constexpr ::std::size_t kField_OMNOBFKPNFN = 0x1Cu;
    static constexpr ::std::size_t kField_BCKKOCDPINH = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManaVideoClip__APLGOCJGBCA_TypeDefinitionIndex = 76699u;
#pragma pack(push, 1)
struct ManaVideoClip__APLGOCJGBCA {
    ::System::UInt32 BKKFOOOILFD; // 0x0
    ::System::UInt32 MIFNGIMKFDN; // 0x4
    ::System::UInt32 NJDMLACHNMC; // 0x8
    ::System::UInt32 EFBOFBGDPHM; // 0xC
    ::System::UInt32 BKPAIHAHDFA; // 0x10
    ::System::UInt32 CHNAIJNNOOJ; // 0x14
    ::System::UInt32 IOFHGIBOCDO; // 0x18
    ::CriWare::CriMana::CodecType OMNOBFKPNFN; // 0x1C
    ::CriWare::CriMana::CodecType BCKKOCDPINH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManaVideoClip__APLGOCJGBCA) == 0x24, "ManaVideoClip__APLGOCJGBCA size mismatch");
static_assert(offsetof(ManaVideoClip__APLGOCJGBCA, BKKFOOOILFD) == 0x0, "ManaVideoClip__APLGOCJGBCA.BKKFOOOILFD offset mismatch");
static_assert(offsetof(ManaVideoClip__APLGOCJGBCA, MIFNGIMKFDN) == 0x4, "ManaVideoClip__APLGOCJGBCA.MIFNGIMKFDN offset mismatch");
static_assert(offsetof(ManaVideoClip__APLGOCJGBCA, NJDMLACHNMC) == 0x8, "ManaVideoClip__APLGOCJGBCA.NJDMLACHNMC offset mismatch");
static_assert(offsetof(ManaVideoClip__APLGOCJGBCA, EFBOFBGDPHM) == 0xC, "ManaVideoClip__APLGOCJGBCA.EFBOFBGDPHM offset mismatch");
static_assert(offsetof(ManaVideoClip__APLGOCJGBCA, BKPAIHAHDFA) == 0x10, "ManaVideoClip__APLGOCJGBCA.BKPAIHAHDFA offset mismatch");
static_assert(offsetof(ManaVideoClip__APLGOCJGBCA, CHNAIJNNOOJ) == 0x14, "ManaVideoClip__APLGOCJGBCA.CHNAIJNNOOJ offset mismatch");
static_assert(offsetof(ManaVideoClip__APLGOCJGBCA, IOFHGIBOCDO) == 0x18, "ManaVideoClip__APLGOCJGBCA.IOFHGIBOCDO offset mismatch");
static_assert(offsetof(ManaVideoClip__APLGOCJGBCA, OMNOBFKPNFN) == 0x1C, "ManaVideoClip__APLGOCJGBCA.OMNOBFKPNFN offset mismatch");
static_assert(offsetof(ManaVideoClip__APLGOCJGBCA, BCKKOCDPINH) == 0x20, "ManaVideoClip__APLGOCJGBCA.BCKKOCDPINH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Timeline
