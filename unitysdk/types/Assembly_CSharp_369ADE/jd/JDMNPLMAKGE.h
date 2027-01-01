#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JDMNPLMAKGE_LOEOILGHEEP_OFFSET UNITYSDK_OFFSET(0x15980)
#define JDMNPLMAKGE_DMAIICFHMFD_OFFSET UNITYSDK_OFFSET(0x15990)
#define JDMNPLMAKGE_BFKDBGMADKP_OFFSET UNITYSDK_OFFSET(0x159A0)
#define JDMNPLMAKGE_BIOGBGLMBHB_OFFSET UNITYSDK_OFFSET(0x159B0)
#define JDMNPLMAKGE_EELGKPGOMGC_OFFSET UNITYSDK_OFFSET(0xC000E50)
#define JDMNPLMAKGE_HNFKDENOAJK_OFFSET UNITYSDK_OFFSET(0x159E0)

namespace offsets {
struct JDMNPLMAKGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56718u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIFKEKCELFB = 0x0u;
    static constexpr ::std::size_t kField_PAIECOBACKB = 0x4u;
    static constexpr ::std::size_t kField_MDKBODIBCDC = 0x8u;
    static constexpr ::std::size_t kField_ELIFOHAHNHA = 0xCu;
    static constexpr ::std::size_t kField_GNJLNCCPFOG = 0x10u;
    static constexpr ::std::size_t kField_ACGINICEHML = 0x14u;
    static constexpr ::std::size_t kField_PMPIDAPFIHE = 0x20u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x30u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x38u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x3Cu;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x40u;
    static constexpr ::std::size_t kField_JECHCGIBKCH = 0x44u;
    static constexpr ::std::size_t kField_ENNKPIBOJLE = 0x48u;
    static constexpr ::std::size_t kField_GCMDDOMIPPH = 0x58u;
    static constexpr ::std::size_t kField_CPFEDPAGDFF = 0x59u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x60u;
    static constexpr ::std::size_t kField_MCKNKIMMPCC = 0x68u;
    static constexpr ::std::size_t kField_PGANAAKKMOA = 0x78u;
    static constexpr ::std::size_t kField_LIHDDCJDALN = 0x88u;
    static constexpr ::std::size_t kField_HFBFNLKGIDN = 0x90u;
    static constexpr ::std::size_t kField_MAOMFGBJACJ = 0x98u;
    static constexpr ::std::size_t kField_DOGLPHFNGPK = 0xA0u;
    static constexpr ::std::size_t kField_OCMJCIFFBHF = 0xA8u;
    static constexpr ::std::size_t kField_EGGMAJKNIGC = 0xB0u;
    static constexpr ::std::size_t kField_NHBHKLEFHLJ = 0xB1u;
    static constexpr ::std::uintptr_t kRva_LOEOILGHEEP = 0x15980u;
    static constexpr ::std::uintptr_t kRva_DMAIICFHMFD = 0x15990u;
    static constexpr ::std::uintptr_t kRva_BFKDBGMADKP = 0x159A0u;
    static constexpr ::std::uintptr_t kRva_BIOGBGLMBHB = 0x159B0u;
    static constexpr ::std::uintptr_t kRva_EELGKPGOMGC = 0xC000E50u;
    static constexpr ::std::uintptr_t kRva_HNFKDENOAJK = 0x159E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDMNPLMAKGE_TypeDefinitionIndex = 56718u;
#pragma pack(push, 1)
struct JDMNPLMAKGE {
    ::RPG::GameCore::AttackType HIFKEKCELFB; // 0x0
    ::RPG::GameCore::AttackDamageType PAIECOBACKB; // 0x4
    ::System::Single MDKBODIBCDC; // 0x8
    ::System::Single ELIFOHAHNHA; // 0xC
    ::System::Single GNJLNCCPFOG; // 0x10
    ::RPG::MVector3 ACGINICEHML; // 0x14
    ::RPG::MVector3 PMPIDAPFIHE; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* IFNAGLOMHBK; // 0x30
    ::RPG::GameCore::TeamType BEGKIKOGEOD; // 0x38
    ::System::Single IEHPFADHJFD; // 0x3C
    ::System::Single NEMDKBKDFDN; // 0x40
    ::System::Boolean JECHCGIBKCH; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPG::Client::TextID ENNKPIBOJLE; // 0x48
    ::System::Boolean GCMDDOMIPPH; // 0x58
    ::System::Boolean CPFEDPAGDFF; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::System::String* HFLDHJHJNCF; // 0x60
    ::RPG::MVector3 MCKNKIMMPCC; // 0x68
    ::std::uint8_t _pad_0x74[0x4];
    ::std::uint8_t PGANAAKKMOA[0x10]; // 0x78 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t LIHDDCJDALN[0x8]; // 0x88 (opaque: System.Nullable<System.UInt32>)
    ::System::Single HFBFNLKGIDN; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::String* MAOMFGBJACJ; // 0x98
    ::std::uint8_t DOGLPHFNGPK[0x8]; // 0xA0 (opaque: System.Nullable<RPG.GameCore.ElementDamageType>)
    ::System::String* OCMJCIFFBHF; // 0xA8
    ::System::Boolean EGGMAJKNIGC; // 0xB0
    ::System::Boolean NHBHKLEFHLJ; // 0xB1
    ::std::uint8_t _tail_pad_0xB2[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LOEOILGHEEP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LOEOILGHEEP { static constexpr ::std::uintptr_t rva = 0x15980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOEOILGHEEP"; using Fn = Fn_LOEOILGHEEP; };
    ::System::Void LOEOILGHEEP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::DamageDisplayData* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNPLMAKGE_LOEOILGHEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNPLMAKGE_LOEOILGHEEP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DMAIICFHMFD = ::System::Void (*)(void*, ::AHPGNJNPGPA*, const ::MethodInfo*);
    struct Hook_DMAIICFHMFD { static constexpr ::std::uintptr_t rva = 0x15990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAIICFHMFD"; using Fn = Fn_DMAIICFHMFD; };
    ::System::Void DMAIICFHMFD(::AHPGNJNPGPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNPLMAKGE_DMAIICFHMFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHPGNJNPGPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNPLMAKGE_DMAIICFHMFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFKDBGMADKP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BFKDBGMADKP { static constexpr ::std::uintptr_t rva = 0x159A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFKDBGMADKP"; using Fn = Fn_BFKDBGMADKP; };
    ::System::Void BFKDBGMADKP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::DamageDisplayData* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNPLMAKGE_BFKDBGMADKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNPLMAKGE_BFKDBGMADKP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BIOGBGLMBHB = ::RPG::MVector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BIOGBGLMBHB { static constexpr ::std::uintptr_t rva = 0x159B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOGBGLMBHB"; using Fn = Fn_BIOGBGLMBHB; };
    ::RPG::MVector3 BIOGBGLMBHB(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::DamageDisplayData* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNPLMAKGE_BIOGBGLMBHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNPLMAKGE_BIOGBGLMBHB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EELGKPGOMGC = ::RPG::MVector3 (*)(::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_EELGKPGOMGC { static constexpr ::std::uintptr_t rva = 0xC000E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EELGKPGOMGC"; using Fn = Fn_EELGKPGOMGC; };
    static ::RPG::MVector3 EELGKPGOMGC(::RPG::GameCore::DamageDisplayData* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNPLMAKGE_EELGKPGOMGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNPLMAKGE_EELGKPGOMGC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HNFKDENOAJK = ::RPG::MVector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_HNFKDENOAJK { static constexpr ::std::uintptr_t rva = 0x159E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNFKDENOAJK"; using Fn = Fn_HNFKDENOAJK; };
    ::RPG::MVector3 HNFKDENOAJK(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::DamageDisplayData* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMNPLMAKGE_HNFKDENOAJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::DamageDisplayData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMNPLMAKGE_HNFKDENOAJK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDMNPLMAKGE) == 0xB8, "JDMNPLMAKGE size mismatch");
static_assert(offsetof(JDMNPLMAKGE, HIFKEKCELFB) == 0x0, "JDMNPLMAKGE.HIFKEKCELFB offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, PAIECOBACKB) == 0x4, "JDMNPLMAKGE.PAIECOBACKB offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, MDKBODIBCDC) == 0x8, "JDMNPLMAKGE.MDKBODIBCDC offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, ELIFOHAHNHA) == 0xC, "JDMNPLMAKGE.ELIFOHAHNHA offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, GNJLNCCPFOG) == 0x10, "JDMNPLMAKGE.GNJLNCCPFOG offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, ACGINICEHML) == 0x14, "JDMNPLMAKGE.ACGINICEHML offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, PMPIDAPFIHE) == 0x20, "JDMNPLMAKGE.PMPIDAPFIHE offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, IFNAGLOMHBK) == 0x30, "JDMNPLMAKGE.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, BEGKIKOGEOD) == 0x38, "JDMNPLMAKGE.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, IEHPFADHJFD) == 0x3C, "JDMNPLMAKGE.IEHPFADHJFD offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, NEMDKBKDFDN) == 0x40, "JDMNPLMAKGE.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, JECHCGIBKCH) == 0x44, "JDMNPLMAKGE.JECHCGIBKCH offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, ENNKPIBOJLE) == 0x48, "JDMNPLMAKGE.ENNKPIBOJLE offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, GCMDDOMIPPH) == 0x58, "JDMNPLMAKGE.GCMDDOMIPPH offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, CPFEDPAGDFF) == 0x59, "JDMNPLMAKGE.CPFEDPAGDFF offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, HFLDHJHJNCF) == 0x60, "JDMNPLMAKGE.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, MCKNKIMMPCC) == 0x68, "JDMNPLMAKGE.MCKNKIMMPCC offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, PGANAAKKMOA) == 0x78, "JDMNPLMAKGE.PGANAAKKMOA offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, LIHDDCJDALN) == 0x88, "JDMNPLMAKGE.LIHDDCJDALN offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, HFBFNLKGIDN) == 0x90, "JDMNPLMAKGE.HFBFNLKGIDN offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, MAOMFGBJACJ) == 0x98, "JDMNPLMAKGE.MAOMFGBJACJ offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, DOGLPHFNGPK) == 0xA0, "JDMNPLMAKGE.DOGLPHFNGPK offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, OCMJCIFFBHF) == 0xA8, "JDMNPLMAKGE.OCMJCIFFBHF offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, EGGMAJKNIGC) == 0xB0, "JDMNPLMAKGE.EGGMAJKNIGC offset mismatch");
static_assert(offsetof(JDMNPLMAKGE, NHBHKLEFHLJ) == 0xB1, "JDMNPLMAKGE.NHBHKLEFHLJ offset mismatch");
UNITYSDK_DIAG_POP
