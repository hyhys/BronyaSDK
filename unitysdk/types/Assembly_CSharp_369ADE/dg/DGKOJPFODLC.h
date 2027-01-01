#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DamageCounterStyle.h"

#define DGKOJPFODLC_CTOR_OFFSET UNITYSDK_OFFSET(0x10368A30)
#define DGKOJPFODLC_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x103677E0)
#define DGKOJPFODLC_ONBIND_OFFSET UNITYSDK_OFFSET(0x10367830)
#define DGKOJPFODLC_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x10367B20)
#define DGKOJPFODLC_PLLAAIFHBLG_OFFSET UNITYSDK_OFFSET(0x10367BA0)
#define DGKOJPFODLC_HKBMNBNGAMD_OFFSET UNITYSDK_OFFSET(0x10367DB0)
#define DGKOJPFODLC_BIKPOJENBNO_OFFSET UNITYSDK_OFFSET(0x103683B0)
#define DGKOJPFODLC_ICPHEKKADKM_OFFSET UNITYSDK_OFFSET(0x10367E10)
#define DGKOJPFODLC_PCFCFJLHLNF_OFFSET UNITYSDK_OFFSET(0x103684E0)
#define DGKOJPFODLC_GIBOHHHJNDB_OFFSET UNITYSDK_OFFSET(0x103678E0)
#define DGKOJPFODLC_KHDHBJNMHHK_OFFSET UNITYSDK_OFFSET(0x10368530)
#define DGKOJPFODLC_MBKKFPPGOFG_OFFSET UNITYSDK_OFFSET(0x10367CF0)
#define DGKOJPFODLC_PCJHKBGPECE_OFFSET UNITYSDK_OFFSET(0x10368640)
#define DGKOJPFODLC_FOHDONOPDFK_OFFSET UNITYSDK_OFFSET(0x10368790)
#define DGKOJPFODLC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x10368820)
#define DGKOJPFODLC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x10368940)

namespace offsets {
struct DGKOJPFODLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75368u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONCPILAHHFG = 0x68u;
    static constexpr ::std::size_t kField_BJENMMLEOEC = 0x70u;
    static constexpr ::std::size_t kField_DNDMIIGJCKO = 0x78u;
    static constexpr ::std::size_t kField_GIEOINBJPBL = 0x80u;
    static constexpr ::std::size_t kField_ECKPHKFJGMH = 0x88u;
    static constexpr ::std::size_t kField_AJMGDEPHGAB = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10368A30u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x103677E0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x10367830u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x10367B20u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_PLLAAIFHBLG = 0x10367BA0u;
    static constexpr int kSlot_PLLAAIFHBLG = 23;
    static constexpr ::std::uintptr_t kRva_HKBMNBNGAMD = 0x10367DB0u;
    static constexpr ::std::uintptr_t kRva_BIKPOJENBNO = 0x103683B0u;
    static constexpr ::std::uintptr_t kRva_ICPHEKKADKM = 0x10367E10u;
    static constexpr ::std::uintptr_t kRva_PCFCFJLHLNF = 0x103684E0u;
    static constexpr ::std::uintptr_t kRva_GIBOHHHJNDB = 0x103678E0u;
    static constexpr ::std::uintptr_t kRva_KHDHBJNMHHK = 0x10368530u;
    static constexpr ::std::uintptr_t kRva_MBKKFPPGOFG = 0x10367CF0u;
    static constexpr ::std::uintptr_t kRva_PCJHKBGPECE = 0x10368640u;
    static constexpr ::std::uintptr_t kRva_FOHDONOPDFK = 0x10368790u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x10368820u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x10368940u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGKOJPFODLC_TypeDefinitionIndex = 75368u;
#pragma pack(push, 1)
class DGKOJPFODLC : public ::FMPCODLIOLG {
public:
    ::Il2CppDictionary<::RPG::GameCore::DamageCounterStyle, ::BMPCGKAFEAO*>* ONCPILAHHFG; // 0x68
    ::Il2CppObject* BJENMMLEOEC; // 0x70
    ::BMPCGKAFEAO* DNDMIIGJCKO; // 0x78
    ::EJJAGEEGEKA* GIEOINBJPBL; // 0x80
    ::RPG::GameCore::DamageCounterStyle ECKPHKFJGMH; // 0x88
    ::RPG::GameCore::DamageCounterStyle AJMGDEPHGAB; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10368A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x103677E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x10367830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x10367B20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PLLAAIFHBLG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLLAAIFHBLG { static constexpr ::std::uintptr_t rva = 0x10367BA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PLLAAIFHBLG"; using Fn = Fn_PLLAAIFHBLG; };
    ::System::Void PLLAAIFHBLG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_PLLAAIFHBLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_PLLAAIFHBLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PLLAAIFHBLG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_HKBMNBNGAMD = ::System::Void (*)(void*, ::RPG::GameCore::DamageCounterStyle, const ::MethodInfo*);
    struct Hook_HKBMNBNGAMD { static constexpr ::std::uintptr_t rva = 0x10367DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKBMNBNGAMD"; using Fn = Fn_HKBMNBNGAMD; };
    ::System::Void HKBMNBNGAMD(::RPG::GameCore::DamageCounterStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_HKBMNBNGAMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DamageCounterStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_HKBMNBNGAMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIKPOJENBNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIKPOJENBNO { static constexpr ::std::uintptr_t rva = 0x103683B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKPOJENBNO"; using Fn = Fn_BIKPOJENBNO; };
    ::System::Void BIKPOJENBNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_BIKPOJENBNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_BIKPOJENBNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICPHEKKADKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICPHEKKADKM { static constexpr ::std::uintptr_t rva = 0x10367E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICPHEKKADKM"; using Fn = Fn_ICPHEKKADKM; };
    ::System::Void ICPHEKKADKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_ICPHEKKADKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_ICPHEKKADKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCFCFJLHLNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCFCFJLHLNF { static constexpr ::std::uintptr_t rva = 0x103684E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFCFJLHLNF"; using Fn = Fn_PCFCFJLHLNF; };
    ::System::Void PCFCFJLHLNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_PCFCFJLHLNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_PCFCFJLHLNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIBOHHHJNDB = ::BMPCGKAFEAO* (*)(void*, ::RPG::GameCore::DamageCounterStyle, const ::MethodInfo*);
    struct Hook_GIBOHHHJNDB { static constexpr ::std::uintptr_t rva = 0x103678E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIBOHHHJNDB"; using Fn = Fn_GIBOHHHJNDB; };
    ::BMPCGKAFEAO* GIBOHHHJNDB(::RPG::GameCore::DamageCounterStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_GIBOHHHJNDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMPCGKAFEAO* (*)(void*, ::RPG::GameCore::DamageCounterStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_GIBOHHHJNDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHDHBJNMHHK = ::BMPCGKAFEAO* (*)(void*, ::RPG::GameCore::DamageCounterStyle, const ::MethodInfo*);
    struct Hook_KHDHBJNMHHK { static constexpr ::std::uintptr_t rva = 0x10368530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDHBJNMHHK"; using Fn = Fn_KHDHBJNMHHK; };
    ::BMPCGKAFEAO* KHDHBJNMHHK(::RPG::GameCore::DamageCounterStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_KHDHBJNMHHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMPCGKAFEAO* (*)(void*, ::RPG::GameCore::DamageCounterStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_KHDHBJNMHHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBKKFPPGOFG = ::BMPCGKAFEAO* (*)(void*, const ::MethodInfo*);
    struct Hook_MBKKFPPGOFG { static constexpr ::std::uintptr_t rva = 0x10367CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBKKFPPGOFG"; using Fn = Fn_MBKKFPPGOFG; };
    ::BMPCGKAFEAO* MBKKFPPGOFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_MBKKFPPGOFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMPCGKAFEAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_MBKKFPPGOFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCJHKBGPECE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PCJHKBGPECE { static constexpr ::std::uintptr_t rva = 0x10368640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCJHKBGPECE"; using Fn = Fn_PCJHKBGPECE; };
    ::System::Void PCJHKBGPECE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_PCJHKBGPECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_PCJHKBGPECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOHDONOPDFK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FOHDONOPDFK { static constexpr ::std::uintptr_t rva = 0x10368790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOHDONOPDFK"; using Fn = Fn_FOHDONOPDFK; };
    ::System::Void FOHDONOPDFK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_FOHDONOPDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_FOHDONOPDFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x10368820u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x10368940u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGKOJPFODLC_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGKOJPFODLC_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGKOJPFODLC) == 0x90, "DGKOJPFODLC size mismatch");
static_assert(offsetof(DGKOJPFODLC, ONCPILAHHFG) == 0x68, "DGKOJPFODLC.ONCPILAHHFG offset mismatch");
static_assert(offsetof(DGKOJPFODLC, BJENMMLEOEC) == 0x70, "DGKOJPFODLC.BJENMMLEOEC offset mismatch");
static_assert(offsetof(DGKOJPFODLC, DNDMIIGJCKO) == 0x78, "DGKOJPFODLC.DNDMIIGJCKO offset mismatch");
static_assert(offsetof(DGKOJPFODLC, GIEOINBJPBL) == 0x80, "DGKOJPFODLC.GIEOINBJPBL offset mismatch");
static_assert(offsetof(DGKOJPFODLC, ECKPHKFJGMH) == 0x88, "DGKOJPFODLC.ECKPHKFJGMH offset mismatch");
static_assert(offsetof(DGKOJPFODLC, AJMGDEPHGAB) == 0x8C, "DGKOJPFODLC.AJMGDEPHGAB offset mismatch");
UNITYSDK_DIAG_POP
