#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ao/AOPEILFBPHP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMJPOKJIEGP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define KBPAADAANEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2942F0)
#define KBPAADAANEO_ONBIND_OFFSET UNITYSDK_OFFSET(0xC2935D0)
#define KBPAADAANEO_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC293A70)
#define KBPAADAANEO_LMNHKOCHGCL_OFFSET UNITYSDK_OFFSET(0xC293AD0)
#define KBPAADAANEO_NCAOGJDNEKD_OFFSET UNITYSDK_OFFSET(0xC293CF0)
#define KBPAADAANEO_EEEDFOHGLPN_OFFSET UNITYSDK_OFFSET(0xC293DB0)
#define KBPAADAANEO_PJHFPGBCNAJ_OFFSET UNITYSDK_OFFSET(0xC293E40)
#define KBPAADAANEO_ICPBEMGMKHJ_OFFSET UNITYSDK_OFFSET(0xC293ED0)
#define KBPAADAANEO_KDIKAJLHFBE_OFFSET UNITYSDK_OFFSET(0xC293CA0)
#define KBPAADAANEO_ONIOCDGIMIJ_OFFSET UNITYSDK_OFFSET(0xC293F40)
#define KBPAADAANEO_GKECGDOADNG_OFFSET UNITYSDK_OFFSET(0xC294130)
#define KBPAADAANEO_IGBFCGELIGI_OFFSET UNITYSDK_OFFSET(0xC294200)
#define KBPAADAANEO_ONBIND_B_0_0_OFFSET UNITYSDK_OFFSET(0xC294320)
#define KBPAADAANEO_ONBIND_B_0_1_OFFSET UNITYSDK_OFFSET(0xC294390)

namespace offsets {
struct KBPAADAANEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75313u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLKCLECBEGJ = 0x68u;
    static constexpr ::std::size_t kField_POIPFGFDNAG = 0x70u;
    static constexpr ::std::size_t kField_POANIHJOAAK = 0x78u;
    static constexpr ::std::size_t kField_KMBFFDGOCLE = 0x80u;
    static constexpr ::std::size_t kField_KKBENDMOCNB = 0x88u;
    static constexpr ::std::size_t kField_KFHDIHPEGJG = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2942F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC2935D0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC293A70u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_LMNHKOCHGCL = 0xC293AD0u;
    static constexpr ::std::uintptr_t kRva_NCAOGJDNEKD = 0xC293CF0u;
    static constexpr ::std::uintptr_t kRva_EEEDFOHGLPN = 0xC293DB0u;
    static constexpr ::std::uintptr_t kRva_PJHFPGBCNAJ = 0xC293E40u;
    static constexpr ::std::uintptr_t kRva_ICPBEMGMKHJ = 0xC293ED0u;
    static constexpr ::std::uintptr_t kRva_KDIKAJLHFBE = 0xC293CA0u;
    static constexpr ::std::uintptr_t kRva_ONIOCDGIMIJ = 0xC293F40u;
    static constexpr ::std::uintptr_t kRva_GKECGDOADNG = 0xC294130u;
    static constexpr ::std::uintptr_t kRva_IGBFCGELIGI = 0xC294200u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBind_b_u_0_0 = 0xC294320u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBind_b_u_0_1 = 0xC294390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBPAADAANEO_TypeDefinitionIndex = 75313u;
#pragma pack(push, 1)
class KBPAADAANEO : public ::FMPCODLIOLG {
public:
    ::EKCBMKJJDNL* FLKCLECBEGJ; // 0x68
    ::FAOGNFIIOBL* POIPFGFDNAG; // 0x70
    ::UnityEngine::Transform* POANIHJOAAK; // 0x78
    ::EKCBMKJJDNL* KMBFFDGOCLE; // 0x80
    ::UnityEngine::GameObject* KKBENDMOCNB; // 0x88
    ::RPG::Client::PrefabLoadMeta* KFHDIHPEGJG; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2942F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC2935D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC293A70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LMNHKOCHGCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMNHKOCHGCL { static constexpr ::std::uintptr_t rva = 0xC293AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNHKOCHGCL"; using Fn = Fn_LMNHKOCHGCL; };
    ::System::Void LMNHKOCHGCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_LMNHKOCHGCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_LMNHKOCHGCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCAOGJDNEKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCAOGJDNEKD { static constexpr ::std::uintptr_t rva = 0xC293CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCAOGJDNEKD"; using Fn = Fn_NCAOGJDNEKD; };
    ::System::Void NCAOGJDNEKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_NCAOGJDNEKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_NCAOGJDNEKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEEDFOHGLPN = ::System::Void (*)(void*, ::CMJPOKJIEGP, const ::MethodInfo*);
    struct Hook_EEEDFOHGLPN { static constexpr ::std::uintptr_t rva = 0xC293DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEEDFOHGLPN"; using Fn = Fn_EEEDFOHGLPN; };
    ::System::Void EEEDFOHGLPN(::CMJPOKJIEGP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_EEEDFOHGLPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJPOKJIEGP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_EEEDFOHGLPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJHFPGBCNAJ = ::System::Void (*)(void*, ::AOPEILFBPHP, const ::MethodInfo*);
    struct Hook_PJHFPGBCNAJ { static constexpr ::std::uintptr_t rva = 0xC293E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJHFPGBCNAJ"; using Fn = Fn_PJHFPGBCNAJ; };
    ::System::Void PJHFPGBCNAJ(::AOPEILFBPHP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_PJHFPGBCNAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPEILFBPHP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_PJHFPGBCNAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICPBEMGMKHJ = ::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_ICPBEMGMKHJ { static constexpr ::std::uintptr_t rva = 0xC293ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICPBEMGMKHJ"; using Fn = Fn_ICPBEMGMKHJ; };
    ::System::Void ICPBEMGMKHJ(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_ICPBEMGMKHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_ICPBEMGMKHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDIKAJLHFBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDIKAJLHFBE { static constexpr ::std::uintptr_t rva = 0xC293CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDIKAJLHFBE"; using Fn = Fn_KDIKAJLHFBE; };
    ::System::Void KDIKAJLHFBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_KDIKAJLHFBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_KDIKAJLHFBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONIOCDGIMIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONIOCDGIMIJ { static constexpr ::std::uintptr_t rva = 0xC293F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONIOCDGIMIJ"; using Fn = Fn_ONIOCDGIMIJ; };
    ::System::Void ONIOCDGIMIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_ONIOCDGIMIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_ONIOCDGIMIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKECGDOADNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKECGDOADNG { static constexpr ::std::uintptr_t rva = 0xC294130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKECGDOADNG"; using Fn = Fn_GKECGDOADNG; };
    ::System::Void GKECGDOADNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_GKECGDOADNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_GKECGDOADNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGBFCGELIGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IGBFCGELIGI { static constexpr ::std::uintptr_t rva = 0xC294200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFCGELIGI"; using Fn = Fn_IGBFCGELIGI; };
    ::System::Boolean IGBFCGELIGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_IGBFCGELIGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_IGBFCGELIGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBind_b_u_0_0 = ::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_u_u_OnBind_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xC294320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBind>b__0_0"; using Fn = Fn_u_u_OnBind_b_u_0_0; };
    ::System::Void u_u_OnBind_b_u_0_0(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_ONBIND_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_ONBIND_B_0_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBind_b_u_0_1 = ::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_u_u_OnBind_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xC294390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBind>b__0_1"; using Fn = Fn_u_u_OnBind_b_u_0_1; };
    ::System::Void u_u_OnBind_b_u_0_1(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPAADAANEO_ONBIND_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPAADAANEO_ONBIND_B_0_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBPAADAANEO) == 0x98, "KBPAADAANEO size mismatch");
static_assert(offsetof(KBPAADAANEO, FLKCLECBEGJ) == 0x68, "KBPAADAANEO.FLKCLECBEGJ offset mismatch");
static_assert(offsetof(KBPAADAANEO, POIPFGFDNAG) == 0x70, "KBPAADAANEO.POIPFGFDNAG offset mismatch");
static_assert(offsetof(KBPAADAANEO, POANIHJOAAK) == 0x78, "KBPAADAANEO.POANIHJOAAK offset mismatch");
static_assert(offsetof(KBPAADAANEO, KMBFFDGOCLE) == 0x80, "KBPAADAANEO.KMBFFDGOCLE offset mismatch");
static_assert(offsetof(KBPAADAANEO, KKBENDMOCNB) == 0x88, "KBPAADAANEO.KKBENDMOCNB offset mismatch");
static_assert(offsetof(KBPAADAANEO, KFHDIHPEGJG) == 0x90, "KBPAADAANEO.KFHDIHPEGJG offset mismatch");
UNITYSDK_DIAG_POP
