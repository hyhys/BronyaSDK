#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct IBMCNLIKBKL__IEJAFDNCJJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88439u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x0u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x8u;
    static constexpr ::std::size_t kField_GNOKDJHJJAB = 0x10u;
    static constexpr ::std::size_t kField_LAHJNAANILG = 0x18u;
    static constexpr ::std::size_t kField_LMBAPELLCMH = 0x24u;
    static constexpr ::std::size_t kField_FMJPMFEDIJL = 0x28u;
    static constexpr ::std::size_t kField_GCHONPLAABC = 0x30u;
    static constexpr ::std::size_t kField_KIJHAOHKNMN = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBMCNLIKBKL__IEJAFDNCJJK_TypeDefinitionIndex = 88439u;
#pragma pack(push, 1)
struct IBMCNLIKBKL__IEJAFDNCJJK {
    ::System::Int32 HFLDHJHJNCF; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* GMPGDEINODK; // 0x8
    ::UnityEngine::Transform* GNOKDJHJJAB; // 0x10
    ::UnityEngine::Vector3 LAHJNAANILG; // 0x18
    ::System::Single LMBAPELLCMH; // 0x24
    ::UnityEngine::Rendering::BatchAnimationInstance* FMJPMFEDIJL; // 0x28
    ::RPG::Client::BAPartVariantRes* GCHONPLAABC; // 0x30
    ::PKBGGDEPGDO* KIJHAOHKNMN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBMCNLIKBKL__IEJAFDNCJJK) == 0x40, "IBMCNLIKBKL__IEJAFDNCJJK size mismatch");
static_assert(offsetof(IBMCNLIKBKL__IEJAFDNCJJK, HFLDHJHJNCF) == 0x0, "IBMCNLIKBKL__IEJAFDNCJJK.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__IEJAFDNCJJK, GMPGDEINODK) == 0x8, "IBMCNLIKBKL__IEJAFDNCJJK.GMPGDEINODK offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__IEJAFDNCJJK, GNOKDJHJJAB) == 0x10, "IBMCNLIKBKL__IEJAFDNCJJK.GNOKDJHJJAB offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__IEJAFDNCJJK, LAHJNAANILG) == 0x18, "IBMCNLIKBKL__IEJAFDNCJJK.LAHJNAANILG offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__IEJAFDNCJJK, LMBAPELLCMH) == 0x24, "IBMCNLIKBKL__IEJAFDNCJJK.LMBAPELLCMH offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__IEJAFDNCJJK, FMJPMFEDIJL) == 0x28, "IBMCNLIKBKL__IEJAFDNCJJK.FMJPMFEDIJL offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__IEJAFDNCJJK, GCHONPLAABC) == 0x30, "IBMCNLIKBKL__IEJAFDNCJJK.GCHONPLAABC offset mismatch");
static_assert(offsetof(IBMCNLIKBKL__IEJAFDNCJJK, KIJHAOHKNMN) == 0x38, "IBMCNLIKBKL__IEJAFDNCJJK.KIJHAOHKNMN offset mismatch");
UNITYSDK_DIAG_POP
