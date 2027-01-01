#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JCGMEMPGFNL_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAB400)
#define JCGMEMPGFNL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBFAB460)
#define JCGMEMPGFNL_FMMAEGOMBGE_OFFSET UNITYSDK_OFFSET(0xBFAB590)
#define JCGMEMPGFNL_NNLOKGOGIEL_OFFSET UNITYSDK_OFFSET(0xBFAB8B0)
#define JCGMEMPGFNL_CDFFPDALIAG_OFFSET UNITYSDK_OFFSET(0xBFABF60)
#define JCGMEMPGFNL_MEEKOKHBGKJ_OFFSET UNITYSDK_OFFSET(0xBFAC0E0)
#define JCGMEMPGFNL_JNBLJNFHKHA_OFFSET UNITYSDK_OFFSET(0xBFAB4B0)
#define JCGMEMPGFNL_AIMDOIAAFHI_OFFSET UNITYSDK_OFFSET(0xBFAB800)
#define JCGMEMPGFNL_LICKCDCJOBJ_OFFSET UNITYSDK_OFFSET(0xBFABD20)
#define JCGMEMPGFNL_AFAHCJFIPED_OFFSET UNITYSDK_OFFSET(0xBFAC310)
#define JCGMEMPGFNL_JLBEBOCIKIK_OFFSET UNITYSDK_OFFSET(0xBFAC590)
#define JCGMEMPGFNL_HBFNEJGGIDM_OFFSET UNITYSDK_OFFSET(0xBFAC8C0)
#define JCGMEMPGFNL_PDFEBDHBEBL_OFFSET UNITYSDK_OFFSET(0xBFACC00)
#define JCGMEMPGFNL_BJAJCOBHDCI_OFFSET UNITYSDK_OFFSET(0xBFACC10)

namespace offsets {
struct JCGMEMPGFNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58545u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JADHLODNADK = 0x10u;
    static constexpr ::std::size_t kField_JPGFNNHMNFL = 0x18u;
    static constexpr ::std::size_t kField_IIBGMIBHKIL = 0x20u;
    static constexpr ::std::size_t kField_JBMELFANIHE = 0x28u;
    static constexpr ::std::size_t kField_NFLBACCMILF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFAB400u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBFAB460u;
    static constexpr ::std::uintptr_t kRva_FMMAEGOMBGE = 0xBFAB590u;
    static constexpr ::std::uintptr_t kRva_NNLOKGOGIEL = 0xBFAB8B0u;
    static constexpr ::std::uintptr_t kRva_CDFFPDALIAG = 0xBFABF60u;
    static constexpr ::std::uintptr_t kRva_MEEKOKHBGKJ = 0xBFAC0E0u;
    static constexpr ::std::uintptr_t kRva_JNBLJNFHKHA = 0xBFAB4B0u;
    static constexpr ::std::uintptr_t kRva_AIMDOIAAFHI = 0xBFAB800u;
    static constexpr ::std::uintptr_t kRva_LICKCDCJOBJ = 0xBFABD20u;
    static constexpr ::std::uintptr_t kRva_AFAHCJFIPED = 0xBFAC310u;
    static constexpr ::std::uintptr_t kRva_JLBEBOCIKIK = 0xBFAC590u;
    static constexpr ::std::uintptr_t kRva_HBFNEJGGIDM = 0xBFAC8C0u;
    static constexpr ::std::uintptr_t kRva_PDFEBDHBEBL = 0xBFACC00u;
    static constexpr ::std::uintptr_t kRva_BJAJCOBHDCI = 0xBFACC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCGMEMPGFNL_TypeDefinitionIndex = 58545u;
#pragma pack(push, 1)
class JCGMEMPGFNL : public ::Il2CppObject {
public:
    using IBKGBKABKEE = ::JCGMEMPGFNL__IBKGBKABKEE;
    using PLPKHCLBIGE = ::JCGMEMPGFNL__PLPKHCLBIGE;
    using DHFJGNFPLPJ = ::JCGMEMPGFNL__DHFJGNFPLPJ;
    ::RPG::GameCore::TurnBasedGameMode* JADHLODNADK; // 0x10
    ::Il2CppList<::JCGMEMPGFNL__DHFJGNFPLPJ*>* JPGFNNHMNFL; // 0x18
    ::GIALNIAHMKA* IIBGMIBHKIL; // 0x20
    ::Il2CppList<::JCGMEMPGFNL__PLPKHCLBIGE*>* JBMELFANIHE; // 0x28
    ::System::Int32 NFLBACCMILF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFAB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBFAB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMMAEGOMBGE = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::StageBattleEventConfig*>*, const ::MethodInfo*);
    struct Hook_FMMAEGOMBGE { static constexpr ::std::uintptr_t rva = 0xBFAB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMAEGOMBGE"; using Fn = Fn_FMMAEGOMBGE; };
    ::System::Void FMMAEGOMBGE(::Il2CppArray<::RPG::GameCore::StageBattleEventConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_FMMAEGOMBGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::StageBattleEventConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_FMMAEGOMBGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNLOKGOGIEL = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NNLOKGOGIEL { static constexpr ::std::uintptr_t rva = 0xBFAB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNLOKGOGIEL"; using Fn = Fn_NNLOKGOGIEL; };
    ::System::Void NNLOKGOGIEL(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_NNLOKGOGIEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_NNLOKGOGIEL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CDFFPDALIAG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CDFFPDALIAG { static constexpr ::std::uintptr_t rva = 0xBFABF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFFPDALIAG"; using Fn = Fn_CDFFPDALIAG; };
    ::System::Void CDFFPDALIAG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_CDFFPDALIAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_CDFFPDALIAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEEKOKHBGKJ = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MEEKOKHBGKJ { static constexpr ::std::uintptr_t rva = 0xBFAC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEEKOKHBGKJ"; using Fn = Fn_MEEKOKHBGKJ; };
    ::System::Void MEEKOKHBGKJ(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_MEEKOKHBGKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_MEEKOKHBGKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNBLJNFHKHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNBLJNFHKHA { static constexpr ::std::uintptr_t rva = 0xBFAB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNBLJNFHKHA"; using Fn = Fn_JNBLJNFHKHA; };
    ::System::Void JNBLJNFHKHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_JNBLJNFHKHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_JNBLJNFHKHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMDOIAAFHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIMDOIAAFHI { static constexpr ::std::uintptr_t rva = 0xBFAB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMDOIAAFHI"; using Fn = Fn_AIMDOIAAFHI; };
    ::System::Void AIMDOIAAFHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_AIMDOIAAFHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_AIMDOIAAFHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LICKCDCJOBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LICKCDCJOBJ { static constexpr ::std::uintptr_t rva = 0xBFABD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICKCDCJOBJ"; using Fn = Fn_LICKCDCJOBJ; };
    ::System::Void LICKCDCJOBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_LICKCDCJOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_LICKCDCJOBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFAHCJFIPED = ::System::Void (*)(void*, ::RPG::GameCore::StageBattleEventRow*, const ::MethodInfo*);
    struct Hook_AFAHCJFIPED { static constexpr ::std::uintptr_t rva = 0xBFAC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFAHCJFIPED"; using Fn = Fn_AFAHCJFIPED; };
    ::System::Void AFAHCJFIPED(::RPG::GameCore::StageBattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_AFAHCJFIPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageBattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_AFAHCJFIPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLBEBOCIKIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLBEBOCIKIK { static constexpr ::std::uintptr_t rva = 0xBFAC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBEBOCIKIK"; using Fn = Fn_JLBEBOCIKIK; };
    ::System::Void JLBEBOCIKIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_JLBEBOCIKIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_JLBEBOCIKIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBFNEJGGIDM = ::System::Void (*)(void*, ::JCGMEMPGFNL__IBKGBKABKEE*, ::DEEJKBIMHAA*, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*);
    struct Hook_HBFNEJGGIDM { static constexpr ::std::uintptr_t rva = 0xBFAC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFNEJGGIDM"; using Fn = Fn_HBFNEJGGIDM; };
    ::System::Void HBFNEJGGIDM(::JCGMEMPGFNL__IBKGBKABKEE* a1, ::DEEJKBIMHAA* a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::FixPoint a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_HBFNEJGGIDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCGMEMPGFNL__IBKGBKABKEE*, ::DEEJKBIMHAA*, ::System::Int32, ::System::Int32, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_HBFNEJGGIDM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PDFEBDHBEBL = ::Il2CppList<::JCGMEMPGFNL__DHFJGNFPLPJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PDFEBDHBEBL { static constexpr ::std::uintptr_t rva = 0xBFACC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFEBDHBEBL"; using Fn = Fn_PDFEBDHBEBL; };
    ::Il2CppList<::JCGMEMPGFNL__DHFJGNFPLPJ*>* PDFEBDHBEBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_PDFEBDHBEBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JCGMEMPGFNL__DHFJGNFPLPJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_PDFEBDHBEBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJAJCOBHDCI = ::GIALNIAHMKA* (*)(void*, const ::MethodInfo*);
    struct Hook_BJAJCOBHDCI { static constexpr ::std::uintptr_t rva = 0xBFACC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAJCOBHDCI"; using Fn = Fn_BJAJCOBHDCI; };
    ::GIALNIAHMKA* BJAJCOBHDCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCGMEMPGFNL_BJAJCOBHDCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIALNIAHMKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCGMEMPGFNL_BJAJCOBHDCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCGMEMPGFNL) == 0x38, "JCGMEMPGFNL size mismatch");
static_assert(offsetof(JCGMEMPGFNL, JADHLODNADK) == 0x10, "JCGMEMPGFNL.JADHLODNADK offset mismatch");
static_assert(offsetof(JCGMEMPGFNL, JPGFNNHMNFL) == 0x18, "JCGMEMPGFNL.JPGFNNHMNFL offset mismatch");
static_assert(offsetof(JCGMEMPGFNL, IIBGMIBHKIL) == 0x20, "JCGMEMPGFNL.IIBGMIBHKIL offset mismatch");
static_assert(offsetof(JCGMEMPGFNL, JBMELFANIHE) == 0x28, "JCGMEMPGFNL.JBMELFANIHE offset mismatch");
static_assert(offsetof(JCGMEMPGFNL, NFLBACCMILF) == 0x30, "JCGMEMPGFNL.NFLBACCMILF offset mismatch");
UNITYSDK_DIAG_POP
