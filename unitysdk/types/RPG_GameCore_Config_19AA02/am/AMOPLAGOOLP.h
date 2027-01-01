#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define AMOPLAGOOLP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECF5000)
#define AMOPLAGOOLP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECF4FA0)
#define AMOPLAGOOLP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECF5040)

namespace offsets {
struct AMOPLAGOOLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21085u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CALJANHOCJI = 0x18u;
    static constexpr ::std::size_t kField_AAFGMLMPLBI = 0x1Cu;
    static constexpr ::std::size_t kField_HFPPEDKNPIK = 0x20u;
    static constexpr ::std::size_t kField_NGCEGPHFGCL = 0x24u;
    static constexpr ::std::size_t kField_EGGFFAGKDGP = 0x28u;
    static constexpr ::std::size_t kField_NFGFKCOECEC = 0x29u;
    static constexpr ::std::size_t kField_GCANOIMDIKI = 0x2Au;
    static constexpr ::std::size_t kField_LPEKIEOGFKE = 0x2Bu;
    static constexpr ::std::size_t kField_NPCBIMFJKJN = 0x2Cu;
    static constexpr ::std::size_t kField_KCIGOHEMFII = 0x2Du;
    static constexpr ::std::size_t kField_JOAGCKLELBO = 0x30u;
    static constexpr ::std::size_t kField_MBNLJEMMPNC = 0x34u;
    static constexpr ::std::size_t kField_OLAELANDNCE = 0x38u;
    static constexpr ::std::size_t kField_EIHACODFCAF = 0x3Cu;
    static constexpr ::std::size_t kField_NCGJNLDBCNJ = 0x40u;
    static constexpr ::std::size_t kField_FPHBEHJJBIA = 0x44u;
    static constexpr ::std::size_t kField_DKDCFFAEEJJ = 0x48u;
    static constexpr ::std::size_t kField_NIMHEFPFMFB = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECF5000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECF4FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECF5040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMOPLAGOOLP_TypeDefinitionIndex = 21085u;
#pragma pack(push, 1)
class AMOPLAGOOLP : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Single CALJANHOCJI; // 0x18
    ::System::Single AAFGMLMPLBI; // 0x1C
    ::System::Single HFPPEDKNPIK; // 0x20
    ::System::Single NGCEGPHFGCL; // 0x24
    ::System::Boolean EGGFFAGKDGP; // 0x28
    ::System::Boolean NFGFKCOECEC; // 0x29
    ::System::Boolean GCANOIMDIKI; // 0x2A
    ::System::Boolean LPEKIEOGFKE; // 0x2B
    ::System::Boolean NPCBIMFJKJN; // 0x2C
    ::System::Boolean KCIGOHEMFII; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Single JOAGCKLELBO; // 0x30
    ::System::Int32 MBNLJEMMPNC; // 0x34
    ::System::UInt32 OLAELANDNCE; // 0x38
    ::System::Single EIHACODFCAF; // 0x3C
    ::System::Single NCGJNLDBCNJ; // 0x40
    ::RPG::GameCore::CharacterMotionFlag FPHBEHJJBIA; // 0x44
    ::System::UInt32 DKDCFFAEEJJ; // 0x48
    ::System::Single NIMHEFPFMFB; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECF5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOPLAGOOLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOPLAGOOLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AMOPLAGOOLP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECF4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AMOPLAGOOLP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOPLAGOOLP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AMOPLAGOOLP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOPLAGOOLP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AMOPLAGOOLP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECF5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AMOPLAGOOLP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOPLAGOOLP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AMOPLAGOOLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOPLAGOOLP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMOPLAGOOLP) == 0x50, "AMOPLAGOOLP size mismatch");
static_assert(offsetof(AMOPLAGOOLP, CALJANHOCJI) == 0x18, "AMOPLAGOOLP.CALJANHOCJI offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, AAFGMLMPLBI) == 0x1C, "AMOPLAGOOLP.AAFGMLMPLBI offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, HFPPEDKNPIK) == 0x20, "AMOPLAGOOLP.HFPPEDKNPIK offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, NGCEGPHFGCL) == 0x24, "AMOPLAGOOLP.NGCEGPHFGCL offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, EGGFFAGKDGP) == 0x28, "AMOPLAGOOLP.EGGFFAGKDGP offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, NFGFKCOECEC) == 0x29, "AMOPLAGOOLP.NFGFKCOECEC offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, GCANOIMDIKI) == 0x2A, "AMOPLAGOOLP.GCANOIMDIKI offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, LPEKIEOGFKE) == 0x2B, "AMOPLAGOOLP.LPEKIEOGFKE offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, NPCBIMFJKJN) == 0x2C, "AMOPLAGOOLP.NPCBIMFJKJN offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, KCIGOHEMFII) == 0x2D, "AMOPLAGOOLP.KCIGOHEMFII offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, JOAGCKLELBO) == 0x30, "AMOPLAGOOLP.JOAGCKLELBO offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, MBNLJEMMPNC) == 0x34, "AMOPLAGOOLP.MBNLJEMMPNC offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, OLAELANDNCE) == 0x38, "AMOPLAGOOLP.OLAELANDNCE offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, EIHACODFCAF) == 0x3C, "AMOPLAGOOLP.EIHACODFCAF offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, NCGJNLDBCNJ) == 0x40, "AMOPLAGOOLP.NCGJNLDBCNJ offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, FPHBEHJJBIA) == 0x44, "AMOPLAGOOLP.FPHBEHJJBIA offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, DKDCFFAEEJJ) == 0x48, "AMOPLAGOOLP.DKDCFFAEEJJ offset mismatch");
static_assert(offsetof(AMOPLAGOOLP, NIMHEFPFMFB) == 0x4C, "AMOPLAGOOLP.NIMHEFPFMFB offset mismatch");
UNITYSDK_DIAG_POP
