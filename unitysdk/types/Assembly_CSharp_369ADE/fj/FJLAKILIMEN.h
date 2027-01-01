#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FJLAKILIMEN_LMIEIPAKDGC_OFFSET UNITYSDK_OFFSET(0x3074E40)
#define FJLAKILIMEN_PAKIJFOGOJF_OFFSET UNITYSDK_OFFSET(0x3074E50)

namespace offsets {
struct FJLAKILIMEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56711u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x0u;
    static constexpr ::std::size_t kField_HLDABCGMLEN = 0x8u;
    static constexpr ::std::size_t kField_JFCJNHNBMCB = 0x10u;
    static constexpr ::std::size_t kField_BICKCCGOKCE = 0x18u;
    static constexpr ::std::size_t kField_GHMBPGFLGKM = 0x20u;
    static constexpr ::std::size_t kField_AIJFGKGCGDI = 0x28u;
    static constexpr ::std::size_t kField_PKLIENJDEIH = 0x30u;
    static constexpr ::std::size_t kField_PBEJAEPALEI = 0x38u;
    static constexpr ::std::size_t kField_ILBFKHJONOI = 0x40u;
    static constexpr ::std::size_t kField_MMPHCDCGCKE = 0x48u;
    static constexpr ::std::size_t kField_LKLMCAKKGEP = 0x50u;
    static constexpr ::std::size_t kField_LKIELCNNLNL = 0x58u;
    static constexpr ::std::size_t kField_DEGHPAJIPFP = 0x60u;
    static constexpr ::std::size_t kField_CEKOBBDOINO = 0x68u;
    static constexpr ::std::size_t kField_IEEKAECICIF = 0x70u;
    static constexpr ::std::size_t kField_ECFJMELFHIO = 0x78u;
    static constexpr ::std::size_t kField_CILOCPLHJLK = 0x80u;
    static constexpr ::std::uintptr_t kRva_LMIEIPAKDGC = 0x3074E40u;
    static constexpr ::std::uintptr_t kRva_PAKIJFOGOJF = 0x3074E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJLAKILIMEN_TypeDefinitionIndex = 56711u;
#pragma pack(push, 1)
struct FJLAKILIMEN {
    ::System::Boolean MOKNCFJICIC; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::RPG::GameCore::FixPoint HLDABCGMLEN; // 0x8
    ::RPG::GameCore::FixPoint JFCJNHNBMCB; // 0x10
    ::RPG::GameCore::FixPoint BICKCCGOKCE; // 0x18
    ::RPG::GameCore::FixPoint GHMBPGFLGKM; // 0x20
    ::RPG::GameCore::FixPoint AIJFGKGCGDI; // 0x28
    ::RPG::GameCore::FixPoint PKLIENJDEIH; // 0x30
    ::RPG::GameCore::FixPoint PBEJAEPALEI; // 0x38
    ::RPG::GameCore::FixPoint ILBFKHJONOI; // 0x40
    ::RPG::GameCore::FixPoint MMPHCDCGCKE; // 0x48
    ::RPG::GameCore::FixPoint LKLMCAKKGEP; // 0x50
    ::RPG::GameCore::FixPoint LKIELCNNLNL; // 0x58
    ::RPG::GameCore::FixPoint DEGHPAJIPFP; // 0x60
    ::RPG::GameCore::FixPoint CEKOBBDOINO; // 0x68
    ::RPG::GameCore::FixPoint IEEKAECICIF; // 0x70
    ::RPG::GameCore::FixPoint ECFJMELFHIO; // 0x78
    ::RPG::GameCore::FixPoint CILOCPLHJLK; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LMIEIPAKDGC = ::System::Void (*)(void*, ::RPG::GameCore::AttackTypeMask, const ::MethodInfo*);
    struct Hook_LMIEIPAKDGC { static constexpr ::std::uintptr_t rva = 0x3074E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMIEIPAKDGC"; using Fn = Fn_LMIEIPAKDGC; };
    ::System::Void LMIEIPAKDGC(::RPG::GameCore::AttackTypeMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLAKILIMEN_LMIEIPAKDGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLAKILIMEN_LMIEIPAKDGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAKIJFOGOJF = ::RPG::GameCore::FixPoint (*)(void*, ::DEEJKBIMHAA*, ::System::Boolean, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_PAKIJFOGOJF { static constexpr ::std::uintptr_t rva = 0x3074E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKIJFOGOJF"; using Fn = Fn_PAKIJFOGOJF; };
    ::RPG::GameCore::FixPoint PAKIJFOGOJF(::DEEJKBIMHAA* a1, ::System::Boolean a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLAKILIMEN_PAKIJFOGOJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::DEEJKBIMHAA*, ::System::Boolean, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLAKILIMEN_PAKIJFOGOJF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJLAKILIMEN) == 0x88, "FJLAKILIMEN size mismatch");
static_assert(offsetof(FJLAKILIMEN, MOKNCFJICIC) == 0x0, "FJLAKILIMEN.MOKNCFJICIC offset mismatch");
static_assert(offsetof(FJLAKILIMEN, HLDABCGMLEN) == 0x8, "FJLAKILIMEN.HLDABCGMLEN offset mismatch");
static_assert(offsetof(FJLAKILIMEN, JFCJNHNBMCB) == 0x10, "FJLAKILIMEN.JFCJNHNBMCB offset mismatch");
static_assert(offsetof(FJLAKILIMEN, BICKCCGOKCE) == 0x18, "FJLAKILIMEN.BICKCCGOKCE offset mismatch");
static_assert(offsetof(FJLAKILIMEN, GHMBPGFLGKM) == 0x20, "FJLAKILIMEN.GHMBPGFLGKM offset mismatch");
static_assert(offsetof(FJLAKILIMEN, AIJFGKGCGDI) == 0x28, "FJLAKILIMEN.AIJFGKGCGDI offset mismatch");
static_assert(offsetof(FJLAKILIMEN, PKLIENJDEIH) == 0x30, "FJLAKILIMEN.PKLIENJDEIH offset mismatch");
static_assert(offsetof(FJLAKILIMEN, PBEJAEPALEI) == 0x38, "FJLAKILIMEN.PBEJAEPALEI offset mismatch");
static_assert(offsetof(FJLAKILIMEN, ILBFKHJONOI) == 0x40, "FJLAKILIMEN.ILBFKHJONOI offset mismatch");
static_assert(offsetof(FJLAKILIMEN, MMPHCDCGCKE) == 0x48, "FJLAKILIMEN.MMPHCDCGCKE offset mismatch");
static_assert(offsetof(FJLAKILIMEN, LKLMCAKKGEP) == 0x50, "FJLAKILIMEN.LKLMCAKKGEP offset mismatch");
static_assert(offsetof(FJLAKILIMEN, LKIELCNNLNL) == 0x58, "FJLAKILIMEN.LKIELCNNLNL offset mismatch");
static_assert(offsetof(FJLAKILIMEN, DEGHPAJIPFP) == 0x60, "FJLAKILIMEN.DEGHPAJIPFP offset mismatch");
static_assert(offsetof(FJLAKILIMEN, CEKOBBDOINO) == 0x68, "FJLAKILIMEN.CEKOBBDOINO offset mismatch");
static_assert(offsetof(FJLAKILIMEN, IEEKAECICIF) == 0x70, "FJLAKILIMEN.IEEKAECICIF offset mismatch");
static_assert(offsetof(FJLAKILIMEN, ECFJMELFHIO) == 0x78, "FJLAKILIMEN.ECFJMELFHIO offset mismatch");
static_assert(offsetof(FJLAKILIMEN, CILOCPLHJLK) == 0x80, "FJLAKILIMEN.CILOCPLHJLK offset mismatch");
UNITYSDK_DIAG_POP
