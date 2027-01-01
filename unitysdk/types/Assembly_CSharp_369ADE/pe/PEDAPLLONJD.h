#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAdventureNavigationAccuratelyMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvNavigationMotionFlagMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PEDAPLLONJD_CTOR_OFFSET UNITYSDK_OFFSET(0xD16BF80)
#define PEDAPLLONJD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD189710)

namespace offsets {
struct PEDAPLLONJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59478u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDHNNGCOKCH = 0x10u;
    static constexpr ::std::size_t kField_DPPHPKKPCIP = 0x18u;
    static constexpr ::std::size_t kField_PAHHNMLMNLN = 0x20u;
    static constexpr ::std::size_t kField_EJGFFPJMDIH = 0x28u;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x30u;
    static constexpr ::std::size_t kField_CLEOBKHDDFJ = 0x38u;
    static constexpr ::std::size_t kField_LCLOGOKEJFK = 0x40u;
    static constexpr ::std::size_t kField_GMAGENDCBLH = 0x4Cu;
    static constexpr ::std::size_t kField_OANFKKOHADN = 0x5Cu;
    static constexpr ::std::size_t kField_HPPALBKPJPO = 0x5Du;
    static constexpr ::std::size_t kField_NPCBIMFJKJN = 0x5Eu;
    static constexpr ::std::size_t kField_DMPMPFFHDJE = 0x5Fu;
    static constexpr ::std::size_t kField_KPOIPKNAPDG = 0x60u;
    static constexpr ::std::size_t kField_EHCJEIINCOO = 0x64u;
    static constexpr ::std::size_t kField_HFPPEDKNPIK = 0x6Cu;
    static constexpr ::std::size_t kField_FPHBEHJJBIA = 0x70u;
    static constexpr ::std::size_t kField_MADDJJABCGN = 0x74u;
    static constexpr ::std::size_t kField_LPGNBEECDJJ = 0x75u;
    static constexpr ::std::size_t kField_DDGOIDJKPII = 0x76u;
    static constexpr ::std::size_t kField_MMLHGBNJHLA = 0x77u;
    static constexpr ::std::size_t kField_LGMJBJJDOLH = 0x78u;
    static constexpr ::std::size_t kField_IOLGEMDEGIH = 0x79u;
    static constexpr ::std::size_t kField_NEPIENADMBM = 0x7Au;
    static constexpr ::std::size_t kField_EIHNNAMBIOM = 0x7Bu;
    static constexpr ::std::size_t kField_NDBBGADNKLC = 0x7Cu;
    static constexpr ::std::size_t kField_KMBJFKGKMLC = 0x80u;
    static constexpr ::std::size_t kField_MPIFJNFLAKC = 0x84u;
    static constexpr ::std::size_t kField_IAOBLNHHDBH = 0x88u;
    static constexpr ::std::size_t kField_NBLBJHGMHDP = 0x8Cu;
    static constexpr ::std::size_t kField_HEPLJFJLFKJ = 0x90u;
    static constexpr ::std::size_t kField_OOLMNOPJCAC = 0x94u;
    static constexpr ::std::size_t kField_BCGAOBAGKMI = 0x98u;
    static constexpr ::std::size_t kField_DCHBBAHHKPC = 0x9Cu;
    static constexpr ::std::size_t kField_JOAOPFMNAKK = 0x9Du;
    static constexpr ::std::size_t kField_PPGEKDEAGHK = 0x9Eu;
    static constexpr ::std::size_t kField_GGCOENFCMOF = 0x9Fu;
    static constexpr ::std::size_t kField_OPMGDNNAEJF = 0xA0u;
    static constexpr ::std::size_t kField_HOPIHHIEJEH = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD16BF80u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD189710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEDAPLLONJD_TypeDefinitionIndex = 59478u;
#pragma pack(push, 1)
class PEDAPLLONJD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* IDHNNGCOKCH; // 0x10
    ::UnityEngine::AI::NavMeshPath* DPPHPKKPCIP; // 0x18
    ::NFGIHNCHEDO* PAHHNMLMNLN; // 0x20
    ::HGGEFBBMHCK* EJGFFPJMDIH; // 0x28
    ::PCFGFOGMLNN* MGJLINFADJK; // 0x30
    ::UnityEngine::AsyncOperation* CLEOBKHDDFJ; // 0x38
    ::UnityEngine::Vector3 LCLOGOKEJFK; // 0x40
    ::UnityEngine::Quaternion GMAGENDCBLH; // 0x4C
    ::System::Boolean OANFKKOHADN; // 0x5C
    ::System::Boolean HPPALBKPJPO; // 0x5D
    ::System::Boolean NPCBIMFJKJN; // 0x5E
    ::System::Boolean DMPMPFFHDJE; // 0x5F
    ::System::Single KPOIPKNAPDG; // 0x60
    ::std::uint8_t EHCJEIINCOO[0x8]; // 0x64 (opaque: System.Nullable<RPG.GameCore.ECharacterNavSteerMode>)
    ::System::Single HFPPEDKNPIK; // 0x6C
    ::RPG::GameCore::CharacterMotionFlag FPHBEHJJBIA; // 0x70
    ::System::Boolean MADDJJABCGN; // 0x74
    ::System::Boolean LPGNBEECDJJ; // 0x75
    ::System::Boolean DDGOIDJKPII; // 0x76
    ::System::Boolean MMLHGBNJHLA; // 0x77
    ::System::Boolean LGMJBJJDOLH; // 0x78
    ::System::Boolean IOLGEMDEGIH; // 0x79
    ::System::Boolean NEPIENADMBM; // 0x7A
    ::System::Boolean EIHNNAMBIOM; // 0x7B
    ::System::Int32 NDBBGADNKLC; // 0x7C
    ::System::Single KMBJFKGKMLC; // 0x80
    ::System::Single MPIFJNFLAKC; // 0x84
    ::RPG::GameCore::AdvNavigationMotionFlagMode IAOBLNHHDBH; // 0x88
    ::RPG::GameCore::EAdventureNavigationAccuratelyMode NBLBJHGMHDP; // 0x8C
    ::System::Single HEPLJFJLFKJ; // 0x90
    ::System::Single OOLMNOPJCAC; // 0x94
    ::System::Single BCGAOBAGKMI; // 0x98
    ::System::Boolean DCHBBAHHKPC; // 0x9C
    ::System::Boolean JOAOPFMNAKK; // 0x9D
    ::System::Boolean PPGEKDEAGHK; // 0x9E
    ::System::Boolean GGCOENFCMOF; // 0x9F
    ::UnityEngine::Vector3 OPMGDNNAEJF; // 0xA0
    ::System::Single HOPIHHIEJEH; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD16BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDAPLLONJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDAPLLONJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD189710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEDAPLLONJD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEDAPLLONJD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEDAPLLONJD) == 0xB0, "PEDAPLLONJD size mismatch");
static_assert(offsetof(PEDAPLLONJD, IDHNNGCOKCH) == 0x10, "PEDAPLLONJD.IDHNNGCOKCH offset mismatch");
static_assert(offsetof(PEDAPLLONJD, DPPHPKKPCIP) == 0x18, "PEDAPLLONJD.DPPHPKKPCIP offset mismatch");
static_assert(offsetof(PEDAPLLONJD, PAHHNMLMNLN) == 0x20, "PEDAPLLONJD.PAHHNMLMNLN offset mismatch");
static_assert(offsetof(PEDAPLLONJD, EJGFFPJMDIH) == 0x28, "PEDAPLLONJD.EJGFFPJMDIH offset mismatch");
static_assert(offsetof(PEDAPLLONJD, MGJLINFADJK) == 0x30, "PEDAPLLONJD.MGJLINFADJK offset mismatch");
static_assert(offsetof(PEDAPLLONJD, CLEOBKHDDFJ) == 0x38, "PEDAPLLONJD.CLEOBKHDDFJ offset mismatch");
static_assert(offsetof(PEDAPLLONJD, LCLOGOKEJFK) == 0x40, "PEDAPLLONJD.LCLOGOKEJFK offset mismatch");
static_assert(offsetof(PEDAPLLONJD, GMAGENDCBLH) == 0x4C, "PEDAPLLONJD.GMAGENDCBLH offset mismatch");
static_assert(offsetof(PEDAPLLONJD, OANFKKOHADN) == 0x5C, "PEDAPLLONJD.OANFKKOHADN offset mismatch");
static_assert(offsetof(PEDAPLLONJD, HPPALBKPJPO) == 0x5D, "PEDAPLLONJD.HPPALBKPJPO offset mismatch");
static_assert(offsetof(PEDAPLLONJD, NPCBIMFJKJN) == 0x5E, "PEDAPLLONJD.NPCBIMFJKJN offset mismatch");
static_assert(offsetof(PEDAPLLONJD, DMPMPFFHDJE) == 0x5F, "PEDAPLLONJD.DMPMPFFHDJE offset mismatch");
static_assert(offsetof(PEDAPLLONJD, KPOIPKNAPDG) == 0x60, "PEDAPLLONJD.KPOIPKNAPDG offset mismatch");
static_assert(offsetof(PEDAPLLONJD, EHCJEIINCOO) == 0x64, "PEDAPLLONJD.EHCJEIINCOO offset mismatch");
static_assert(offsetof(PEDAPLLONJD, HFPPEDKNPIK) == 0x6C, "PEDAPLLONJD.HFPPEDKNPIK offset mismatch");
static_assert(offsetof(PEDAPLLONJD, FPHBEHJJBIA) == 0x70, "PEDAPLLONJD.FPHBEHJJBIA offset mismatch");
static_assert(offsetof(PEDAPLLONJD, MADDJJABCGN) == 0x74, "PEDAPLLONJD.MADDJJABCGN offset mismatch");
static_assert(offsetof(PEDAPLLONJD, LPGNBEECDJJ) == 0x75, "PEDAPLLONJD.LPGNBEECDJJ offset mismatch");
static_assert(offsetof(PEDAPLLONJD, DDGOIDJKPII) == 0x76, "PEDAPLLONJD.DDGOIDJKPII offset mismatch");
static_assert(offsetof(PEDAPLLONJD, MMLHGBNJHLA) == 0x77, "PEDAPLLONJD.MMLHGBNJHLA offset mismatch");
static_assert(offsetof(PEDAPLLONJD, LGMJBJJDOLH) == 0x78, "PEDAPLLONJD.LGMJBJJDOLH offset mismatch");
static_assert(offsetof(PEDAPLLONJD, IOLGEMDEGIH) == 0x79, "PEDAPLLONJD.IOLGEMDEGIH offset mismatch");
static_assert(offsetof(PEDAPLLONJD, NEPIENADMBM) == 0x7A, "PEDAPLLONJD.NEPIENADMBM offset mismatch");
static_assert(offsetof(PEDAPLLONJD, EIHNNAMBIOM) == 0x7B, "PEDAPLLONJD.EIHNNAMBIOM offset mismatch");
static_assert(offsetof(PEDAPLLONJD, NDBBGADNKLC) == 0x7C, "PEDAPLLONJD.NDBBGADNKLC offset mismatch");
static_assert(offsetof(PEDAPLLONJD, KMBJFKGKMLC) == 0x80, "PEDAPLLONJD.KMBJFKGKMLC offset mismatch");
static_assert(offsetof(PEDAPLLONJD, MPIFJNFLAKC) == 0x84, "PEDAPLLONJD.MPIFJNFLAKC offset mismatch");
static_assert(offsetof(PEDAPLLONJD, IAOBLNHHDBH) == 0x88, "PEDAPLLONJD.IAOBLNHHDBH offset mismatch");
static_assert(offsetof(PEDAPLLONJD, NBLBJHGMHDP) == 0x8C, "PEDAPLLONJD.NBLBJHGMHDP offset mismatch");
static_assert(offsetof(PEDAPLLONJD, HEPLJFJLFKJ) == 0x90, "PEDAPLLONJD.HEPLJFJLFKJ offset mismatch");
static_assert(offsetof(PEDAPLLONJD, OOLMNOPJCAC) == 0x94, "PEDAPLLONJD.OOLMNOPJCAC offset mismatch");
static_assert(offsetof(PEDAPLLONJD, BCGAOBAGKMI) == 0x98, "PEDAPLLONJD.BCGAOBAGKMI offset mismatch");
static_assert(offsetof(PEDAPLLONJD, DCHBBAHHKPC) == 0x9C, "PEDAPLLONJD.DCHBBAHHKPC offset mismatch");
static_assert(offsetof(PEDAPLLONJD, JOAOPFMNAKK) == 0x9D, "PEDAPLLONJD.JOAOPFMNAKK offset mismatch");
static_assert(offsetof(PEDAPLLONJD, PPGEKDEAGHK) == 0x9E, "PEDAPLLONJD.PPGEKDEAGHK offset mismatch");
static_assert(offsetof(PEDAPLLONJD, GGCOENFCMOF) == 0x9F, "PEDAPLLONJD.GGCOENFCMOF offset mismatch");
static_assert(offsetof(PEDAPLLONJD, OPMGDNNAEJF) == 0xA0, "PEDAPLLONJD.OPMGDNNAEJF offset mismatch");
static_assert(offsetof(PEDAPLLONJD, HOPIHHIEJEH) == 0xAC, "PEDAPLLONJD.HOPIHHIEJEH offset mismatch");
UNITYSDK_DIAG_POP
