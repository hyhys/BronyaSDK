#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/gr/GridLocalPoint.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/vi/ViewMomentType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PieceTag.h"

#define GMDBBACKCGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE6650)

namespace offsets {
struct GMDBBACKCGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43851u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLOOPPGEADG = 0x10u;
    static constexpr ::std::size_t kField_CEJEOLOFOBL = 0x14u;
    static constexpr ::std::size_t kField_LBMFPCIBMAC = 0x18u;
    static constexpr ::std::size_t kField_FJAFDAMHMBJ = 0x20u;
    static constexpr ::std::size_t kField_BFHENMHNGFN = 0x24u;
    static constexpr ::std::size_t kField_FEKGEPDLOCE = 0x28u;
    static constexpr ::std::size_t kField_PPANBKDPFFK = 0x2Cu;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x30u;
    static constexpr ::std::size_t kField_GACEMBBAGMP = 0x38u;
    static constexpr ::std::size_t kField_PMOHKEDFGHP = 0x3Cu;
    static constexpr ::std::size_t kField_HBAHKBPHNNF = 0x3Du;
    static constexpr ::std::size_t kField_NGECMJGNLMJ = 0x40u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x44u;
    static constexpr ::std::size_t kField_KLOEJIMMPJM = 0x48u;
    static constexpr ::std::size_t kField_GLANPLEGMPG = 0x4Cu;
    static constexpr ::std::size_t kField_AOCLHNKNJHM = 0x50u;
    static constexpr ::std::size_t kField_PNJEGPAFNCI = 0x54u;
    static constexpr ::std::size_t kField_JBHIKEHKLLI = 0x58u;
    static constexpr ::std::size_t kField_KFIDBNDPNNI = 0x5Cu;
    static constexpr ::std::size_t kField_BNEPAJPMFEI = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE6650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMDBBACKCGI_TypeDefinitionIndex = 43851u;
#pragma pack(push, 1)
class GMDBBACKCGI : public ::Il2CppObject {
public:
    ::System::UInt32 JLOOPPGEADG; // 0x10
    ::System::UInt32 CEJEOLOFOBL; // 0x14
    ::std::uint8_t LBMFPCIBMAC[0x8]; // 0x18 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::RPG::Client::LittleGame::Match3::GridLocalPoint FJAFDAMHMBJ; // 0x20
    ::System::UInt32 BFHENMHNGFN; // 0x24
    ::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x28
    ::System::UInt32 PPANBKDPFFK; // 0x2C
    ::std::uint8_t PGJJCGGBCKK[0x8]; // 0x30 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::System::UInt32 GACEMBBAGMP; // 0x38
    ::System::Boolean PMOHKEDFGHP; // 0x3C
    ::System::Boolean HBAHKBPHNNF; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::RPG::Client::LittleGame::Match3::ViewMomentType NGECMJGNLMJ; // 0x40
    ::System::UInt32 DFEJABODPGM; // 0x44
    ::System::UInt32 KLOEJIMMPJM; // 0x48
    ::System::UInt32 GLANPLEGMPG; // 0x4C
    ::System::UInt32 AOCLHNKNJHM; // 0x50
    ::System::Single PNJEGPAFNCI; // 0x54
    ::System::UInt32 JBHIKEHKLLI; // 0x58
    ::System::UInt32 KFIDBNDPNNI; // 0x5C
    ::RPG::GameCore::Match3::PieceTag BNEPAJPMFEI; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMDBBACKCGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMDBBACKCGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMDBBACKCGI) == 0x68, "GMDBBACKCGI size mismatch");
static_assert(offsetof(GMDBBACKCGI, JLOOPPGEADG) == 0x10, "GMDBBACKCGI.JLOOPPGEADG offset mismatch");
static_assert(offsetof(GMDBBACKCGI, CEJEOLOFOBL) == 0x14, "GMDBBACKCGI.CEJEOLOFOBL offset mismatch");
static_assert(offsetof(GMDBBACKCGI, LBMFPCIBMAC) == 0x18, "GMDBBACKCGI.LBMFPCIBMAC offset mismatch");
static_assert(offsetof(GMDBBACKCGI, FJAFDAMHMBJ) == 0x20, "GMDBBACKCGI.FJAFDAMHMBJ offset mismatch");
static_assert(offsetof(GMDBBACKCGI, BFHENMHNGFN) == 0x24, "GMDBBACKCGI.BFHENMHNGFN offset mismatch");
static_assert(offsetof(GMDBBACKCGI, FEKGEPDLOCE) == 0x28, "GMDBBACKCGI.FEKGEPDLOCE offset mismatch");
static_assert(offsetof(GMDBBACKCGI, PPANBKDPFFK) == 0x2C, "GMDBBACKCGI.PPANBKDPFFK offset mismatch");
static_assert(offsetof(GMDBBACKCGI, PGJJCGGBCKK) == 0x30, "GMDBBACKCGI.PGJJCGGBCKK offset mismatch");
static_assert(offsetof(GMDBBACKCGI, GACEMBBAGMP) == 0x38, "GMDBBACKCGI.GACEMBBAGMP offset mismatch");
static_assert(offsetof(GMDBBACKCGI, PMOHKEDFGHP) == 0x3C, "GMDBBACKCGI.PMOHKEDFGHP offset mismatch");
static_assert(offsetof(GMDBBACKCGI, HBAHKBPHNNF) == 0x3D, "GMDBBACKCGI.HBAHKBPHNNF offset mismatch");
static_assert(offsetof(GMDBBACKCGI, NGECMJGNLMJ) == 0x40, "GMDBBACKCGI.NGECMJGNLMJ offset mismatch");
static_assert(offsetof(GMDBBACKCGI, DFEJABODPGM) == 0x44, "GMDBBACKCGI.DFEJABODPGM offset mismatch");
static_assert(offsetof(GMDBBACKCGI, KLOEJIMMPJM) == 0x48, "GMDBBACKCGI.KLOEJIMMPJM offset mismatch");
static_assert(offsetof(GMDBBACKCGI, GLANPLEGMPG) == 0x4C, "GMDBBACKCGI.GLANPLEGMPG offset mismatch");
static_assert(offsetof(GMDBBACKCGI, AOCLHNKNJHM) == 0x50, "GMDBBACKCGI.AOCLHNKNJHM offset mismatch");
static_assert(offsetof(GMDBBACKCGI, PNJEGPAFNCI) == 0x54, "GMDBBACKCGI.PNJEGPAFNCI offset mismatch");
static_assert(offsetof(GMDBBACKCGI, JBHIKEHKLLI) == 0x58, "GMDBBACKCGI.JBHIKEHKLLI offset mismatch");
static_assert(offsetof(GMDBBACKCGI, KFIDBNDPNNI) == 0x5C, "GMDBBACKCGI.KFIDBNDPNNI offset mismatch");
static_assert(offsetof(GMDBBACKCGI, BNEPAJPMFEI) == 0x60, "GMDBBACKCGI.BNEPAJPMFEI offset mismatch");
UNITYSDK_DIAG_POP
