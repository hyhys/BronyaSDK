#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvancedFollowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FollowTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define AAGOHNBBHNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA3D90)
#define AAGOHNBBHNP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECA3D10)
#define AAGOHNBBHNP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECA3DE0)

namespace offsets {
struct AAGOHNBBHNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21106u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAMOJELDDPH = 0x18u;
    static constexpr ::std::size_t kField_NIDPOPHFPAB = 0x20u;
    static constexpr ::std::size_t kField_KIAOEIBHLPC = 0x28u;
    static constexpr ::std::size_t kField_GNDCOFGJGHL = 0x30u;
    static constexpr ::std::size_t kField_ACBKFMGENNH = 0x38u;
    static constexpr ::std::size_t kField_IPFLFDNFCPN = 0x3Cu;
    static constexpr ::std::size_t kField_GCNGBJHLFOP = 0x40u;
    static constexpr ::std::size_t kField_ANEHPPKFBJH = 0x44u;
    static constexpr ::std::size_t kField_MFILKKHFGOF = 0x48u;
    static constexpr ::std::size_t kField_ADNAIFCNHHF = 0x50u;
    static constexpr ::std::size_t kField_NGIPFFOFKJE = 0x54u;
    static constexpr ::std::size_t kField_FKFLBHBKDPE = 0x58u;
    static constexpr ::std::size_t kField_CNLICOPBIEH = 0x5Cu;
    static constexpr ::std::size_t kField_KLFMIFKODBA = 0x60u;
    static constexpr ::std::size_t kField_DJEIIPOPIBC = 0x64u;
    static constexpr ::std::size_t kField_KODPONEOLPM = 0x68u;
    static constexpr ::std::size_t kField_CHDPLKKDACM = 0x6Cu;
    static constexpr ::std::size_t kField_AHKPNDPDPMD = 0x70u;
    static constexpr ::std::size_t kField_HGPEJNODLLO = 0x74u;
    static constexpr ::std::size_t kField_GGKDDBBFLKI = 0x78u;
    static constexpr ::std::size_t kField_EABHIJFPFIP = 0x79u;
    static constexpr ::std::size_t kField_FPHBEHJJBIA = 0x7Cu;
    static constexpr ::std::size_t kField_MEDHCKLCEBM = 0x80u;
    static constexpr ::std::size_t kField_ENCAOMKPBCK = 0x84u;
    static constexpr ::std::size_t kField_NKIBGPFEFGC = 0x88u;
    static constexpr ::std::size_t kField_LKAGJFKPGIO = 0x8Cu;
    static constexpr ::std::size_t kField_PEGAHHCMJDC = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECA3D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECA3D10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECA3DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAGOHNBBHNP_TypeDefinitionIndex = 21106u;
#pragma pack(push, 1)
class AAGOHNBBHNP : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* IAMOJELDDPH; // 0x18
    ::RPG::GameCore::TaskConfig* NIDPOPHFPAB; // 0x20
    ::Il2CppArray<::System::Int32>* KIAOEIBHLPC; // 0x28
    ::System::String* GNDCOFGJGHL; // 0x30
    ::System::Single ACBKFMGENNH; // 0x38
    ::RPG::GameCore::FollowTargetType IPFLFDNFCPN; // 0x3C
    ::System::Single GCNGBJHLFOP; // 0x40
    ::System::Single ANEHPPKFBJH; // 0x44
    ::RPG::MVector2 MFILKKHFGOF; // 0x48
    ::System::Single ADNAIFCNHHF; // 0x50
    ::System::Single NGIPFFOFKJE; // 0x54
    ::System::Single FKFLBHBKDPE; // 0x58
    ::System::Single CNLICOPBIEH; // 0x5C
    ::System::Single KLFMIFKODBA; // 0x60
    ::System::Single DJEIIPOPIBC; // 0x64
    ::System::Single KODPONEOLPM; // 0x68
    ::System::Single CHDPLKKDACM; // 0x6C
    ::System::Single AHKPNDPDPMD; // 0x70
    ::System::Single HGPEJNODLLO; // 0x74
    ::System::Boolean GGKDDBBFLKI; // 0x78
    ::System::Boolean EABHIJFPFIP; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::RPG::GameCore::CharacterMotionFlag FPHBEHJJBIA; // 0x7C
    ::System::Single MEDHCKLCEBM; // 0x80
    ::System::Single ENCAOMKPBCK; // 0x84
    ::RPG::GameCore::AdvancedFollowType NKIBGPFEFGC; // 0x88
    ::System::Single LKAGJFKPGIO; // 0x8C
    ::System::Single PEGAHHCMJDC; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECA3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAGOHNBBHNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAGOHNBBHNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AAGOHNBBHNP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECA3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AAGOHNBBHNP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAGOHNBBHNP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AAGOHNBBHNP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAGOHNBBHNP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AAGOHNBBHNP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECA3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AAGOHNBBHNP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAGOHNBBHNP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AAGOHNBBHNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAGOHNBBHNP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAGOHNBBHNP) == 0x98, "AAGOHNBBHNP size mismatch");
static_assert(offsetof(AAGOHNBBHNP, IAMOJELDDPH) == 0x18, "AAGOHNBBHNP.IAMOJELDDPH offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, NIDPOPHFPAB) == 0x20, "AAGOHNBBHNP.NIDPOPHFPAB offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, KIAOEIBHLPC) == 0x28, "AAGOHNBBHNP.KIAOEIBHLPC offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, GNDCOFGJGHL) == 0x30, "AAGOHNBBHNP.GNDCOFGJGHL offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, ACBKFMGENNH) == 0x38, "AAGOHNBBHNP.ACBKFMGENNH offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, IPFLFDNFCPN) == 0x3C, "AAGOHNBBHNP.IPFLFDNFCPN offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, GCNGBJHLFOP) == 0x40, "AAGOHNBBHNP.GCNGBJHLFOP offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, ANEHPPKFBJH) == 0x44, "AAGOHNBBHNP.ANEHPPKFBJH offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, MFILKKHFGOF) == 0x48, "AAGOHNBBHNP.MFILKKHFGOF offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, ADNAIFCNHHF) == 0x50, "AAGOHNBBHNP.ADNAIFCNHHF offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, NGIPFFOFKJE) == 0x54, "AAGOHNBBHNP.NGIPFFOFKJE offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, FKFLBHBKDPE) == 0x58, "AAGOHNBBHNP.FKFLBHBKDPE offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, CNLICOPBIEH) == 0x5C, "AAGOHNBBHNP.CNLICOPBIEH offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, KLFMIFKODBA) == 0x60, "AAGOHNBBHNP.KLFMIFKODBA offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, DJEIIPOPIBC) == 0x64, "AAGOHNBBHNP.DJEIIPOPIBC offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, KODPONEOLPM) == 0x68, "AAGOHNBBHNP.KODPONEOLPM offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, CHDPLKKDACM) == 0x6C, "AAGOHNBBHNP.CHDPLKKDACM offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, AHKPNDPDPMD) == 0x70, "AAGOHNBBHNP.AHKPNDPDPMD offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, HGPEJNODLLO) == 0x74, "AAGOHNBBHNP.HGPEJNODLLO offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, GGKDDBBFLKI) == 0x78, "AAGOHNBBHNP.GGKDDBBFLKI offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, EABHIJFPFIP) == 0x79, "AAGOHNBBHNP.EABHIJFPFIP offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, FPHBEHJJBIA) == 0x7C, "AAGOHNBBHNP.FPHBEHJJBIA offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, MEDHCKLCEBM) == 0x80, "AAGOHNBBHNP.MEDHCKLCEBM offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, ENCAOMKPBCK) == 0x84, "AAGOHNBBHNP.ENCAOMKPBCK offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, NKIBGPFEFGC) == 0x88, "AAGOHNBBHNP.NKIBGPFEFGC offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, LKAGJFKPGIO) == 0x8C, "AAGOHNBBHNP.LKAGJFKPGIO offset mismatch");
static_assert(offsetof(AAGOHNBBHNP, PEGAHHCMJDC) == 0x90, "AAGOHNBBHNP.PEGAHHCMJDC offset mismatch");
UNITYSDK_DIAG_POP
