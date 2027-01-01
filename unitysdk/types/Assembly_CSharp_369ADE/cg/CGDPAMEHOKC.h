#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define CGDPAMEHOKC_CTOR_OFFSET UNITYSDK_OFFSET(0xE027400)
#define CGDPAMEHOKC_ONBIND_OFFSET UNITYSDK_OFFSET(0xE0265A0)
#define CGDPAMEHOKC_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xE026770)
#define CGDPAMEHOKC_HMDJCFLOAEL_OFFSET UNITYSDK_OFFSET(0xE026F30)
#define CGDPAMEHOKC_IMPHCKIMGAF_OFFSET UNITYSDK_OFFSET(0xE027030)
#define CGDPAMEHOKC_LCMCHGFKGNG_OFFSET UNITYSDK_OFFSET(0xE0270B0)
#define CGDPAMEHOKC_BACEDNGHBFM_OFFSET UNITYSDK_OFFSET(0xE027180)
#define CGDPAMEHOKC_KNOCEPMPFMJ_OFFSET UNITYSDK_OFFSET(0xE026800)
#define CGDPAMEHOKC_ADBDBLGPEFK_OFFSET UNITYSDK_OFFSET(0xE026900)
#define CGDPAMEHOKC_CBGHODPIFOC_OFFSET UNITYSDK_OFFSET(0xE026C20)
#define CGDPAMEHOKC_NBKDBNPLBBE_OFFSET UNITYSDK_OFFSET(0xE027390)
#define CGDPAMEHOKC_SETUPNORMALBUFFLIST_B_11_0_OFFSET UNITYSDK_OFFSET(0xE027430)

namespace offsets {
struct CGDPAMEHOKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74379u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOFHDIOPKED = 0x68u;
    static constexpr ::std::size_t kField_AIJODBLPFHG = 0x70u;
    static constexpr ::std::size_t kField_EEJMCCOGIJF = 0x78u;
    static constexpr ::std::size_t kField_ILKGDHECNMH = 0x80u;
    static constexpr ::std::size_t kField_LHCBBMJEBIO = 0x88u;
    static constexpr ::std::size_t kField_ONMLHPMENNP = 0x90u;
    static constexpr ::std::size_t kField_OOBEFKJCMEB = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE027400u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xE0265A0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xE026770u;
    static constexpr ::std::uintptr_t kRva_HMDJCFLOAEL = 0xE026F30u;
    static constexpr ::std::uintptr_t kRva_IMPHCKIMGAF = 0xE027030u;
    static constexpr ::std::uintptr_t kRva_LCMCHGFKGNG = 0xE0270B0u;
    static constexpr ::std::uintptr_t kRva_BACEDNGHBFM = 0xE027180u;
    static constexpr ::std::uintptr_t kRva_KNOCEPMPFMJ = 0xE026800u;
    static constexpr ::std::uintptr_t kRva_ADBDBLGPEFK = 0xE026900u;
    static constexpr ::std::uintptr_t kRva_CBGHODPIFOC = 0xE026C20u;
    static constexpr ::std::uintptr_t kRva_NBKDBNPLBBE = 0xE027390u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupNormalBuffList_b_u_11_0 = 0xE027430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGDPAMEHOKC_TypeDefinitionIndex = 74379u;
#pragma pack(push, 1)
class CGDPAMEHOKC : public ::FMPCODLIOLG {
public:
    ::Il2CppList<::ECDNGOHAPMA*>* FOFHDIOPKED; // 0x68
    ::RPG::Client::BeneficialBuffViewData* AIJODBLPFHG; // 0x70
    ::AIHIOLBHIDK* EEJMCCOGIJF; // 0x78
    ::Il2CppObject* ILKGDHECNMH; // 0x80
    ::JHCCCINHFCK* LHCBBMJEBIO; // 0x88
    ::UnityEngine::UI::Text* ONMLHPMENNP; // 0x90
    ::FCGMIALABPJ* OOBEFKJCMEB; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE027400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xE0265A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::BeneficialBuffViewData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xE026770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::BeneficialBuffViewData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BeneficialBuffViewData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMDJCFLOAEL = ::IIMJBIGBBJO* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_HMDJCFLOAEL { static constexpr ::std::uintptr_t rva = 0xE026F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMDJCFLOAEL"; using Fn = Fn_HMDJCFLOAEL; };
    ::IIMJBIGBBJO* HMDJCFLOAEL(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_HMDJCFLOAEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIMJBIGBBJO* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_HMDJCFLOAEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMPHCKIMGAF = ::IIMJBIGBBJO* (*)(void*, const ::MethodInfo*);
    struct Hook_IMPHCKIMGAF { static constexpr ::std::uintptr_t rva = 0xE027030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMPHCKIMGAF"; using Fn = Fn_IMPHCKIMGAF; };
    ::IIMJBIGBBJO* IMPHCKIMGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_IMPHCKIMGAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIMJBIGBBJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_IMPHCKIMGAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCMCHGFKGNG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCMCHGFKGNG { static constexpr ::std::uintptr_t rva = 0xE0270B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCMCHGFKGNG"; using Fn = Fn_LCMCHGFKGNG; };
    ::System::Boolean LCMCHGFKGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_LCMCHGFKGNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_LCMCHGFKGNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BACEDNGHBFM = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_BACEDNGHBFM { static constexpr ::std::uintptr_t rva = 0xE027180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BACEDNGHBFM"; using Fn = Fn_BACEDNGHBFM; };
    ::RPG::Client::Promises::IPromise* BACEDNGHBFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_BACEDNGHBFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_BACEDNGHBFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNOCEPMPFMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNOCEPMPFMJ { static constexpr ::std::uintptr_t rva = 0xE026800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNOCEPMPFMJ"; using Fn = Fn_KNOCEPMPFMJ; };
    ::System::Void KNOCEPMPFMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_KNOCEPMPFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_KNOCEPMPFMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADBDBLGPEFK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADBDBLGPEFK { static constexpr ::std::uintptr_t rva = 0xE026900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBDBLGPEFK"; using Fn = Fn_ADBDBLGPEFK; };
    ::System::Void ADBDBLGPEFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_ADBDBLGPEFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_ADBDBLGPEFK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBGHODPIFOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBGHODPIFOC { static constexpr ::std::uintptr_t rva = 0xE026C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBGHODPIFOC"; using Fn = Fn_CBGHODPIFOC; };
    ::System::Void CBGHODPIFOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_CBGHODPIFOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_CBGHODPIFOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBKDBNPLBBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBKDBNPLBBE { static constexpr ::std::uintptr_t rva = 0xE027390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKDBNPLBBE"; using Fn = Fn_NBKDBNPLBBE; };
    ::System::Void NBKDBNPLBBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_NBKDBNPLBBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_NBKDBNPLBBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupNormalBuffList_b_u_11_0 = ::System::Void (*)(void*, ::DLLDHFAAHEP*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_SetupNormalBuffList_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xE027430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupNormalBuffList>b__11_0"; using Fn = Fn_u_u_SetupNormalBuffList_b_u_11_0; };
    ::System::Void u_u_SetupNormalBuffList_b_u_11_0(::DLLDHFAAHEP* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGDPAMEHOKC_SETUPNORMALBUFFLIST_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLLDHFAAHEP*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGDPAMEHOKC_SETUPNORMALBUFFLIST_B_11_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGDPAMEHOKC) == 0xA0, "CGDPAMEHOKC size mismatch");
static_assert(offsetof(CGDPAMEHOKC, FOFHDIOPKED) == 0x68, "CGDPAMEHOKC.FOFHDIOPKED offset mismatch");
static_assert(offsetof(CGDPAMEHOKC, AIJODBLPFHG) == 0x70, "CGDPAMEHOKC.AIJODBLPFHG offset mismatch");
static_assert(offsetof(CGDPAMEHOKC, EEJMCCOGIJF) == 0x78, "CGDPAMEHOKC.EEJMCCOGIJF offset mismatch");
static_assert(offsetof(CGDPAMEHOKC, ILKGDHECNMH) == 0x80, "CGDPAMEHOKC.ILKGDHECNMH offset mismatch");
static_assert(offsetof(CGDPAMEHOKC, LHCBBMJEBIO) == 0x88, "CGDPAMEHOKC.LHCBBMJEBIO offset mismatch");
static_assert(offsetof(CGDPAMEHOKC, ONMLHPMENNP) == 0x90, "CGDPAMEHOKC.ONMLHPMENNP offset mismatch");
static_assert(offsetof(CGDPAMEHOKC, OOBEFKJCMEB) == 0x98, "CGDPAMEHOKC.OOBEFKJCMEB offset mismatch");
UNITYSDK_DIAG_POP
