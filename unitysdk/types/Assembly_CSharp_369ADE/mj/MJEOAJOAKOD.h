#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAdventureTriggerMoveControlType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAdventureTriggerMovePathType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAdventureTriggerMoveRotateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MJEOAJOAKOD_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AFFD0)
#define MJEOAJOAKOD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC9AFDB0)

namespace offsets {
struct MJEOAJOAKOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59417u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFCELIGJDAD = 0x10u;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x18u;
    static constexpr ::std::size_t kField_PKMMBEABKFM = 0x20u;
    static constexpr ::std::size_t kField_AIFBNMPDJOO = 0x28u;
    static constexpr ::std::size_t kField_FKLBDDFFBMD = 0x30u;
    static constexpr ::std::size_t kField_DGIPOMANFEM = 0x34u;
    static constexpr ::std::size_t kField_LGIPANDLPFE = 0x38u;
    static constexpr ::std::size_t kField_MFOKFOOCHPA = 0x3Cu;
    static constexpr ::std::size_t kField_JIMGLCPCDDL = 0x40u;
    static constexpr ::std::size_t kField_CDPKHFMJBPF = 0x44u;
    static constexpr ::std::size_t kField_FFKGDIKMOBO = 0x48u;
    static constexpr ::std::size_t kField_IHKEHJCACDO = 0x4Cu;
    static constexpr ::std::size_t kField_DGLGPLADDFB = 0x50u;
    static constexpr ::std::size_t kField_HMFELPGGPMI = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9AFFD0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC9AFDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJEOAJOAKOD_TypeDefinitionIndex = 59417u;
#pragma pack(push, 1)
class MJEOAJOAKOD : public ::Il2CppObject {
public:
    ::RPG::Client::CameraBlendCurve* KFCELIGJDAD; // 0x10
    ::KFELGAIGHAP* MGJLINFADJK; // 0x18
    ::KFELGAIGHAP* PKMMBEABKFM; // 0x20
    ::KFELGAIGHAP* AIFBNMPDJOO; // 0x28
    ::System::Boolean FKLBDDFFBMD; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 DGIPOMANFEM; // 0x34
    ::RPG::GameCore::EAdventureTriggerMoveControlType LGIPANDLPFE; // 0x38
    ::System::Single MFOKFOOCHPA; // 0x3C
    ::RPG::GameCore::EAdventureTriggerMovePathType JIMGLCPCDDL; // 0x40
    ::System::UInt32 CDPKHFMJBPF; // 0x44
    ::RPG::GameCore::EAdventureTriggerMoveRotateType FFKGDIKMOBO; // 0x48
    ::System::UInt32 IHKEHJCACDO; // 0x4C
    ::System::Single DGLGPLADDFB; // 0x50
    ::UnityEngine::Vector3 HMFELPGGPMI; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9AFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEOAJOAKOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEOAJOAKOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC9AFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJEOAJOAKOD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJEOAJOAKOD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJEOAJOAKOD) == 0x60, "MJEOAJOAKOD size mismatch");
static_assert(offsetof(MJEOAJOAKOD, KFCELIGJDAD) == 0x10, "MJEOAJOAKOD.KFCELIGJDAD offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, MGJLINFADJK) == 0x18, "MJEOAJOAKOD.MGJLINFADJK offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, PKMMBEABKFM) == 0x20, "MJEOAJOAKOD.PKMMBEABKFM offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, AIFBNMPDJOO) == 0x28, "MJEOAJOAKOD.AIFBNMPDJOO offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, FKLBDDFFBMD) == 0x30, "MJEOAJOAKOD.FKLBDDFFBMD offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, DGIPOMANFEM) == 0x34, "MJEOAJOAKOD.DGIPOMANFEM offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, LGIPANDLPFE) == 0x38, "MJEOAJOAKOD.LGIPANDLPFE offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, MFOKFOOCHPA) == 0x3C, "MJEOAJOAKOD.MFOKFOOCHPA offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, JIMGLCPCDDL) == 0x40, "MJEOAJOAKOD.JIMGLCPCDDL offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, CDPKHFMJBPF) == 0x44, "MJEOAJOAKOD.CDPKHFMJBPF offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, FFKGDIKMOBO) == 0x48, "MJEOAJOAKOD.FFKGDIKMOBO offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, IHKEHJCACDO) == 0x4C, "MJEOAJOAKOD.IHKEHJCACDO offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, DGLGPLADDFB) == 0x50, "MJEOAJOAKOD.DGLGPLADDFB offset mismatch");
static_assert(offsetof(MJEOAJOAKOD, HMFELPGGPMI) == 0x54, "MJEOAJOAKOD.HMFELPGGPMI offset mismatch");
UNITYSDK_DIAG_POP
