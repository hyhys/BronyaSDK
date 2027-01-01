#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMCKLMNLANM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E79CEB0)
#define OMCKLMNLANM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E79D030)
#define OMCKLMNLANM_BAMBGLIILPD_OFFSET UNITYSDK_OFFSET(0x1E79D080)
#define OMCKLMNLANM_DAACLDMDDGL_OFFSET UNITYSDK_OFFSET(0x1E79D340)
#define OMCKLMNLANM_FMMPLIJPHAE_OFFSET UNITYSDK_OFFSET(0x1E79D470)
#define OMCKLMNLANM_DHKHJKKOMIC_OFFSET UNITYSDK_OFFSET(0x1E79D550)
#define OMCKLMNLANM_PEEFECIKEPF_OFFSET UNITYSDK_OFFSET(0x1E79D240)
#define OMCKLMNLANM_AIFHFFANEHP_OFFSET UNITYSDK_OFFSET(0x1E79D290)
#define OMCKLMNLANM_CCELIAIBAJD_OFFSET UNITYSDK_OFFSET(0x1E79D780)
#define OMCKLMNLANM_JBEDANGMJFG_OFFSET UNITYSDK_OFFSET(0x1E79D6D0)
#define OMCKLMNLANM_ENACDNJBOPB_OFFSET UNITYSDK_OFFSET(0x1E79D980)
#define OMCKLMNLANM_AOMGBAPLCDE_OFFSET UNITYSDK_OFFSET(0x1E79DB60)
#define OMCKLMNLANM_IJBANAKLDPG_OFFSET UNITYSDK_OFFSET(0x1E79DA80)
#define OMCKLMNLANM_BMIFOKDMMJK_OFFSET UNITYSDK_OFFSET(0x1E79D400)
#define OMCKLMNLANM_DBAPLAPKPDM_OFFSET UNITYSDK_OFFSET(0x1E79DBB0)
#define OMCKLMNLANM_FDMHNBFHLBA_OFFSET UNITYSDK_OFFSET(0x1E79DA50)
#define OMCKLMNLANM_GET_GAMEENTITY_OFFSET UNITYSDK_OFFSET(0x1E79DC50)
#define OMCKLMNLANM_SET_GAMEENTITY_OFFSET UNITYSDK_OFFSET(0x1E79DC60)
#define OMCKLMNLANM_LMOLBKBLANE_OFFSET UNITYSDK_OFFSET(0x1E79DC70)

namespace offsets {
struct OMCKLMNLANM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38900u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKMJBPIMPB = 0x10u;
    static constexpr ::std::size_t kField_BCAMPLPADOM = 0x18u;
    static constexpr ::std::size_t kField_PEICOKFOELE = 0x20u;
    static constexpr ::std::size_t kField_LLNEOAKBJIN = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::size_t kField_JECPJLNCIOA = 0x38u;
    static constexpr ::std::size_t kField_m_GameEntity_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x48u;
    static constexpr ::std::size_t kField_IHLPMGMBLFN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E79CEB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E79D030u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BAMBGLIILPD = 0x1E79D080u;
    static constexpr ::std::uintptr_t kRva_DAACLDMDDGL = 0x1E79D340u;
    static constexpr ::std::uintptr_t kRva_FMMPLIJPHAE = 0x1E79D470u;
    static constexpr ::std::uintptr_t kRva_DHKHJKKOMIC = 0x1E79D550u;
    static constexpr ::std::uintptr_t kRva_PEEFECIKEPF = 0x1E79D240u;
    static constexpr ::std::uintptr_t kRva_AIFHFFANEHP = 0x1E79D290u;
    static constexpr ::std::uintptr_t kRva_CCELIAIBAJD = 0x1E79D780u;
    static constexpr ::std::uintptr_t kRva_JBEDANGMJFG = 0x1E79D6D0u;
    static constexpr ::std::uintptr_t kRva_ENACDNJBOPB = 0x1E79D980u;
    static constexpr ::std::uintptr_t kRva_AOMGBAPLCDE = 0x1E79DB60u;
    static constexpr ::std::uintptr_t kRva_IJBANAKLDPG = 0x1E79DA80u;
    static constexpr ::std::uintptr_t kRva_BMIFOKDMMJK = 0x1E79D400u;
    static constexpr ::std::uintptr_t kRva_DBAPLAPKPDM = 0x1E79DBB0u;
    static constexpr ::std::uintptr_t kRva_FDMHNBFHLBA = 0x1E79DA50u;
    static constexpr ::std::uintptr_t kRva_get_GameEntity = 0x1E79DC50u;
    static constexpr ::std::uintptr_t kRva_set_GameEntity = 0x1E79DC60u;
    static constexpr ::std::uintptr_t kRva_LMOLBKBLANE = 0x1E79DC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMCKLMNLANM_TypeDefinitionIndex = 38900u;
#pragma pack(push, 1)
class OMCKLMNLANM : public ::Il2CppObject {
public:
    using u_u_c = ::OMCKLMNLANM__u_u_c;
    ::Il2CppList<::RPG::GameCore::CakeRaceActionBase*>* NOKMJBPIMPB; // 0x10
    ::GKBCHMEOCFE* BCAMPLPADOM; // 0x18
    ::Il2CppList<::EIKMDGNPFIF*>* PEICOKFOELE; // 0x20
    ::JJKPCPDIOCC* LLNEOAKBJIN; // 0x28
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x30
    ::Il2CppList<::MDEHBIFFHNB*>* JECPJLNCIOA; // 0x38
    ::IFBFJDCECML* m_GameEntity_k_u_BackingField; // 0x40
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x48
    ::System::Boolean IHLPMGMBLFN; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E79CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, ::GMIFBFGDGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E79D030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BAMBGLIILPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAMBGLIILPD { static constexpr ::std::uintptr_t rva = 0x1E79D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAMBGLIILPD"; using Fn = Fn_BAMBGLIILPD; };
    ::System::Void BAMBGLIILPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_BAMBGLIILPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_BAMBGLIILPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAACLDMDDGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAACLDMDDGL { static constexpr ::std::uintptr_t rva = 0x1E79D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAACLDMDDGL"; using Fn = Fn_DAACLDMDDGL; };
    ::System::Void DAACLDMDDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_DAACLDMDDGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_DAACLDMDDGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMMPLIJPHAE = ::System::Void (*)(void*, ::EIKMDGNPFIF*, const ::MethodInfo*);
    struct Hook_FMMPLIJPHAE { static constexpr ::std::uintptr_t rva = 0x1E79D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMPLIJPHAE"; using Fn = Fn_FMMPLIJPHAE; };
    ::System::Void FMMPLIJPHAE(::EIKMDGNPFIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_FMMPLIJPHAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIKMDGNPFIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_FMMPLIJPHAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHKHJKKOMIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHKHJKKOMIC { static constexpr ::std::uintptr_t rva = 0x1E79D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHKHJKKOMIC"; using Fn = Fn_DHKHJKKOMIC; };
    ::System::Void DHKHJKKOMIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_DHKHJKKOMIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_DHKHJKKOMIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEEFECIKEPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEEFECIKEPF { static constexpr ::std::uintptr_t rva = 0x1E79D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEFECIKEPF"; using Fn = Fn_PEEFECIKEPF; };
    ::System::Void PEEFECIKEPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_PEEFECIKEPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_PEEFECIKEPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIFHFFANEHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIFHFFANEHP { static constexpr ::std::uintptr_t rva = 0x1E79D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFHFFANEHP"; using Fn = Fn_AIFHFFANEHP; };
    ::System::Void AIFHFFANEHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_AIFHFFANEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_AIFHFFANEHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCELIAIBAJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCELIAIBAJD { static constexpr ::std::uintptr_t rva = 0x1E79D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCELIAIBAJD"; using Fn = Fn_CCELIAIBAJD; };
    ::System::Void CCELIAIBAJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_CCELIAIBAJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_CCELIAIBAJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBEDANGMJFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBEDANGMJFG { static constexpr ::std::uintptr_t rva = 0x1E79D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEDANGMJFG"; using Fn = Fn_JBEDANGMJFG; };
    ::System::Void JBEDANGMJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_JBEDANGMJFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_JBEDANGMJFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENACDNJBOPB = ::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason, const ::MethodInfo*);
    struct Hook_ENACDNJBOPB { static constexpr ::std::uintptr_t rva = 0x1E79D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENACDNJBOPB"; using Fn = Fn_ENACDNJBOPB; };
    ::System::Boolean ENACDNJBOPB(::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_ENACDNJBOPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_ENACDNJBOPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOMGBAPLCDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOMGBAPLCDE { static constexpr ::std::uintptr_t rva = 0x1E79DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOMGBAPLCDE"; using Fn = Fn_AOMGBAPLCDE; };
    ::System::Void AOMGBAPLCDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_AOMGBAPLCDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_AOMGBAPLCDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJBANAKLDPG = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason, const ::MethodInfo*);
    struct Hook_IJBANAKLDPG { static constexpr ::std::uintptr_t rva = 0x1E79DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJBANAKLDPG"; using Fn = Fn_IJBANAKLDPG; };
    ::System::Void IJBANAKLDPG(::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_IJBANAKLDPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_IJBANAKLDPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMIFOKDMMJK = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason, const ::MethodInfo*);
    struct Hook_BMIFOKDMMJK { static constexpr ::std::uintptr_t rva = 0x1E79D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMIFOKDMMJK"; using Fn = Fn_BMIFOKDMMJK; };
    ::System::Void BMIFOKDMMJK(::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_BMIFOKDMMJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_BMIFOKDMMJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBAPLAPKPDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBAPLAPKPDM { static constexpr ::std::uintptr_t rva = 0x1E79DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBAPLAPKPDM"; using Fn = Fn_DBAPLAPKPDM; };
    ::System::Void DBAPLAPKPDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_DBAPLAPKPDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_DBAPLAPKPDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDMHNBFHLBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDMHNBFHLBA { static constexpr ::std::uintptr_t rva = 0x1E79DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDMHNBFHLBA"; using Fn = Fn_FDMHNBFHLBA; };
    ::System::Boolean FDMHNBFHLBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_FDMHNBFHLBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_FDMHNBFHLBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameEntity = ::IFBFJDCECML* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameEntity { static constexpr ::std::uintptr_t rva = 0x1E79DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameEntity"; using Fn = Fn_get_GameEntity; };
    ::IFBFJDCECML* get_GameEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_GET_GAMEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFBFJDCECML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_GET_GAMEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameEntity = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_set_GameEntity { static constexpr ::std::uintptr_t rva = 0x1E79DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameEntity"; using Fn = Fn_set_GameEntity; };
    ::System::Void set_GameEntity(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_SET_GAMEENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_SET_GAMEENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMOLBKBLANE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LMOLBKBLANE { static constexpr ::std::uintptr_t rva = 0x1E79DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMOLBKBLANE"; using Fn = Fn_LMOLBKBLANE; };
    ::System::UInt32 LMOLBKBLANE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCKLMNLANM_LMOLBKBLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCKLMNLANM_LMOLBKBLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMCKLMNLANM) == 0x58, "OMCKLMNLANM size mismatch");
static_assert(offsetof(OMCKLMNLANM, NOKMJBPIMPB) == 0x10, "OMCKLMNLANM.NOKMJBPIMPB offset mismatch");
static_assert(offsetof(OMCKLMNLANM, BCAMPLPADOM) == 0x18, "OMCKLMNLANM.BCAMPLPADOM offset mismatch");
static_assert(offsetof(OMCKLMNLANM, PEICOKFOELE) == 0x20, "OMCKLMNLANM.PEICOKFOELE offset mismatch");
static_assert(offsetof(OMCKLMNLANM, LLNEOAKBJIN) == 0x28, "OMCKLMNLANM.LLNEOAKBJIN offset mismatch");
static_assert(offsetof(OMCKLMNLANM, PDENFEFCAGN) == 0x30, "OMCKLMNLANM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(OMCKLMNLANM, JECPJLNCIOA) == 0x38, "OMCKLMNLANM.JECPJLNCIOA offset mismatch");
static_assert(offsetof(OMCKLMNLANM, m_GameEntity_k_u_BackingField) == 0x40, "OMCKLMNLANM.m_GameEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(OMCKLMNLANM, EEFMDEHLLFI) == 0x48, "OMCKLMNLANM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(OMCKLMNLANM, IHLPMGMBLFN) == 0x50, "OMCKLMNLANM.IHLPMGMBLFN offset mismatch");
UNITYSDK_DIAG_POP
