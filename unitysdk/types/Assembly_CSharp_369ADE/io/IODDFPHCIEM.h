#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ao/AOPEILFBPHP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMJPOKJIEGP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"

#define IODDFPHCIEM_CTOR_OFFSET UNITYSDK_OFFSET(0xBEBAD60)
#define IODDFPHCIEM_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBEB9F60)
#define IODDFPHCIEM_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xBEBA190)
#define IODDFPHCIEM_ONRETURN_OFFSET UNITYSDK_OFFSET(0xBEBA370)
#define IODDFPHCIEM_ONBIND_OFFSET UNITYSDK_OFFSET(0xBEBA3C0)
#define IODDFPHCIEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBEBA4B0)
#define IODDFPHCIEM_KNBCKMGJIKH_OFFSET UNITYSDK_OFFSET(0xBEBA250)
#define IODDFPHCIEM_OKKPGNMENDN_OFFSET UNITYSDK_OFFSET(0xBEBA570)
#define IODDFPHCIEM_LJNJJEEPBEN_OFFSET UNITYSDK_OFFSET(0xBEBA500)
#define IODDFPHCIEM_IKJMNHELMAH_OFFSET UNITYSDK_OFFSET(0xBEBA5E0)
#define IODDFPHCIEM_AEPBGGMMGMK_OFFSET UNITYSDK_OFFSET(0xBEBA660)
#define IODDFPHCIEM_LKBFLOIDENI_OFFSET UNITYSDK_OFFSET(0xBEBA6F0)
#define IODDFPHCIEM_EEELCPMDPMD_OFFSET UNITYSDK_OFFSET(0xBEBA780)
#define IODDFPHCIEM_PBBEPOODCFN_OFFSET UNITYSDK_OFFSET(0xBEBA890)
#define IODDFPHCIEM_HAEIGAPHDDE_OFFSET UNITYSDK_OFFSET(0xBEBA9C0)
#define IODDFPHCIEM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBEBAAD0)
#define IODDFPHCIEM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBEBAC30)

namespace offsets {
struct IODDFPHCIEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75257u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APDEJCGNFIC = 0x68u;
    static constexpr ::std::size_t kField_GHKCPONOGLN = 0x70u;
    static constexpr ::std::size_t kField_JHFGNEFFKLO = 0x78u;
    static constexpr ::std::size_t kField_FJIIIDHIKJC = 0x80u;
    static constexpr ::std::size_t kField_EAIHADBPIFO = 0x88u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x90u;
    static constexpr ::std::size_t kField_JKAGAKJELHA = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEBAD60u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xBEB9F60u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xBEBA190u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xBEBA370u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBEBA3C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBEBA4B0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_KNBCKMGJIKH = 0xBEBA250u;
    static constexpr ::std::uintptr_t kRva_OKKPGNMENDN = 0xBEBA570u;
    static constexpr ::std::uintptr_t kRva_LJNJJEEPBEN = 0xBEBA500u;
    static constexpr ::std::uintptr_t kRva_IKJMNHELMAH = 0xBEBA5E0u;
    static constexpr ::std::uintptr_t kRva_AEPBGGMMGMK = 0xBEBA660u;
    static constexpr ::std::uintptr_t kRva_LKBFLOIDENI = 0xBEBA6F0u;
    static constexpr ::std::uintptr_t kRva_EEELCPMDPMD = 0xBEBA780u;
    static constexpr ::std::uintptr_t kRva_PBBEPOODCFN = 0xBEBA890u;
    static constexpr ::std::uintptr_t kRva_HAEIGAPHDDE = 0xBEBA9C0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xBEBAAD0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xBEBAC30u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IODDFPHCIEM_TypeDefinitionIndex = 75257u;
#pragma pack(push, 1)
class IODDFPHCIEM : public ::FMPCODLIOLG {
public:
    ::FAOGNFIIOBL* APDEJCGNFIC; // 0x68
    ::KBPAADAANEO* GHKCPONOGLN; // 0x70
    ::FFLLDBBCLDI* JHFGNEFFKLO; // 0x78
    ::PIHHLBIOOKE* FJIIIDHIKJC; // 0x80
    ::CLKHCMABFLO* EAIHADBPIFO; // 0x88
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x90
    ::RPG::GameCore::EntityTypeMask JKAGAKJELHA; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEBAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xBEB9F60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xBEBA190u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xBEBA370u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBEBA3C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBEBA4B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_KNBCKMGJIKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNBCKMGJIKH { static constexpr ::std::uintptr_t rva = 0xBEBA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNBCKMGJIKH"; using Fn = Fn_KNBCKMGJIKH; };
    ::System::Void KNBCKMGJIKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_KNBCKMGJIKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_KNBCKMGJIKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKKPGNMENDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKKPGNMENDN { static constexpr ::std::uintptr_t rva = 0xBEBA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKPGNMENDN"; using Fn = Fn_OKKPGNMENDN; };
    ::System::Void OKKPGNMENDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_OKKPGNMENDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_OKKPGNMENDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJNJJEEPBEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJNJJEEPBEN { static constexpr ::std::uintptr_t rva = 0xBEBA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNJJEEPBEN"; using Fn = Fn_LJNJJEEPBEN; };
    ::System::Void LJNJJEEPBEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_LJNJJEEPBEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_LJNJJEEPBEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKJMNHELMAH = ::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_IKJMNHELMAH { static constexpr ::std::uintptr_t rva = 0xBEBA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJMNHELMAH"; using Fn = Fn_IKJMNHELMAH; };
    ::System::Void IKJMNHELMAH(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_IKJMNHELMAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_IKJMNHELMAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEPBGGMMGMK = ::System::Void (*)(void*, ::CMJPOKJIEGP, const ::MethodInfo*);
    struct Hook_AEPBGGMMGMK { static constexpr ::std::uintptr_t rva = 0xBEBA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPBGGMMGMK"; using Fn = Fn_AEPBGGMMGMK; };
    ::System::Void AEPBGGMMGMK(::CMJPOKJIEGP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_AEPBGGMMGMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMJPOKJIEGP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_AEPBGGMMGMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKBFLOIDENI = ::System::Void (*)(void*, ::AOPEILFBPHP, const ::MethodInfo*);
    struct Hook_LKBFLOIDENI { static constexpr ::std::uintptr_t rva = 0xBEBA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBFLOIDENI"; using Fn = Fn_LKBFLOIDENI; };
    ::System::Void LKBFLOIDENI(::AOPEILFBPHP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_LKBFLOIDENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPEILFBPHP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_LKBFLOIDENI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEELCPMDPMD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEELCPMDPMD { static constexpr ::std::uintptr_t rva = 0xBEBA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEELCPMDPMD"; using Fn = Fn_EEELCPMDPMD; };
    ::System::Void EEELCPMDPMD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_EEELCPMDPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_EEELCPMDPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBBEPOODCFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBBEPOODCFN { static constexpr ::std::uintptr_t rva = 0xBEBA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBEPOODCFN"; using Fn = Fn_PBBEPOODCFN; };
    ::System::Void PBBEPOODCFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_PBBEPOODCFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_PBBEPOODCFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAEIGAPHDDE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HAEIGAPHDDE { static constexpr ::std::uintptr_t rva = 0xBEBA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAEIGAPHDDE"; using Fn = Fn_HAEIGAPHDDE; };
    ::System::Void HAEIGAPHDDE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_HAEIGAPHDDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_HAEIGAPHDDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xBEBAAD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xBEBAC30u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODDFPHCIEM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODDFPHCIEM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IODDFPHCIEM) == 0xA0, "IODDFPHCIEM size mismatch");
static_assert(offsetof(IODDFPHCIEM, APDEJCGNFIC) == 0x68, "IODDFPHCIEM.APDEJCGNFIC offset mismatch");
static_assert(offsetof(IODDFPHCIEM, GHKCPONOGLN) == 0x70, "IODDFPHCIEM.GHKCPONOGLN offset mismatch");
static_assert(offsetof(IODDFPHCIEM, JHFGNEFFKLO) == 0x78, "IODDFPHCIEM.JHFGNEFFKLO offset mismatch");
static_assert(offsetof(IODDFPHCIEM, FJIIIDHIKJC) == 0x80, "IODDFPHCIEM.FJIIIDHIKJC offset mismatch");
static_assert(offsetof(IODDFPHCIEM, EAIHADBPIFO) == 0x88, "IODDFPHCIEM.EAIHADBPIFO offset mismatch");
static_assert(offsetof(IODDFPHCIEM, KAKEIDJDNHJ) == 0x90, "IODDFPHCIEM.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(IODDFPHCIEM, JKAGAKJELHA) == 0x98, "IODDFPHCIEM.JKAGAKJELHA offset mismatch");
UNITYSDK_DIAG_POP
