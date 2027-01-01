#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreePropType.h"

#define CGJIJKMNODN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA355F0)
#define CGJIJKMNODN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA35670)
#define CGJIJKMNODN_OPPCPBBFLJL_OFFSET UNITYSDK_OFFSET(0x1EA35890)
#define CGJIJKMNODN_EFMDLDPINIL_OFFSET UNITYSDK_OFFSET(0x1EA35BE0)
#define CGJIJKMNODN_IIFODFKIEGE_OFFSET UNITYSDK_OFFSET(0x1EA36220)
#define CGJIJKMNODN_HMCDLICJPFL_OFFSET UNITYSDK_OFFSET(0x1EA36BC0)
#define CGJIJKMNODN_PPGCJBEPDMI_OFFSET UNITYSDK_OFFSET(0x1EA36DC0)
#define CGJIJKMNODN_MDANBOEGAFH_OFFSET UNITYSDK_OFFSET(0x1EA37350)
#define CGJIJKMNODN_DPFOFDBHNMC_OFFSET UNITYSDK_OFFSET(0x1EA37B30)
#define CGJIJKMNODN_LFELGAMFHHD_OFFSET UNITYSDK_OFFSET(0x1EA36500)
#define CGJIJKMNODN_LDBILLGKEBF_OFFSET UNITYSDK_OFFSET(0x1EA36640)
#define CGJIJKMNODN_CIHMAFEBEIK_OFFSET UNITYSDK_OFFSET(0x1EA37C60)
#define CGJIJKMNODN_PLLJFFGFOHP_OFFSET UNITYSDK_OFFSET(0x1EA37D30)
#define CGJIJKMNODN_MLIDOPEKIHJ_OFFSET UNITYSDK_OFFSET(0x1EA38340)
#define CGJIJKMNODN_LOLKDEJOGJH_OFFSET UNITYSDK_OFFSET(0x1EA387E0)
#define CGJIJKMNODN_GEHIJLEDCCI_OFFSET UNITYSDK_OFFSET(0x1EA38690)
#define CGJIJKMNODN_FGDNBMCBANC_OFFSET UNITYSDK_OFFSET(0x1EA36080)
#define CGJIJKMNODN_HGBIBKHENAI_OFFSET UNITYSDK_OFFSET(0x1EA35800)
#define CGJIJKMNODN_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0x1EA388D0)

namespace offsets {
struct CGJIJKMNODN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43924u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_CKCDEDKJKEE = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_PCKPIJADNLP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA355F0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA35670u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_OPPCPBBFLJL = 0x1EA35890u;
    static constexpr ::std::uintptr_t kRva_EFMDLDPINIL = 0x1EA35BE0u;
    static constexpr ::std::uintptr_t kRva_IIFODFKIEGE = 0x1EA36220u;
    static constexpr ::std::uintptr_t kRva_HMCDLICJPFL = 0x1EA36BC0u;
    static constexpr ::std::uintptr_t kRva_PPGCJBEPDMI = 0x1EA36DC0u;
    static constexpr ::std::uintptr_t kRva_MDANBOEGAFH = 0x1EA37350u;
    static constexpr ::std::uintptr_t kRva_DPFOFDBHNMC = 0x1EA37B30u;
    static constexpr ::std::uintptr_t kRva_LFELGAMFHHD = 0x1EA36500u;
    static constexpr ::std::uintptr_t kRva_LDBILLGKEBF = 0x1EA36640u;
    static constexpr ::std::uintptr_t kRva_CIHMAFEBEIK = 0x1EA37C60u;
    static constexpr ::std::uintptr_t kRva_PLLJFFGFOHP = 0x1EA37D30u;
    static constexpr ::std::uintptr_t kRva_MLIDOPEKIHJ = 0x1EA38340u;
    static constexpr ::std::uintptr_t kRva_LOLKDEJOGJH = 0x1EA387E0u;
    static constexpr ::std::uintptr_t kRva_GEHIJLEDCCI = 0x1EA38690u;
    static constexpr ::std::uintptr_t kRva_FGDNBMCBANC = 0x1EA36080u;
    static constexpr ::std::uintptr_t kRva_HGBIBKHENAI = 0x1EA35800u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0x1EA388D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGJIJKMNODN_TypeDefinitionIndex = 43924u;
#pragma pack(push, 1)
class CGJIJKMNODN : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::Il2CppObject* CKCDEDKJKEE; // 0x18
    ::BOMFGKDLHIB* PDENFEFCAGN; // 0x20
    ::RPG::GameCore::MatchThreePropType PCKPIJADNLP; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA355F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BOMFGKDLHIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA35670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OPPCPBBFLJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPPCPBBFLJL { static constexpr ::std::uintptr_t rva = 0x1EA35890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPCPBBFLJL"; using Fn = Fn_OPPCPBBFLJL; };
    ::System::Void OPPCPBBFLJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_OPPCPBBFLJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_OPPCPBBFLJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFMDLDPINIL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EFMDLDPINIL { static constexpr ::std::uintptr_t rva = 0x1EA35BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMDLDPINIL"; using Fn = Fn_EFMDLDPINIL; };
    ::System::Boolean EFMDLDPINIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_EFMDLDPINIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_EFMDLDPINIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIFODFKIEGE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IIFODFKIEGE { static constexpr ::std::uintptr_t rva = 0x1EA36220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFODFKIEGE"; using Fn = Fn_IIFODFKIEGE; };
    ::System::Void IIFODFKIEGE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_IIFODFKIEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_IIFODFKIEGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMCDLICJPFL = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMCDLICJPFL { static constexpr ::std::uintptr_t rva = 0x1EA36BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMCDLICJPFL"; using Fn = Fn_HMCDLICJPFL; };
    ::System::Boolean HMCDLICJPFL(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_HMCDLICJPFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_HMCDLICJPFL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPGCJBEPDMI = ::System::Boolean (*)(void*, ::RPG::GameCore::MatchThreePropType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PPGCJBEPDMI { static constexpr ::std::uintptr_t rva = 0x1EA36DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPGCJBEPDMI"; using Fn = Fn_PPGCJBEPDMI; };
    ::System::Boolean PPGCJBEPDMI(::RPG::GameCore::MatchThreePropType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_PPGCJBEPDMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MatchThreePropType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_PPGCJBEPDMI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDANBOEGAFH = ::System::Boolean (*)(void*, ::RPG::GameCore::MatchThreePropType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDANBOEGAFH { static constexpr ::std::uintptr_t rva = 0x1EA37350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDANBOEGAFH"; using Fn = Fn_MDANBOEGAFH; };
    ::System::Boolean MDANBOEGAFH(::RPG::GameCore::MatchThreePropType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_MDANBOEGAFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MatchThreePropType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_MDANBOEGAFH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DPFOFDBHNMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DPFOFDBHNMC { static constexpr ::std::uintptr_t rva = 0x1EA37B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOFDBHNMC"; using Fn = Fn_DPFOFDBHNMC; };
    ::System::Boolean DPFOFDBHNMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_DPFOFDBHNMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_DPFOFDBHNMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFELGAMFHHD = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LFELGAMFHHD { static constexpr ::std::uintptr_t rva = 0x1EA36500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFELGAMFHHD"; using Fn = Fn_LFELGAMFHHD; };
    ::System::Boolean LFELGAMFHHD(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_LFELGAMFHHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_LFELGAMFHHD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDBILLGKEBF = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LDBILLGKEBF { static constexpr ::std::uintptr_t rva = 0x1EA36640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBILLGKEBF"; using Fn = Fn_LDBILLGKEBF; };
    ::System::Boolean LDBILLGKEBF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_LDBILLGKEBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_LDBILLGKEBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIHMAFEBEIK = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIHMAFEBEIK { static constexpr ::std::uintptr_t rva = 0x1EA37C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHMAFEBEIK"; using Fn = Fn_CIHMAFEBEIK; };
    ::System::Boolean CIHMAFEBEIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_CIHMAFEBEIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_CIHMAFEBEIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLLJFFGFOHP = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLLJFFGFOHP { static constexpr ::std::uintptr_t rva = 0x1EA37D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLLJFFGFOHP"; using Fn = Fn_PLLJFFGFOHP; };
    ::System::Boolean PLLJFFGFOHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_PLLJFFGFOHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_PLLJFFGFOHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLIDOPEKIHJ = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MLIDOPEKIHJ { static constexpr ::std::uintptr_t rva = 0x1EA38340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIDOPEKIHJ"; using Fn = Fn_MLIDOPEKIHJ; };
    ::System::Boolean MLIDOPEKIHJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_MLIDOPEKIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_MLIDOPEKIHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOLKDEJOGJH = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LOLKDEJOGJH { static constexpr ::std::uintptr_t rva = 0x1EA387E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOLKDEJOGJH"; using Fn = Fn_LOLKDEJOGJH; };
    ::System::UInt32 LOLKDEJOGJH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_LOLKDEJOGJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_LOLKDEJOGJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEHIJLEDCCI = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GEHIJLEDCCI { static constexpr ::std::uintptr_t rva = 0x1EA38690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEHIJLEDCCI"; using Fn = Fn_GEHIJLEDCCI; };
    ::System::Void GEHIJLEDCCI(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_GEHIJLEDCCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_GEHIJLEDCCI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGDNBMCBANC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGDNBMCBANC { static constexpr ::std::uintptr_t rva = 0x1EA36080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDNBMCBANC"; using Fn = Fn_FGDNBMCBANC; };
    ::System::Void FGDNBMCBANC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_FGDNBMCBANC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_FGDNBMCBANC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGBIBKHENAI = ::JODOCGMOPJJ* (*)(void*, const ::MethodInfo*);
    struct Hook_HGBIBKHENAI { static constexpr ::std::uintptr_t rva = 0x1EA35800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBIBKHENAI"; using Fn = Fn_HGBIBKHENAI; };
    ::JODOCGMOPJJ* HGBIBKHENAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_HGBIBKHENAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JODOCGMOPJJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_HGBIBKHENAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x1EA388D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Boolean u_u_ctor_b_u_0_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJIJKMNODN_CTOR_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJIJKMNODN_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGJIJKMNODN) == 0x30, "CGJIJKMNODN size mismatch");
static_assert(offsetof(CGJIJKMNODN, FKINCGODJEP) == 0x10, "CGJIJKMNODN.FKINCGODJEP offset mismatch");
static_assert(offsetof(CGJIJKMNODN, CKCDEDKJKEE) == 0x18, "CGJIJKMNODN.CKCDEDKJKEE offset mismatch");
static_assert(offsetof(CGJIJKMNODN, PDENFEFCAGN) == 0x20, "CGJIJKMNODN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CGJIJKMNODN, PCKPIJADNLP) == 0x28, "CGJIJKMNODN.PCKPIJADNLP offset mismatch");
UNITYSDK_DIAG_POP
