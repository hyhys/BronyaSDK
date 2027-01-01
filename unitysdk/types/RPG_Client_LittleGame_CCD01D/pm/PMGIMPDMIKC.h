#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirEnchantmentType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirSlotType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PMGIMPDMIKC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA145E0)
#define PMGIMPDMIKC_MNDENOAHKAP_OFFSET UNITYSDK_OFFSET(0x1EA145D0)

namespace offsets {
struct PMGIMPDMIKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45366u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCLGGMAEMAO = 0x10u;
    static constexpr ::std::size_t kField_JIILNFBDFDK = 0x18u;
    static constexpr ::std::size_t kField_NPKPNMLFOCA = 0x20u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x2Cu;
    static constexpr ::std::size_t kField_DIBNINJBFHN = 0x30u;
    static constexpr ::std::size_t kField_DDPBPJMBFMH = 0x38u;
    static constexpr ::std::size_t kField_CCBIIDDBFGK = 0x40u;
    static constexpr ::std::size_t kField_EEFIPNFMELC = 0x44u;
    static constexpr ::std::size_t kField_NBFOFKGNNIO = 0x48u;
    static constexpr ::std::size_t kField_EPKJNNKPIPI = 0x50u;
    static constexpr ::std::size_t kField_FIDNHPLBGAO = 0x58u;
    static constexpr ::std::size_t kField_KIEICALFCEM = 0x60u;
    static constexpr ::std::size_t kField_OMFNPCMGBHF = 0x68u;
    static constexpr ::std::size_t kField_MPADIDFJBEF = 0x78u;
    static constexpr ::std::size_t kField_DHMPEOAJCCK = 0x80u;
    static constexpr ::std::size_t kField_CLNMPKLGCIH = 0x88u;
    static constexpr ::std::size_t kField_NCCJHHCGFHF = 0x90u;
    static constexpr ::std::size_t kField_JLPCCEMMJKG = 0x94u;
    static constexpr ::std::size_t kField_BKEHIGDONML = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA145E0u;
    static constexpr ::std::uintptr_t kRva_MNDENOAHKAP = 0x1EA145D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMGIMPDMIKC_TypeDefinitionIndex = 45366u;
#pragma pack(push, 1)
class PMGIMPDMIKC : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* DCLGGMAEMAO; // 0x10
    ::Il2CppArray<::IJLIGGBIDBA*>* JIILNFBDFDK; // 0x18
    ::UnityEngine::Vector3 NPKPNMLFOCA; // 0x20
    ::System::UInt32 AAGKEBFHLMC; // 0x2C
    ::RPG::GameCore::FixPoint DIBNINJBFHN; // 0x30
    ::RPG::GameCore::FixPoint DDPBPJMBFMH; // 0x38
    ::RPG::GameCore::PixAirEnchantmentType CCBIIDDBFGK; // 0x40
    ::System::Int32 EEFIPNFMELC; // 0x44
    ::System::Int32 NBFOFKGNNIO; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::FixPoint EPKJNNKPIPI; // 0x50
    ::RPG::GameCore::FixPoint FIDNHPLBGAO; // 0x58
    ::RPG::GameCore::FixPoint KIEICALFCEM; // 0x60
    ::UnityEngine::Quaternion OMFNPCMGBHF; // 0x68
    ::RPG::GameCore::PixAirSlotType MPADIDFJBEF; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::GameCore::FixPoint DHMPEOAJCCK; // 0x80
    ::RPG::GameCore::FixPoint CLNMPKLGCIH; // 0x88
    ::System::Boolean NCCJHHCGFHF; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::UnityEngine::Vector3 JLPCCEMMJKG; // 0x94
    ::RPG::GameCore::FixPoint BKEHIGDONML; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA145E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMGIMPDMIKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMGIMPDMIKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNDENOAHKAP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNDENOAHKAP { static constexpr ::std::uintptr_t rva = 0x1EA145D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDENOAHKAP"; using Fn = Fn_MNDENOAHKAP; };
    ::System::Int32 MNDENOAHKAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMGIMPDMIKC_MNDENOAHKAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMGIMPDMIKC_MNDENOAHKAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMGIMPDMIKC) == 0xA8, "PMGIMPDMIKC size mismatch");
static_assert(offsetof(PMGIMPDMIKC, DCLGGMAEMAO) == 0x10, "PMGIMPDMIKC.DCLGGMAEMAO offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, JIILNFBDFDK) == 0x18, "PMGIMPDMIKC.JIILNFBDFDK offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, NPKPNMLFOCA) == 0x20, "PMGIMPDMIKC.NPKPNMLFOCA offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, AAGKEBFHLMC) == 0x2C, "PMGIMPDMIKC.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, DIBNINJBFHN) == 0x30, "PMGIMPDMIKC.DIBNINJBFHN offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, DDPBPJMBFMH) == 0x38, "PMGIMPDMIKC.DDPBPJMBFMH offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, CCBIIDDBFGK) == 0x40, "PMGIMPDMIKC.CCBIIDDBFGK offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, EEFIPNFMELC) == 0x44, "PMGIMPDMIKC.EEFIPNFMELC offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, NBFOFKGNNIO) == 0x48, "PMGIMPDMIKC.NBFOFKGNNIO offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, EPKJNNKPIPI) == 0x50, "PMGIMPDMIKC.EPKJNNKPIPI offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, FIDNHPLBGAO) == 0x58, "PMGIMPDMIKC.FIDNHPLBGAO offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, KIEICALFCEM) == 0x60, "PMGIMPDMIKC.KIEICALFCEM offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, OMFNPCMGBHF) == 0x68, "PMGIMPDMIKC.OMFNPCMGBHF offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, MPADIDFJBEF) == 0x78, "PMGIMPDMIKC.MPADIDFJBEF offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, DHMPEOAJCCK) == 0x80, "PMGIMPDMIKC.DHMPEOAJCCK offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, CLNMPKLGCIH) == 0x88, "PMGIMPDMIKC.CLNMPKLGCIH offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, NCCJHHCGFHF) == 0x90, "PMGIMPDMIKC.NCCJHHCGFHF offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, JLPCCEMMJKG) == 0x94, "PMGIMPDMIKC.JLPCCEMMJKG offset mismatch");
static_assert(offsetof(PMGIMPDMIKC, BKEHIGDONML) == 0xA0, "PMGIMPDMIKC.BKEHIGDONML offset mismatch");
UNITYSDK_DIAG_POP
