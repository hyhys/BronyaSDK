#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client {
namespace offsets {
struct Scene_InstanceArrayBehavior__EDECJGHIKOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74042u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJKMADJBGMJ = 0x0u;
    static constexpr ::std::size_t kField_GEJKNIMNLPD = 0x4u;
    static constexpr ::std::size_t kField_CECLKPKCDDD = 0x8u;
    static constexpr ::std::size_t kField_ACEJJKEBCLK = 0xCu;
    static constexpr ::std::size_t kField_IDCMICMJDMG = 0x10u;
    static constexpr ::std::size_t kField_JMEPIKAJEMH = 0x14u;
    static constexpr ::std::size_t kField_FFBBMKEELED = 0x24u;
    static constexpr ::std::size_t kField_NFLMENFMMOK = 0x28u;
    static constexpr ::std::size_t kField_NKNKJJNDFKK = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_InstanceArrayBehavior__EDECJGHIKOD_TypeDefinitionIndex = 74042u;
#pragma pack(push, 1)
struct Scene_InstanceArrayBehavior__EDECJGHIKOD {
    ::System::Single CJKMADJBGMJ; // 0x0
    ::System::Single GEJKNIMNLPD; // 0x4
    ::System::Single CECLKPKCDDD; // 0x8
    ::System::Single ACEJJKEBCLK; // 0xC
    ::System::Single IDCMICMJDMG; // 0x10
    ::UnityEngine::Color JMEPIKAJEMH; // 0x14
    ::System::Single FFBBMKEELED; // 0x24
    ::System::UInt32 NFLMENFMMOK; // 0x28
    ::System::Boolean NKNKJJNDFKK; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene_InstanceArrayBehavior__EDECJGHIKOD) == 0x30, "Scene_InstanceArrayBehavior__EDECJGHIKOD size mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__EDECJGHIKOD, CJKMADJBGMJ) == 0x0, "Scene_InstanceArrayBehavior__EDECJGHIKOD.CJKMADJBGMJ offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__EDECJGHIKOD, GEJKNIMNLPD) == 0x4, "Scene_InstanceArrayBehavior__EDECJGHIKOD.GEJKNIMNLPD offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__EDECJGHIKOD, CECLKPKCDDD) == 0x8, "Scene_InstanceArrayBehavior__EDECJGHIKOD.CECLKPKCDDD offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__EDECJGHIKOD, ACEJJKEBCLK) == 0xC, "Scene_InstanceArrayBehavior__EDECJGHIKOD.ACEJJKEBCLK offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__EDECJGHIKOD, IDCMICMJDMG) == 0x10, "Scene_InstanceArrayBehavior__EDECJGHIKOD.IDCMICMJDMG offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__EDECJGHIKOD, JMEPIKAJEMH) == 0x14, "Scene_InstanceArrayBehavior__EDECJGHIKOD.JMEPIKAJEMH offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__EDECJGHIKOD, FFBBMKEELED) == 0x24, "Scene_InstanceArrayBehavior__EDECJGHIKOD.FFBBMKEELED offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__EDECJGHIKOD, NFLMENFMMOK) == 0x28, "Scene_InstanceArrayBehavior__EDECJGHIKOD.NFLMENFMMOK offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__EDECJGHIKOD, NKNKJJNDFKK) == 0x2C, "Scene_InstanceArrayBehavior__EDECJGHIKOD.NKNKJJNDFKK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
