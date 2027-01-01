#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define NBKHNGPKIGL_CTOR_OFFSET UNITYSDK_OFFSET(0xCB45FA0)
#define NBKHNGPKIGL_ONBIND_OFFSET UNITYSDK_OFFSET(0xCB42EB0)
#define NBKHNGPKIGL_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xCB430F0)
#define NBKHNGPKIGL_ONRETURN_OFFSET UNITYSDK_OFFSET(0xCB43580)
#define NBKHNGPKIGL_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCB43820)
#define NBKHNGPKIGL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCB433B0)
#define NBKHNGPKIGL_ONTICK_OFFSET UNITYSDK_OFFSET(0xCB43C90)
#define NBKHNGPKIGL_NKLGIADGGMN_OFFSET UNITYSDK_OFFSET(0xCB43EE0)
#define NBKHNGPKIGL_KBCEOFGFGMM_OFFSET UNITYSDK_OFFSET(0xCB44400)
#define NBKHNGPKIGL_OMLHCBPOKHE_OFFSET UNITYSDK_OFFSET(0xCB44490)
#define NBKHNGPKIGL_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xCB44780)
#define NBKHNGPKIGL_LBPHINKONCH_OFFSET UNITYSDK_OFFSET(0xCB44970)
#define NBKHNGPKIGL_OPOCPDBMELE_OFFSET UNITYSDK_OFFSET(0xCB449C0)
#define NBKHNGPKIGL_FDKKHFFLFEA_OFFSET UNITYSDK_OFFSET(0xCB44B40)
#define NBKHNGPKIGL_INPLJBMLGPB_OFFSET UNITYSDK_OFFSET(0xCB44B90)
#define NBKHNGPKIGL_PKBHAKONAJA_OFFSET UNITYSDK_OFFSET(0xCB44BE0)
#define NBKHNGPKIGL_HEBDKKGOLNL_OFFSET UNITYSDK_OFFSET(0xCB44830)
#define NBKHNGPKIGL_DPPCOMFGOOL_OFFSET UNITYSDK_OFFSET(0xCB44A10)
#define NBKHNGPKIGL_NLHCLOPCJFJ_OFFSET UNITYSDK_OFFSET(0xCB44C90)
#define NBKHNGPKIGL_MDHAKKBHBDB_OFFSET UNITYSDK_OFFSET(0xCB44EB0)
#define NBKHNGPKIGL_DLEOICBFCIH_OFFSET UNITYSDK_OFFSET(0xCB445B0)
#define NBKHNGPKIGL_BBMBDFEMGLK_OFFSET UNITYSDK_OFFSET(0xCB443A0)
#define NBKHNGPKIGL_AJBOHBCKEPP_OFFSET UNITYSDK_OFFSET(0xCB43BA0)
#define NBKHNGPKIGL_FCIKNMFEDFK_OFFSET UNITYSDK_OFFSET(0xCB43C00)
#define NBKHNGPKIGL_KHEDOIDHONF_OFFSET UNITYSDK_OFFSET(0xCB450A0)
#define NBKHNGPKIGL_MKHKJJPJNEJ_OFFSET UNITYSDK_OFFSET(0xCB45160)
#define NBKHNGPKIGL_CPBKEHMMCOE_OFFSET UNITYSDK_OFFSET(0xCB45250)
#define NBKHNGPKIGL_GLHDFOOELAI_OFFSET UNITYSDK_OFFSET(0xCB45310)
#define NBKHNGPKIGL_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0xCB453D0)
#define NBKHNGPKIGL_DDCDDLKFKNI_OFFSET UNITYSDK_OFFSET(0xCB45460)
#define NBKHNGPKIGL_JFEILMNOCMK_OFFSET UNITYSDK_OFFSET(0xCB45520)
#define NBKHNGPKIGL_OIFOAEBHMCM_OFFSET UNITYSDK_OFFSET(0xCB455E0)
#define NBKHNGPKIGL_NPLMADLHIGB_OFFSET UNITYSDK_OFFSET(0xCB456A0)
#define NBKHNGPKIGL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCB45760)
#define NBKHNGPKIGL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCB45B80)
#define NBKHNGPKIGL_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xCB45F60)

namespace offsets {
struct NBKHNGPKIGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74999u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOLOEFEIBDC = 0x68u;
    static constexpr ::std::size_t kField_CCAJIEACNPH = 0x70u;
    static constexpr ::std::size_t kField_IHBIPNAPLAG = 0x78u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x80u;
    static constexpr ::std::size_t kField_EMOGILLDJFJ = 0x88u;
    static constexpr ::std::size_t kField_LCNHIFDMDND = 0x90u;
    static constexpr ::std::size_t kField_DIDNAANOHHB = 0x91u;
    static constexpr ::std::size_t kField_GDKNKDJMJCF = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB45FA0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCB42EB0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xCB430F0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xCB43580u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCB43820u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCB433B0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xCB43C90u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_NKLGIADGGMN = 0xCB43EE0u;
    static constexpr ::std::uintptr_t kRva_KBCEOFGFGMM = 0xCB44400u;
    static constexpr ::std::uintptr_t kRva_OMLHCBPOKHE = 0xCB44490u;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0xCB44780u;
    static constexpr ::std::uintptr_t kRva_LBPHINKONCH = 0xCB44970u;
    static constexpr ::std::uintptr_t kRva_OPOCPDBMELE = 0xCB449C0u;
    static constexpr ::std::uintptr_t kRva_FDKKHFFLFEA = 0xCB44B40u;
    static constexpr ::std::uintptr_t kRva_INPLJBMLGPB = 0xCB44B90u;
    static constexpr ::std::uintptr_t kRva_PKBHAKONAJA = 0xCB44BE0u;
    static constexpr ::std::uintptr_t kRva_HEBDKKGOLNL = 0xCB44830u;
    static constexpr ::std::uintptr_t kRva_DPPCOMFGOOL = 0xCB44A10u;
    static constexpr ::std::uintptr_t kRva_NLHCLOPCJFJ = 0xCB44C90u;
    static constexpr ::std::uintptr_t kRva_MDHAKKBHBDB = 0xCB44EB0u;
    static constexpr ::std::uintptr_t kRva_DLEOICBFCIH = 0xCB445B0u;
    static constexpr ::std::uintptr_t kRva_BBMBDFEMGLK = 0xCB443A0u;
    static constexpr ::std::uintptr_t kRva_AJBOHBCKEPP = 0xCB43BA0u;
    static constexpr ::std::uintptr_t kRva_FCIKNMFEDFK = 0xCB43C00u;
    static constexpr ::std::uintptr_t kRva_KHEDOIDHONF = 0xCB450A0u;
    static constexpr ::std::uintptr_t kRva_MKHKJJPJNEJ = 0xCB45160u;
    static constexpr ::std::uintptr_t kRva_CPBKEHMMCOE = 0xCB45250u;
    static constexpr ::std::uintptr_t kRva_GLHDFOOELAI = 0xCB45310u;
    static constexpr ::std::uintptr_t kRva_DGBGEJOLBEO = 0xCB453D0u;
    static constexpr ::std::uintptr_t kRva_DDCDDLKFKNI = 0xCB45460u;
    static constexpr ::std::uintptr_t kRva_JFEILMNOCMK = 0xCB45520u;
    static constexpr ::std::uintptr_t kRva_OIFOAEBHMCM = 0xCB455E0u;
    static constexpr ::std::uintptr_t kRva_NPLMADLHIGB = 0xCB456A0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCB45760u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCB45B80u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xCB45F60u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBKHNGPKIGL_TypeDefinitionIndex = 74999u;
#pragma pack(push, 1)
class NBKHNGPKIGL : public ::FMPCODLIOLG {
public:
    ::IFACPINCOEC* HOLOEFEIBDC; // 0x68
    ::CLCKKOJBAFO* CCAJIEACNPH; // 0x70
    ::IFACPINCOEC* IHBIPNAPLAG; // 0x78
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x80
    ::KFLKNAENGDO* EMOGILLDJFJ; // 0x88
    ::System::Boolean LCNHIFDMDND; // 0x90
    ::System::Boolean DIDNAANOHHB; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::RPG::GameCore::AttackDamageType GDKNKDJMJCF; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB45FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCB42EB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xCB430F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xCB43580u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCB43820u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCB433B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xCB43C90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_NKLGIADGGMN = ::System::Void (*)(void*, ::BOFJDFJMKGA*, const ::MethodInfo*);
    struct Hook_NKLGIADGGMN { static constexpr ::std::uintptr_t rva = 0xCB43EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKLGIADGGMN"; using Fn = Fn_NKLGIADGGMN; };
    ::System::Void NKLGIADGGMN(::BOFJDFJMKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_NKLGIADGGMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOFJDFJMKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_NKLGIADGGMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBCEOFGFGMM = ::System::Void (*)(void*, ::RPG::GameCore::BattleOnEntityWeaknessRefreshParam*, const ::MethodInfo*);
    struct Hook_KBCEOFGFGMM { static constexpr ::std::uintptr_t rva = 0xCB44400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCEOFGFGMM"; using Fn = Fn_KBCEOFGFGMM; };
    ::System::Void KBCEOFGFGMM(::RPG::GameCore::BattleOnEntityWeaknessRefreshParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_KBCEOFGFGMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleOnEntityWeaknessRefreshParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_KBCEOFGFGMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMLHCBPOKHE = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentStanceChange*, const ::MethodInfo*);
    struct Hook_OMLHCBPOKHE { static constexpr ::std::uintptr_t rva = 0xCB44490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMLHCBPOKHE"; using Fn = Fn_OMLHCBPOKHE; };
    ::System::Void OMLHCBPOKHE(::RPG::GameCore::AbilityCurrentStanceChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_OMLHCBPOKHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentStanceChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_OMLHCBPOKHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0xCB44780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_LCJLLGBJENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBPHINKONCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBPHINKONCH { static constexpr ::std::uintptr_t rva = 0xCB44970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBPHINKONCH"; using Fn = Fn_LBPHINKONCH; };
    ::System::Void LBPHINKONCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_LBPHINKONCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_LBPHINKONCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPOCPDBMELE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPOCPDBMELE { static constexpr ::std::uintptr_t rva = 0xCB449C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPOCPDBMELE"; using Fn = Fn_OPOCPDBMELE; };
    ::System::Void OPOCPDBMELE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_OPOCPDBMELE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_OPOCPDBMELE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDKKHFFLFEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDKKHFFLFEA { static constexpr ::std::uintptr_t rva = 0xCB44B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKKHFFLFEA"; using Fn = Fn_FDKKHFFLFEA; };
    ::System::Void FDKKHFFLFEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_FDKKHFFLFEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_FDKKHFFLFEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INPLJBMLGPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INPLJBMLGPB { static constexpr ::std::uintptr_t rva = 0xCB44B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPLJBMLGPB"; using Fn = Fn_INPLJBMLGPB; };
    ::System::Void INPLJBMLGPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_INPLJBMLGPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_INPLJBMLGPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKBHAKONAJA = ::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterBreakStateChange*, const ::MethodInfo*);
    struct Hook_PKBHAKONAJA { static constexpr ::std::uintptr_t rva = 0xCB44BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBHAKONAJA"; using Fn = Fn_PKBHAKONAJA; };
    ::System::Void PKBHAKONAJA(::RPG::GameCore::LevelCharacterBreakStateChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_PKBHAKONAJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterBreakStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_PKBHAKONAJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEBDKKGOLNL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HEBDKKGOLNL { static constexpr ::std::uintptr_t rva = 0xCB44830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEBDKKGOLNL"; using Fn = Fn_HEBDKKGOLNL; };
    ::System::Void HEBDKKGOLNL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_HEBDKKGOLNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_HEBDKKGOLNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPPCOMFGOOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPPCOMFGOOL { static constexpr ::std::uintptr_t rva = 0xCB44A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPPCOMFGOOL"; using Fn = Fn_DPPCOMFGOOL; };
    ::System::Void DPPCOMFGOOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_DPPCOMFGOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_DPPCOMFGOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLHCLOPCJFJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_NLHCLOPCJFJ { static constexpr ::std::uintptr_t rva = 0xCB44C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLHCLOPCJFJ"; using Fn = Fn_NLHCLOPCJFJ; };
    ::System::Void NLHCLOPCJFJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_NLHCLOPCJFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_NLHCLOPCJFJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDHAKKBHBDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDHAKKBHBDB { static constexpr ::std::uintptr_t rva = 0xCB44EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDHAKKBHBDB"; using Fn = Fn_MDHAKKBHBDB; };
    ::System::Void MDHAKKBHBDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_MDHAKKBHBDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_MDHAKKBHBDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLEOICBFCIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLEOICBFCIH { static constexpr ::std::uintptr_t rva = 0xCB445B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLEOICBFCIH"; using Fn = Fn_DLEOICBFCIH; };
    ::System::Void DLEOICBFCIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_DLEOICBFCIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_DLEOICBFCIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBMBDFEMGLK = ::IFACPINCOEC* (*)(void*, const ::MethodInfo*);
    struct Hook_BBMBDFEMGLK { static constexpr ::std::uintptr_t rva = 0xCB443A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBMBDFEMGLK"; using Fn = Fn_BBMBDFEMGLK; };
    ::IFACPINCOEC* BBMBDFEMGLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_BBMBDFEMGLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFACPINCOEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_BBMBDFEMGLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJBOHBCKEPP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJBOHBCKEPP { static constexpr ::std::uintptr_t rva = 0xCB43BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJBOHBCKEPP"; using Fn = Fn_AJBOHBCKEPP; };
    ::System::Boolean AJBOHBCKEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_AJBOHBCKEPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_AJBOHBCKEPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCIKNMFEDFK = ::IFACPINCOEC* (*)(void*, const ::MethodInfo*);
    struct Hook_FCIKNMFEDFK { static constexpr ::std::uintptr_t rva = 0xCB43C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCIKNMFEDFK"; using Fn = Fn_FCIKNMFEDFK; };
    ::IFACPINCOEC* FCIKNMFEDFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_FCIKNMFEDFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFACPINCOEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_FCIKNMFEDFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHEDOIDHONF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHEDOIDHONF { static constexpr ::std::uintptr_t rva = 0xCB450A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHEDOIDHONF"; using Fn = Fn_KHEDOIDHONF; };
    ::System::Void KHEDOIDHONF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_KHEDOIDHONF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_KHEDOIDHONF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKHKJJPJNEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKHKJJPJNEJ { static constexpr ::std::uintptr_t rva = 0xCB45160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHKJJPJNEJ"; using Fn = Fn_MKHKJJPJNEJ; };
    ::System::Void MKHKJJPJNEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_MKHKJJPJNEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_MKHKJJPJNEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPBKEHMMCOE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CPBKEHMMCOE { static constexpr ::std::uintptr_t rva = 0xCB45250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBKEHMMCOE"; using Fn = Fn_CPBKEHMMCOE; };
    ::System::Void CPBKEHMMCOE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_CPBKEHMMCOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_CPBKEHMMCOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLHDFOOELAI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLHDFOOELAI { static constexpr ::std::uintptr_t rva = 0xCB45310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHDFOOELAI"; using Fn = Fn_GLHDFOOELAI; };
    ::System::Void GLHDFOOELAI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_GLHDFOOELAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_GLHDFOOELAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGEJOLBEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGEJOLBEO { static constexpr ::std::uintptr_t rva = 0xCB453D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGEJOLBEO"; using Fn = Fn_DGBGEJOLBEO; };
    ::System::Void DGBGEJOLBEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_DGBGEJOLBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_DGBGEJOLBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDCDDLKFKNI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDCDDLKFKNI { static constexpr ::std::uintptr_t rva = 0xCB45460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCDDLKFKNI"; using Fn = Fn_DDCDDLKFKNI; };
    ::System::Void DDCDDLKFKNI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_DDCDDLKFKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_DDCDDLKFKNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFEILMNOCMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JFEILMNOCMK { static constexpr ::std::uintptr_t rva = 0xCB45520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFEILMNOCMK"; using Fn = Fn_JFEILMNOCMK; };
    ::System::Void JFEILMNOCMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_JFEILMNOCMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_JFEILMNOCMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIFOAEBHMCM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OIFOAEBHMCM { static constexpr ::std::uintptr_t rva = 0xCB455E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFOAEBHMCM"; using Fn = Fn_OIFOAEBHMCM; };
    ::System::Void OIFOAEBHMCM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_OIFOAEBHMCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_OIFOAEBHMCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPLMADLHIGB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NPLMADLHIGB { static constexpr ::std::uintptr_t rva = 0xCB456A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPLMADLHIGB"; using Fn = Fn_NPLMADLHIGB; };
    ::System::Void NPLMADLHIGB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_NPLMADLHIGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_NPLMADLHIGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCB45760u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCB45B80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xCB45F60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHNGPKIGL_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHNGPKIGL_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBKHNGPKIGL) == 0x98, "NBKHNGPKIGL size mismatch");
static_assert(offsetof(NBKHNGPKIGL, HOLOEFEIBDC) == 0x68, "NBKHNGPKIGL.HOLOEFEIBDC offset mismatch");
static_assert(offsetof(NBKHNGPKIGL, CCAJIEACNPH) == 0x70, "NBKHNGPKIGL.CCAJIEACNPH offset mismatch");
static_assert(offsetof(NBKHNGPKIGL, IHBIPNAPLAG) == 0x78, "NBKHNGPKIGL.IHBIPNAPLAG offset mismatch");
static_assert(offsetof(NBKHNGPKIGL, JPHOOFFIAAH) == 0x80, "NBKHNGPKIGL.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(NBKHNGPKIGL, EMOGILLDJFJ) == 0x88, "NBKHNGPKIGL.EMOGILLDJFJ offset mismatch");
static_assert(offsetof(NBKHNGPKIGL, LCNHIFDMDND) == 0x90, "NBKHNGPKIGL.LCNHIFDMDND offset mismatch");
static_assert(offsetof(NBKHNGPKIGL, DIDNAANOHHB) == 0x91, "NBKHNGPKIGL.DIDNAANOHHB offset mismatch");
static_assert(offsetof(NBKHNGPKIGL, GDKNKDJMJCF) == 0x94, "NBKHNGPKIGL.GDKNKDJMJCF offset mismatch");
UNITYSDK_DIAG_POP
