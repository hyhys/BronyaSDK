#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define DEJKENAIEIL_CTOR_OFFSET UNITYSDK_OFFSET(0xFDFD980)
#define DEJKENAIEIL_ONBIND_OFFSET UNITYSDK_OFFSET(0xFBA1D60)
#define DEJKENAIEIL_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xFBA2040)
#define DEJKENAIEIL_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xFBA2160)
#define DEJKENAIEIL_HJCLBHDEPKG_OFFSET UNITYSDK_OFFSET(0xFDFCDC0)
#define DEJKENAIEIL_ONTICK_OFFSET UNITYSDK_OFFSET(0xFDFCE50)
#define DEJKENAIEIL_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xFDFCFE0)
#define DEJKENAIEIL_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xFDFD140)
#define DEJKENAIEIL_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xFDFD250)
#define DEJKENAIEIL_PBCMKIDFFMN_OFFSET UNITYSDK_OFFSET(0xFDFD0E0)
#define DEJKENAIEIL_ELOHDJJHHHM_OFFSET UNITYSDK_OFFSET(0xFDFCEC0)
#define DEJKENAIEIL_GMIHEOFCIOK_OFFSET UNITYSDK_OFFSET(0xFDFD2C0)
#define DEJKENAIEIL_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0xFDFD310)
#define DEJKENAIEIL_CMAEOAOOMGP_OFFSET UNITYSDK_OFFSET(0xFDFD410)
#define DEJKENAIEIL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xFDFD4C0)
#define DEJKENAIEIL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xFDFD720)
#define DEJKENAIEIL_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xFDFD940)

namespace offsets {
struct DEJKENAIEIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75499u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x70u;
    static constexpr ::std::size_t kField_EMEAEHDCJAF = 0x78u;
    static constexpr ::std::size_t kField_HGNPAFEFBPE = 0x80u;
    static constexpr ::std::size_t kField_BJKGPIOEDOE = 0x88u;
    static constexpr ::std::size_t kField_OOIBNNJKKLN = 0x90u;
    static constexpr ::std::size_t kField_KPJOIOGBIGJ = 0x98u;
    static constexpr ::std::size_t kField_IKOHOJHKIOP = 0xA0u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0xA1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDFD980u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xFBA1D60u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xFBA2040u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xFBA2160u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_HJCLBHDEPKG = 0xFDFCDC0u;
    static constexpr int kSlot_HJCLBHDEPKG = 16;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xFDFCE50u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xFDFCFE0u;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0xFDFD140u;
    static constexpr ::std::uintptr_t kRva_DOFNOIEDPFN = 0xFDFD250u;
    static constexpr ::std::uintptr_t kRva_PBCMKIDFFMN = 0xFDFD0E0u;
    static constexpr ::std::uintptr_t kRva_ELOHDJJHHHM = 0xFDFCEC0u;
    static constexpr ::std::uintptr_t kRva_GMIHEOFCIOK = 0xFDFD2C0u;
    static constexpr ::std::uintptr_t kRva_LJDOJCKMMDD = 0xFDFD310u;
    static constexpr ::std::uintptr_t kRva_CMAEOAOOMGP = 0xFDFD410u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xFDFD4C0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xFDFD720u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xFDFD940u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEJKENAIEIL_TypeDefinitionIndex = 75499u;
#pragma pack(push, 1)
class DEJKENAIEIL : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x70
    ::AFOPMEOBPCM* EMEAEHDCJAF; // 0x78
    ::NOIKIEBDOEB* HGNPAFEFBPE; // 0x80
    ::CJFBIIGGPHK* BJKGPIOEDOE; // 0x88
    ::AODPLOPNOMJ* OOIBNNJKKLN; // 0x90
    ::ILJDILDNADJ* KPJOIOGBIGJ; // 0x98
    ::System::Boolean IKOHOJHKIOP; // 0xA0
    ::System::Boolean AKBPNMEFGAO; // 0xA1
    ::std::uint8_t _tail_pad_0xA2[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDFD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xFBA1D60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xFBA2040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xFBA2160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HJCLBHDEPKG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJCLBHDEPKG { static constexpr ::std::uintptr_t rva = 0xFDFCDC0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HJCLBHDEPKG"; using Fn = Fn_HJCLBHDEPKG; };
    ::System::Void HJCLBHDEPKG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_HJCLBHDEPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_HJCLBHDEPKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HJCLBHDEPKG(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xFDFCE50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xFDFCFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0xFDFD140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOFNOIEDPFN = ::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*);
    struct Hook_DOFNOIEDPFN { static constexpr ::std::uintptr_t rva = 0xFDFD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNOIEDPFN"; using Fn = Fn_DOFNOIEDPFN; };
    ::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_DOFNOIEDPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_DOFNOIEDPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBCMKIDFFMN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PBCMKIDFFMN { static constexpr ::std::uintptr_t rva = 0xFDFD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBCMKIDFFMN"; using Fn = Fn_PBCMKIDFFMN; };
    ::System::Boolean PBCMKIDFFMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_PBCMKIDFFMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_PBCMKIDFFMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELOHDJJHHHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELOHDJJHHHM { static constexpr ::std::uintptr_t rva = 0xFDFCEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELOHDJJHHHM"; using Fn = Fn_ELOHDJJHHHM; };
    ::System::Void ELOHDJJHHHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_ELOHDJJHHHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_ELOHDJJHHHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMIHEOFCIOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMIHEOFCIOK { static constexpr ::std::uintptr_t rva = 0xFDFD2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMIHEOFCIOK"; using Fn = Fn_GMIHEOFCIOK; };
    ::System::Void GMIHEOFCIOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_GMIHEOFCIOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_GMIHEOFCIOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDOJCKMMDD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJDOJCKMMDD { static constexpr ::std::uintptr_t rva = 0xFDFD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDOJCKMMDD"; using Fn = Fn_LJDOJCKMMDD; };
    ::System::Void LJDOJCKMMDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_LJDOJCKMMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_LJDOJCKMMDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMAEOAOOMGP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CMAEOAOOMGP { static constexpr ::std::uintptr_t rva = 0xFDFD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMAEOAOOMGP"; using Fn = Fn_CMAEOAOOMGP; };
    ::System::Void CMAEOAOOMGP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_CMAEOAOOMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_CMAEOAOOMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xFDFD4C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xFDFD720u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xFDFD940u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEJKENAIEIL_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEJKENAIEIL_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEJKENAIEIL) == 0xA8, "DEJKENAIEIL size mismatch");
static_assert(offsetof(DEJKENAIEIL, JPHOOFFIAAH) == 0x68, "DEJKENAIEIL.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(DEJKENAIEIL, IFKCCHIFMOC) == 0x70, "DEJKENAIEIL.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(DEJKENAIEIL, EMEAEHDCJAF) == 0x78, "DEJKENAIEIL.EMEAEHDCJAF offset mismatch");
static_assert(offsetof(DEJKENAIEIL, HGNPAFEFBPE) == 0x80, "DEJKENAIEIL.HGNPAFEFBPE offset mismatch");
static_assert(offsetof(DEJKENAIEIL, BJKGPIOEDOE) == 0x88, "DEJKENAIEIL.BJKGPIOEDOE offset mismatch");
static_assert(offsetof(DEJKENAIEIL, OOIBNNJKKLN) == 0x90, "DEJKENAIEIL.OOIBNNJKKLN offset mismatch");
static_assert(offsetof(DEJKENAIEIL, KPJOIOGBIGJ) == 0x98, "DEJKENAIEIL.KPJOIOGBIGJ offset mismatch");
static_assert(offsetof(DEJKENAIEIL, IKOHOJHKIOP) == 0xA0, "DEJKENAIEIL.IKOHOJHKIOP offset mismatch");
static_assert(offsetof(DEJKENAIEIL, AKBPNMEFGAO) == 0xA1, "DEJKENAIEIL.AKBPNMEFGAO offset mismatch");
UNITYSDK_DIAG_POP
