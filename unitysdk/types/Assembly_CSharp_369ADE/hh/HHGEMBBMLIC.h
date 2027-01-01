#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define HHGEMBBMLIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1778D670)
#define HHGEMBBMLIC_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x1778C260)
#define HHGEMBBMLIC_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0x1778C3D0)
#define HHGEMBBMLIC_PFGLOEELJOB_OFFSET UNITYSDK_OFFSET(0x1778C530)
#define HHGEMBBMLIC_IPEAGFMEOKB_OFFSET UNITYSDK_OFFSET(0x1778C5F0)
#define HHGEMBBMLIC_BLCMCABJHKP_OFFSET UNITYSDK_OFFSET(0x1778C690)
#define HHGEMBBMLIC_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1778C4A0)
#define HHGEMBBMLIC_ONPAJHDOLPN_OFFSET UNITYSDK_OFFSET(0x1778C6E0)
#define HHGEMBBMLIC_ONBIND_OFFSET UNITYSDK_OFFSET(0x1778CA10)
#define HHGEMBBMLIC_GDLNHEJDLCJ_OFFSET UNITYSDK_OFFSET(0x1778C920)
#define HHGEMBBMLIC_MBCHBOFLPCM_OFFSET UNITYSDK_OFFSET(0x1778CB80)
#define HHGEMBBMLIC_MCBDEMMBHDP_OFFSET UNITYSDK_OFFSET(0x1778CD30)
#define HHGEMBBMLIC_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0x1778CE10)
#define HHGEMBBMLIC_MMCCMLOLLNI_OFFSET UNITYSDK_OFFSET(0x1778CED0)
#define HHGEMBBMLIC_CCGFKCEHGGE_OFFSET UNITYSDK_OFFSET(0x1778CF60)
#define HHGEMBBMLIC_CDCFJGJECBJ_OFFSET UNITYSDK_OFFSET(0x1778CFF0)
#define HHGEMBBMLIC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1778D0A0)
#define HHGEMBBMLIC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1778D3A0)

namespace offsets {
struct HHGEMBBMLIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75494u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGNDNFNDNEP = 0x68u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x70u;
    static constexpr ::std::size_t kField_MCKGIDKBEON = 0x78u;
    static constexpr ::std::size_t kField_AJLONOKCKLJ = 0x80u;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x88u;
    static constexpr ::std::size_t kField_PNPEGEHDMLK = 0x90u;
    static constexpr ::std::size_t kField_AKKOFNAIIJG = 0x98u;
    static constexpr ::std::size_t kField_EONCLMAGEKP = 0xA0u;
    static constexpr ::std::size_t kField_JHHNDAOJMEK = 0xA8u;
    static constexpr ::std::size_t kField_JIOHPJGLHKL = 0xB0u;
    static constexpr ::std::size_t kField_LDABPDNLHNA = 0xB8u;
    static constexpr ::std::size_t kField_DBOOODDFBFO = 0xB9u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778D670u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x1778C260u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_DOFNOIEDPFN = 0x1778C3D0u;
    static constexpr ::std::uintptr_t kRva_PFGLOEELJOB = 0x1778C530u;
    static constexpr ::std::uintptr_t kRva_IPEAGFMEOKB = 0x1778C5F0u;
    static constexpr ::std::uintptr_t kRva_BLCMCABJHKP = 0x1778C690u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1778C4A0u;
    static constexpr ::std::uintptr_t kRva_ONPAJHDOLPN = 0x1778C6E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1778CA10u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_GDLNHEJDLCJ = 0x1778C920u;
    static constexpr ::std::uintptr_t kRva_MBCHBOFLPCM = 0x1778CB80u;
    static constexpr ::std::uintptr_t kRva_MCBDEMMBHDP = 0x1778CD30u;
    static constexpr ::std::uintptr_t kRva_LJDOJCKMMDD = 0x1778CE10u;
    static constexpr ::std::uintptr_t kRva_MMCCMLOLLNI = 0x1778CED0u;
    static constexpr ::std::uintptr_t kRva_CCGFKCEHGGE = 0x1778CF60u;
    static constexpr ::std::uintptr_t kRva_CDCFJGJECBJ = 0x1778CFF0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1778D0A0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1778D3A0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHGEMBBMLIC_TypeDefinitionIndex = 75494u;
#pragma pack(push, 1)
class HHGEMBBMLIC : public ::FMPCODLIOLG {
public:
    ::System::String* HGNDNFNDNEP; // 0x68
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x70
    ::System::String* MCKGIDKBEON; // 0x78
    ::System::String* AJLONOKCKLJ; // 0x80
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x88
    ::AGDFMBLEJOP* PNPEGEHDMLK; // 0x90
    ::UnityEngine::UI::Button* AKKOFNAIIJG; // 0x98
    ::System::String* EONCLMAGEKP; // 0xA0
    ::System::String* JHHNDAOJMEK; // 0xA8
    ::RPG::Client::LocalizedText* JIOHPJGLHKL; // 0xB0
    ::System::Boolean LDABPDNLHNA; // 0xB8
    ::System::Boolean DBOOODDFBFO; // 0xB9
    ::std::uint8_t _tail_pad_0xBA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x1778C260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DOFNOIEDPFN = ::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*);
    struct Hook_DOFNOIEDPFN { static constexpr ::std::uintptr_t rva = 0x1778C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNOIEDPFN"; using Fn = Fn_DOFNOIEDPFN; };
    ::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_DOFNOIEDPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_DOFNOIEDPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFGLOEELJOB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFGLOEELJOB { static constexpr ::std::uintptr_t rva = 0x1778C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFGLOEELJOB"; using Fn = Fn_PFGLOEELJOB; };
    ::System::Void PFGLOEELJOB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_PFGLOEELJOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_PFGLOEELJOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPEAGFMEOKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPEAGFMEOKB { static constexpr ::std::uintptr_t rva = 0x1778C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPEAGFMEOKB"; using Fn = Fn_IPEAGFMEOKB; };
    ::System::Void IPEAGFMEOKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_IPEAGFMEOKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_IPEAGFMEOKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLCMCABJHKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLCMCABJHKP { static constexpr ::std::uintptr_t rva = 0x1778C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCMCABJHKP"; using Fn = Fn_BLCMCABJHKP; };
    ::System::Void BLCMCABJHKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_BLCMCABJHKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_BLCMCABJHKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1778C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONPAJHDOLPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONPAJHDOLPN { static constexpr ::std::uintptr_t rva = 0x1778C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPAJHDOLPN"; using Fn = Fn_ONPAJHDOLPN; };
    ::System::Void ONPAJHDOLPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_ONPAJHDOLPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_ONPAJHDOLPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1778CA10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GDLNHEJDLCJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GDLNHEJDLCJ { static constexpr ::std::uintptr_t rva = 0x1778C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLNHEJDLCJ"; using Fn = Fn_GDLNHEJDLCJ; };
    ::System::Void GDLNHEJDLCJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_GDLNHEJDLCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_GDLNHEJDLCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBCHBOFLPCM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBCHBOFLPCM { static constexpr ::std::uintptr_t rva = 0x1778CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCHBOFLPCM"; using Fn = Fn_MBCHBOFLPCM; };
    ::System::Void MBCHBOFLPCM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_MBCHBOFLPCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_MBCHBOFLPCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCBDEMMBHDP = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_MCBDEMMBHDP { static constexpr ::std::uintptr_t rva = 0x1778CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBDEMMBHDP"; using Fn = Fn_MCBDEMMBHDP; };
    ::System::Boolean MCBDEMMBHDP(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_MCBDEMMBHDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_MCBDEMMBHDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJDOJCKMMDD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJDOJCKMMDD { static constexpr ::std::uintptr_t rva = 0x1778CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDOJCKMMDD"; using Fn = Fn_LJDOJCKMMDD; };
    ::System::Void LJDOJCKMMDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_LJDOJCKMMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_LJDOJCKMMDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMCCMLOLLNI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMCCMLOLLNI { static constexpr ::std::uintptr_t rva = 0x1778CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCCMLOLLNI"; using Fn = Fn_MMCCMLOLLNI; };
    ::System::Void MMCCMLOLLNI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_MMCCMLOLLNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_MMCCMLOLLNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCGFKCEHGGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CCGFKCEHGGE { static constexpr ::std::uintptr_t rva = 0x1778CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCGFKCEHGGE"; using Fn = Fn_CCGFKCEHGGE; };
    ::System::Void CCGFKCEHGGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_CCGFKCEHGGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_CCGFKCEHGGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDCFJGJECBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CDCFJGJECBJ { static constexpr ::std::uintptr_t rva = 0x1778CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDCFJGJECBJ"; using Fn = Fn_CDCFJGJECBJ; };
    ::System::Void CDCFJGJECBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_CDCFJGJECBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_CDCFJGJECBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1778D0A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1778D3A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGEMBBMLIC_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGEMBBMLIC_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHGEMBBMLIC) == 0xC0, "HHGEMBBMLIC size mismatch");
static_assert(offsetof(HHGEMBBMLIC, HGNDNFNDNEP) == 0x68, "HHGEMBBMLIC.HGNDNFNDNEP offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, APPGGMLEPLN) == 0x70, "HHGEMBBMLIC.APPGGMLEPLN offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, MCKGIDKBEON) == 0x78, "HHGEMBBMLIC.MCKGIDKBEON offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, AJLONOKCKLJ) == 0x80, "HHGEMBBMLIC.AJLONOKCKLJ offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, GEAHNEAGEBG) == 0x88, "HHGEMBBMLIC.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, PNPEGEHDMLK) == 0x90, "HHGEMBBMLIC.PNPEGEHDMLK offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, AKKOFNAIIJG) == 0x98, "HHGEMBBMLIC.AKKOFNAIIJG offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, EONCLMAGEKP) == 0xA0, "HHGEMBBMLIC.EONCLMAGEKP offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, JHHNDAOJMEK) == 0xA8, "HHGEMBBMLIC.JHHNDAOJMEK offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, JIOHPJGLHKL) == 0xB0, "HHGEMBBMLIC.JIOHPJGLHKL offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, LDABPDNLHNA) == 0xB8, "HHGEMBBMLIC.LDABPDNLHNA offset mismatch");
static_assert(offsetof(HHGEMBBMLIC, DBOOODDFBFO) == 0xB9, "HHGEMBBMLIC.DBOOODDFBFO offset mismatch");
UNITYSDK_DIAG_POP
