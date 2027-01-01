#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECCOABLBMCE_CTOR_OFFSET UNITYSDK_OFFSET(0x15224EE0)
#define ECCOABLBMCE_GET_MUTESCALENTF_OFFSET UNITYSDK_OFFSET(0x15223390)
#define ECCOABLBMCE_SET_MUTESCALENTF_OFFSET UNITYSDK_OFFSET(0x152233A0)
#define ECCOABLBMCE_GET_MUTEPOSITIONNTF_OFFSET UNITYSDK_OFFSET(0x152233B0)
#define ECCOABLBMCE_SET_MUTEPOSITIONNTF_OFFSET UNITYSDK_OFFSET(0x152233C0)
#define ECCOABLBMCE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x152233D0)
#define ECCOABLBMCE_JANFGBFBJPD_OFFSET UNITYSDK_OFFSET(0x15223660)
#define ECCOABLBMCE_JHAMLAHHDMC_OFFSET UNITYSDK_OFFSET(0x15223480)
#define ECCOABLBMCE_FDNDJDKPHNL_OFFSET UNITYSDK_OFFSET(0x15223750)
#define ECCOABLBMCE_DMJGEGKFNCO_OFFSET UNITYSDK_OFFSET(0x15223570)
#define ECCOABLBMCE_EKIAMLCKMDL_OFFSET UNITYSDK_OFFSET(0x15223A90)
#define ECCOABLBMCE_GADEFCEPLJN_OFFSET UNITYSDK_OFFSET(0x15223D10)
#define ECCOABLBMCE_NNKCACOHEJP_OFFSET UNITYSDK_OFFSET(0x15224120)
#define ECCOABLBMCE_BMKJGIMCDIK_OFFSET UNITYSDK_OFFSET(0x15224500)
#define ECCOABLBMCE_JKPAPEHMNAJ_OFFSET UNITYSDK_OFFSET(0x15224820)
#define ECCOABLBMCE_FKAEECDHAEI_OFFSET UNITYSDK_OFFSET(0x15224AE0)
#define ECCOABLBMCE_PEGDIADLHGL_OFFSET UNITYSDK_OFFSET(0x15224C60)

namespace offsets {
struct ECCOABLBMCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59303u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHIAEKHPBMH = 0x10u;
    static constexpr ::std::size_t kField_JDJDCLGPLOE = 0x18u;
    static constexpr ::std::size_t kField_EJPGOGENLJO = 0x20u;
    static constexpr ::std::size_t kField_NBEHFFIMIPI = 0x28u;
    static constexpr ::std::size_t kField_m_MutePositionNtf_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MuteScaleNtf_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_AJAPHKJNOHO = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15224EE0u;
    static constexpr ::std::uintptr_t kRva_get_MuteScaleNtf = 0x15223390u;
    static constexpr ::std::uintptr_t kRva_set_MuteScaleNtf = 0x152233A0u;
    static constexpr ::std::uintptr_t kRva_get_MutePositionNtf = 0x152233B0u;
    static constexpr ::std::uintptr_t kRva_set_MutePositionNtf = 0x152233C0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x152233D0u;
    static constexpr ::std::uintptr_t kRva_JANFGBFBJPD = 0x15223660u;
    static constexpr ::std::uintptr_t kRva_JHAMLAHHDMC = 0x15223480u;
    static constexpr ::std::uintptr_t kRva_FDNDJDKPHNL = 0x15223750u;
    static constexpr ::std::uintptr_t kRva_DMJGEGKFNCO = 0x15223570u;
    static constexpr ::std::uintptr_t kRva_EKIAMLCKMDL = 0x15223A90u;
    static constexpr ::std::uintptr_t kRva_GADEFCEPLJN = 0x15223D10u;
    static constexpr ::std::uintptr_t kRva_NNKCACOHEJP = 0x15224120u;
    static constexpr ::std::uintptr_t kRva_BMKJGIMCDIK = 0x15224500u;
    static constexpr ::std::uintptr_t kRva_JKPAPEHMNAJ = 0x15224820u;
    static constexpr ::std::uintptr_t kRva_FKAEECDHAEI = 0x15224AE0u;
    static constexpr ::std::uintptr_t kRva_PEGDIADLHGL = 0x15224C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECCOABLBMCE_TypeDefinitionIndex = 59303u;
#pragma pack(push, 1)
class ECCOABLBMCE : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* IHIAEKHPBMH; // 0x10
    ::Il2CppList<::PFFMOOLAIHJ*>* JDJDCLGPLOE; // 0x18
    ::Il2CppList<::ALCOGHNNPMF>* EJPGOGENLJO; // 0x20
    ::Il2CppList<::UnityEngine::Transform*>* NBEHFFIMIPI; // 0x28
    ::System::Boolean m_MutePositionNtf_k_u_BackingField; // 0x30
    ::System::Boolean m_MuteScaleNtf_k_u_BackingField; // 0x31
    ::System::Boolean AJAPHKJNOHO; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15224EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuteScaleNtf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuteScaleNtf { static constexpr ::std::uintptr_t rva = 0x15223390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuteScaleNtf"; using Fn = Fn_get_MuteScaleNtf; };
    ::System::Boolean get_MuteScaleNtf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_GET_MUTESCALENTF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_GET_MUTESCALENTF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuteScaleNtf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MuteScaleNtf { static constexpr ::std::uintptr_t rva = 0x152233A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuteScaleNtf"; using Fn = Fn_set_MuteScaleNtf; };
    ::System::Void set_MuteScaleNtf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_SET_MUTESCALENTF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_SET_MUTESCALENTF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MutePositionNtf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MutePositionNtf { static constexpr ::std::uintptr_t rva = 0x152233B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MutePositionNtf"; using Fn = Fn_get_MutePositionNtf; };
    ::System::Boolean get_MutePositionNtf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_GET_MUTEPOSITIONNTF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_GET_MUTEPOSITIONNTF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MutePositionNtf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MutePositionNtf { static constexpr ::std::uintptr_t rva = 0x152233C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MutePositionNtf"; using Fn = Fn_set_MutePositionNtf; };
    ::System::Void set_MutePositionNtf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_SET_MUTEPOSITIONNTF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_SET_MUTEPOSITIONNTF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x152233D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JANFGBFBJPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JANFGBFBJPD { static constexpr ::std::uintptr_t rva = 0x15223660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JANFGBFBJPD"; using Fn = Fn_JANFGBFBJPD; };
    ::System::Void JANFGBFBJPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_JANFGBFBJPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_JANFGBFBJPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHAMLAHHDMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHAMLAHHDMC { static constexpr ::std::uintptr_t rva = 0x15223480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHAMLAHHDMC"; using Fn = Fn_JHAMLAHHDMC; };
    ::System::Void JHAMLAHHDMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_JHAMLAHHDMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_JHAMLAHHDMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDNDJDKPHNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDNDJDKPHNL { static constexpr ::std::uintptr_t rva = 0x15223750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNDJDKPHNL"; using Fn = Fn_FDNDJDKPHNL; };
    ::System::Void FDNDJDKPHNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_FDNDJDKPHNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_FDNDJDKPHNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMJGEGKFNCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMJGEGKFNCO { static constexpr ::std::uintptr_t rva = 0x15223570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJGEGKFNCO"; using Fn = Fn_DMJGEGKFNCO; };
    ::System::Void DMJGEGKFNCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_DMJGEGKFNCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_DMJGEGKFNCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKIAMLCKMDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKIAMLCKMDL { static constexpr ::std::uintptr_t rva = 0x15223A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKIAMLCKMDL"; using Fn = Fn_EKIAMLCKMDL; };
    ::System::Void EKIAMLCKMDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_EKIAMLCKMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_EKIAMLCKMDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GADEFCEPLJN = ::System::Void (*)(void*, ::OLABFALNLJM*, const ::MethodInfo*);
    struct Hook_GADEFCEPLJN { static constexpr ::std::uintptr_t rva = 0x15223D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GADEFCEPLJN"; using Fn = Fn_GADEFCEPLJN; };
    ::System::Void GADEFCEPLJN(::OLABFALNLJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_GADEFCEPLJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLABFALNLJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_GADEFCEPLJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNKCACOHEJP = ::System::Void (*)(void*, ::OLABFALNLJM*, ::Il2CppList<::ALCOGHNNPMF>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NNKCACOHEJP { static constexpr ::std::uintptr_t rva = 0x15224120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNKCACOHEJP"; using Fn = Fn_NNKCACOHEJP; };
    ::System::Void NNKCACOHEJP(::OLABFALNLJM* a1, ::Il2CppList<::ALCOGHNNPMF>* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_NNKCACOHEJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLABFALNLJM*, ::Il2CppList<::ALCOGHNNPMF>*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_NNKCACOHEJP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BMKJGIMCDIK = ::System::Void (*)(void*, ::OLABFALNLJM*, const ::MethodInfo*);
    struct Hook_BMKJGIMCDIK { static constexpr ::std::uintptr_t rva = 0x15224500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKJGIMCDIK"; using Fn = Fn_BMKJGIMCDIK; };
    ::System::Void BMKJGIMCDIK(::OLABFALNLJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_BMKJGIMCDIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLABFALNLJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_BMKJGIMCDIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKPAPEHMNAJ = ::System::Void (*)(void*, ::OLABFALNLJM*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::ALCOGHNNPMF>*, const ::MethodInfo*);
    struct Hook_JKPAPEHMNAJ { static constexpr ::std::uintptr_t rva = 0x15224820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKPAPEHMNAJ"; using Fn = Fn_JKPAPEHMNAJ; };
    ::System::Void JKPAPEHMNAJ(::OLABFALNLJM* a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppList<::ALCOGHNNPMF>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_JKPAPEHMNAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLABFALNLJM*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::ALCOGHNNPMF>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_JKPAPEHMNAJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FKAEECDHAEI = ::System::Void (*)(void*, ::System::Boolean, ::OLABFALNLJM*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FKAEECDHAEI { static constexpr ::std::uintptr_t rva = 0x15224AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKAEECDHAEI"; using Fn = Fn_FKAEECDHAEI; };
    ::System::Void FKAEECDHAEI(::System::Boolean a1, ::OLABFALNLJM* a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_FKAEECDHAEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::OLABFALNLJM*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_FKAEECDHAEI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PEGDIADLHGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEGDIADLHGL { static constexpr ::std::uintptr_t rva = 0x15224C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGDIADLHGL"; using Fn = Fn_PEGDIADLHGL; };
    ::System::Void PEGDIADLHGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCOABLBMCE_PEGDIADLHGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCOABLBMCE_PEGDIADLHGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECCOABLBMCE) == 0x38, "ECCOABLBMCE size mismatch");
static_assert(offsetof(ECCOABLBMCE, IHIAEKHPBMH) == 0x10, "ECCOABLBMCE.IHIAEKHPBMH offset mismatch");
static_assert(offsetof(ECCOABLBMCE, JDJDCLGPLOE) == 0x18, "ECCOABLBMCE.JDJDCLGPLOE offset mismatch");
static_assert(offsetof(ECCOABLBMCE, EJPGOGENLJO) == 0x20, "ECCOABLBMCE.EJPGOGENLJO offset mismatch");
static_assert(offsetof(ECCOABLBMCE, NBEHFFIMIPI) == 0x28, "ECCOABLBMCE.NBEHFFIMIPI offset mismatch");
static_assert(offsetof(ECCOABLBMCE, m_MutePositionNtf_k_u_BackingField) == 0x30, "ECCOABLBMCE.m_MutePositionNtf_k_u_BackingField offset mismatch");
static_assert(offsetof(ECCOABLBMCE, m_MuteScaleNtf_k_u_BackingField) == 0x31, "ECCOABLBMCE.m_MuteScaleNtf_k_u_BackingField offset mismatch");
static_assert(offsetof(ECCOABLBMCE, AJAPHKJNOHO) == 0x32, "ECCOABLBMCE.AJAPHKJNOHO offset mismatch");
UNITYSDK_DIAG_POP
