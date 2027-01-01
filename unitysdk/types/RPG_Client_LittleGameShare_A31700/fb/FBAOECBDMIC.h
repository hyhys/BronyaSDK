#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/bo/BossSkillProgressType.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/bo/BossSkillViewType.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/fb/FBAOECBDMIC__RF_BossSkillProgressComponent.h"

#define FBAOECBDMIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D5E80)
#define FBAOECBDMIC_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E5D5400)
#define FBAOECBDMIC_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E5D5410)
#define FBAOECBDMIC_PBGHPGCHJKC_OFFSET UNITYSDK_OFFSET(0x1E5D5450)
#define FBAOECBDMIC_MCNDCHIANHE_OFFSET UNITYSDK_OFFSET(0x1E5D5460)
#define FBAOECBDMIC_OMNAOMBCKCN_OFFSET UNITYSDK_OFFSET(0x1E5D54B0)
#define FBAOECBDMIC_FHLBOJCBIAN_OFFSET UNITYSDK_OFFSET(0x1E5D54C0)
#define FBAOECBDMIC_BOKNDPIDOCC_OFFSET UNITYSDK_OFFSET(0x1E5D5510)
#define FBAOECBDMIC_ICKEPGMINBO_OFFSET UNITYSDK_OFFSET(0x1E5D5520)
#define FBAOECBDMIC_LLIBOGNNFFE_OFFSET UNITYSDK_OFFSET(0x1E5D5570)
#define FBAOECBDMIC_ONGAAGOFGHK_OFFSET UNITYSDK_OFFSET(0x1E5D5580)
#define FBAOECBDMIC_ANKBEDEEDAB_OFFSET UNITYSDK_OFFSET(0x1E5D55E0)
#define FBAOECBDMIC_EHOPKMIKLPC_OFFSET UNITYSDK_OFFSET(0x1E5D55F0)
#define FBAOECBDMIC_PGCBPNFMBGH_OFFSET UNITYSDK_OFFSET(0x1E5D5650)
#define FBAOECBDMIC_HJLIFHJKBFH_OFFSET UNITYSDK_OFFSET(0x1E5D5660)
#define FBAOECBDMIC_OEOPHFDJJGM_OFFSET UNITYSDK_OFFSET(0x1E5D56B0)
#define FBAOECBDMIC_AEGNGEDHALI_OFFSET UNITYSDK_OFFSET(0x1E5D56C0)
#define FBAOECBDMIC_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E5D5710)
#define FBAOECBDMIC_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E5D5A60)
#define FBAOECBDMIC_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E5D5D80)
#define FBAOECBDMIC_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E5D5DE0)
#define FBAOECBDMIC_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E5D5E30)

namespace offsets {
struct FBAOECBDMIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38661u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEOCHCBMOCB = 0x10u;
    static constexpr ::std::size_t kField_GCLEKBBFBEN = 0x18u;
    static constexpr ::std::size_t kField_IEGOFDNIPCF = 0x20u;
    static constexpr ::std::size_t kField_IGAHPNMCPKJ = 0x24u;
    static constexpr ::std::size_t kField_OKMPAAEPNJN = 0x28u;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x29u;
    static constexpr ::std::size_t kField_JEBMNGIHDMK = 0x2Au;
    static constexpr ::std::size_t kField_JHOJKJBKKDH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D5E80u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E5D5400u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E5D5410u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_PBGHPGCHJKC = 0x1E5D5450u;
    static constexpr ::std::uintptr_t kRva_MCNDCHIANHE = 0x1E5D5460u;
    static constexpr ::std::uintptr_t kRva_OMNAOMBCKCN = 0x1E5D54B0u;
    static constexpr ::std::uintptr_t kRva_FHLBOJCBIAN = 0x1E5D54C0u;
    static constexpr ::std::uintptr_t kRva_BOKNDPIDOCC = 0x1E5D5510u;
    static constexpr ::std::uintptr_t kRva_ICKEPGMINBO = 0x1E5D5520u;
    static constexpr ::std::uintptr_t kRva_LLIBOGNNFFE = 0x1E5D5570u;
    static constexpr ::std::uintptr_t kRva_ONGAAGOFGHK = 0x1E5D5580u;
    static constexpr ::std::uintptr_t kRva_ANKBEDEEDAB = 0x1E5D55E0u;
    static constexpr ::std::uintptr_t kRva_EHOPKMIKLPC = 0x1E5D55F0u;
    static constexpr ::std::uintptr_t kRva_PGCBPNFMBGH = 0x1E5D5650u;
    static constexpr ::std::uintptr_t kRva_HJLIFHJKBFH = 0x1E5D5660u;
    static constexpr ::std::uintptr_t kRva_OEOPHFDJJGM = 0x1E5D56B0u;
    static constexpr ::std::uintptr_t kRva_AEGNGEDHALI = 0x1E5D56C0u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E5D5710u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E5D5A60u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E5D5D80u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E5D5DE0u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E5D5E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBAOECBDMIC_TypeDefinitionIndex = 38661u;
#pragma pack(push, 1)
class FBAOECBDMIC : public ::Il2CppObject {
public:
    using RF_BossSkillProgressComponent = ::FBAOECBDMIC__RF_BossSkillProgressComponent;
    ::System::UInt64 JEOCHCBMOCB; // 0x10
    ::System::UInt64 GCLEKBBFBEN; // 0x18
    ::System::Int32 IEGOFDNIPCF; // 0x20
    ::System::Int32 IGAHPNMCPKJ; // 0x24
    ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillProgressType OKMPAAEPNJN; // 0x28
    ::FBAOECBDMIC__RF_BossSkillProgressComponent HFKLFHBEDEM; // 0x29
    ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillViewType JEBMNGIHDMK; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 JHOJKJBKKDH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E5D5400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E5D5410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PBGHPGCHJKC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PBGHPGCHJKC { static constexpr ::std::uintptr_t rva = 0x1E5D5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBGHPGCHJKC"; using Fn = Fn_PBGHPGCHJKC; };
    ::System::UInt32 PBGHPGCHJKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_PBGHPGCHJKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_PBGHPGCHJKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCNDCHIANHE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MCNDCHIANHE { static constexpr ::std::uintptr_t rva = 0x1E5D5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCNDCHIANHE"; using Fn = Fn_MCNDCHIANHE; };
    ::System::Void MCNDCHIANHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_MCNDCHIANHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_MCNDCHIANHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMNAOMBCKCN = ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillProgressType (*)(void*, const ::MethodInfo*);
    struct Hook_OMNAOMBCKCN { static constexpr ::std::uintptr_t rva = 0x1E5D54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMNAOMBCKCN"; using Fn = Fn_OMNAOMBCKCN; };
    ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillProgressType OMNAOMBCKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_OMNAOMBCKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillProgressType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_OMNAOMBCKCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLBOJCBIAN = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillProgressType, const ::MethodInfo*);
    struct Hook_FHLBOJCBIAN { static constexpr ::std::uintptr_t rva = 0x1E5D54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLBOJCBIAN"; using Fn = Fn_FHLBOJCBIAN; };
    ::System::Void FHLBOJCBIAN(::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillProgressType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_FHLBOJCBIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillProgressType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_FHLBOJCBIAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOKNDPIDOCC = ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillViewType (*)(void*, const ::MethodInfo*);
    struct Hook_BOKNDPIDOCC { static constexpr ::std::uintptr_t rva = 0x1E5D5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOKNDPIDOCC"; using Fn = Fn_BOKNDPIDOCC; };
    ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillViewType BOKNDPIDOCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_BOKNDPIDOCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillViewType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_BOKNDPIDOCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICKEPGMINBO = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillViewType, const ::MethodInfo*);
    struct Hook_ICKEPGMINBO { static constexpr ::std::uintptr_t rva = 0x1E5D5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKEPGMINBO"; using Fn = Fn_ICKEPGMINBO; };
    ::System::Void ICKEPGMINBO(::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillViewType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_ICKEPGMINBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::BossSkillViewType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_ICKEPGMINBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLIBOGNNFFE = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_LLIBOGNNFFE { static constexpr ::std::uintptr_t rva = 0x1E5D5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLIBOGNNFFE"; using Fn = Fn_LLIBOGNNFFE; };
    ::System::UInt64 LLIBOGNNFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_LLIBOGNNFFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_LLIBOGNNFFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONGAAGOFGHK = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ONGAAGOFGHK { static constexpr ::std::uintptr_t rva = 0x1E5D5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGAAGOFGHK"; using Fn = Fn_ONGAAGOFGHK; };
    ::System::Void ONGAAGOFGHK(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_ONGAAGOFGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_ONGAAGOFGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANKBEDEEDAB = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ANKBEDEEDAB { static constexpr ::std::uintptr_t rva = 0x1E5D55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKBEDEEDAB"; using Fn = Fn_ANKBEDEEDAB; };
    ::System::UInt64 ANKBEDEEDAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_ANKBEDEEDAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_ANKBEDEEDAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHOPKMIKLPC = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_EHOPKMIKLPC { static constexpr ::std::uintptr_t rva = 0x1E5D55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHOPKMIKLPC"; using Fn = Fn_EHOPKMIKLPC; };
    ::System::Void EHOPKMIKLPC(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_EHOPKMIKLPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_EHOPKMIKLPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGCBPNFMBGH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBPNFMBGH { static constexpr ::std::uintptr_t rva = 0x1E5D5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBPNFMBGH"; using Fn = Fn_PGCBPNFMBGH; };
    ::System::Int32 PGCBPNFMBGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_PGCBPNFMBGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_PGCBPNFMBGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJLIFHJKBFH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HJLIFHJKBFH { static constexpr ::std::uintptr_t rva = 0x1E5D5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLIFHJKBFH"; using Fn = Fn_HJLIFHJKBFH; };
    ::System::Void HJLIFHJKBFH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_HJLIFHJKBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_HJLIFHJKBFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEOPHFDJJGM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OEOPHFDJJGM { static constexpr ::std::uintptr_t rva = 0x1E5D56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEOPHFDJJGM"; using Fn = Fn_OEOPHFDJJGM; };
    ::System::Int32 OEOPHFDJJGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_OEOPHFDJJGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_OEOPHFDJJGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEGNGEDHALI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AEGNGEDHALI { static constexpr ::std::uintptr_t rva = 0x1E5D56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGNGEDHALI"; using Fn = Fn_AEGNGEDHALI; };
    ::System::Void AEGNGEDHALI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_AEGNGEDHALI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_AEGNGEDHALI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E5D5710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E5D5A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E5D5D80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::FBAOECBDMIC__RF_BossSkillProgressComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E5D5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::FBAOECBDMIC__RF_BossSkillProgressComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FBAOECBDMIC__RF_BossSkillProgressComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E5D5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAOECBDMIC_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAOECBDMIC_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBAOECBDMIC) == 0x30, "FBAOECBDMIC size mismatch");
static_assert(offsetof(FBAOECBDMIC, JEOCHCBMOCB) == 0x10, "FBAOECBDMIC.JEOCHCBMOCB offset mismatch");
static_assert(offsetof(FBAOECBDMIC, GCLEKBBFBEN) == 0x18, "FBAOECBDMIC.GCLEKBBFBEN offset mismatch");
static_assert(offsetof(FBAOECBDMIC, IEGOFDNIPCF) == 0x20, "FBAOECBDMIC.IEGOFDNIPCF offset mismatch");
static_assert(offsetof(FBAOECBDMIC, IGAHPNMCPKJ) == 0x24, "FBAOECBDMIC.IGAHPNMCPKJ offset mismatch");
static_assert(offsetof(FBAOECBDMIC, OKMPAAEPNJN) == 0x28, "FBAOECBDMIC.OKMPAAEPNJN offset mismatch");
static_assert(offsetof(FBAOECBDMIC, HFKLFHBEDEM) == 0x29, "FBAOECBDMIC.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(FBAOECBDMIC, JEBMNGIHDMK) == 0x2A, "FBAOECBDMIC.JEBMNGIHDMK offset mismatch");
static_assert(offsetof(FBAOECBDMIC, JHOJKJBKKDH) == 0x2C, "FBAOECBDMIC.JHOJKJBKKDH offset mismatch");
UNITYSDK_DIAG_POP
