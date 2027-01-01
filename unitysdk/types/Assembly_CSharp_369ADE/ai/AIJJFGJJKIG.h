#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define AIJJFGJJKIG_CTOR_OFFSET UNITYSDK_OFFSET(0x12A36D80)
#define AIJJFGJJKIG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x12A359F0)
#define AIJJFGJJKIG_LJBBHDAAMKC_OFFSET UNITYSDK_OFFSET(0x12A35D80)
#define AIJJFGJJKIG_JMNFOCENFLP_OFFSET UNITYSDK_OFFSET(0x12A35E10)
#define AIJJFGJJKIG_FNMAFAJCMLC_OFFSET UNITYSDK_OFFSET(0x12A36030)
#define AIJJFGJJKIG_GLJHJIDOJKG_OFFSET UNITYSDK_OFFSET(0x12A36080)
#define AIJJFGJJKIG_DJDONLHHKCI_OFFSET UNITYSDK_OFFSET(0x12A361B0)
#define AIJJFGJJKIG_CLMKMIBDDMO_OFFSET UNITYSDK_OFFSET(0x12A35BA0)
#define AIJJFGJJKIG_HJCAKPONCOL_OFFSET UNITYSDK_OFFSET(0x12A36220)
#define AIJJFGJJKIG_NFGONCCEFJJ_OFFSET UNITYSDK_OFFSET(0x12A35F30)
#define AIJJFGJJKIG_JFDHJADPLED_OFFSET UNITYSDK_OFFSET(0x12A36290)
#define AIJJFGJJKIG_CBFGIAJEBHG_OFFSET UNITYSDK_OFFSET(0x12A36330)
#define AIJJFGJJKIG_CCNBECBJOAN_OFFSET UNITYSDK_OFFSET(0x12A36440)
#define AIJJFGJJKIG_OEHPIOOIJDN_OFFSET UNITYSDK_OFFSET(0x12A36500)
#define AIJJFGJJKIG_GNNLGCPMHBM_OFFSET UNITYSDK_OFFSET(0x12A365C0)
#define AIJJFGJJKIG_FAEHNJHEPBO_OFFSET UNITYSDK_OFFSET(0x12A366C0)
#define AIJJFGJJKIG_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x12A36780)
#define AIJJFGJJKIG_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x12A36AA0)

namespace offsets {
struct AIJJFGJJKIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74725u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHMIBIBBOML = 0x68u;
    static constexpr ::std::size_t kField_MOGKLHFEJMF = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A36D80u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x12A359F0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_LJBBHDAAMKC = 0x12A35D80u;
    static constexpr ::std::uintptr_t kRva_JMNFOCENFLP = 0x12A35E10u;
    static constexpr ::std::uintptr_t kRva_FNMAFAJCMLC = 0x12A36030u;
    static constexpr ::std::uintptr_t kRva_GLJHJIDOJKG = 0x12A36080u;
    static constexpr ::std::uintptr_t kRva_DJDONLHHKCI = 0x12A361B0u;
    static constexpr ::std::uintptr_t kRva_CLMKMIBDDMO = 0x12A35BA0u;
    static constexpr ::std::uintptr_t kRva_HJCAKPONCOL = 0x12A36220u;
    static constexpr ::std::uintptr_t kRva_NFGONCCEFJJ = 0x12A35F30u;
    static constexpr ::std::uintptr_t kRva_JFDHJADPLED = 0x12A36290u;
    static constexpr ::std::uintptr_t kRva_CBFGIAJEBHG = 0x12A36330u;
    static constexpr ::std::uintptr_t kRva_CCNBECBJOAN = 0x12A36440u;
    static constexpr ::std::uintptr_t kRva_OEHPIOOIJDN = 0x12A36500u;
    static constexpr ::std::uintptr_t kRva_GNNLGCPMHBM = 0x12A365C0u;
    static constexpr ::std::uintptr_t kRva_FAEHNJHEPBO = 0x12A366C0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x12A36780u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x12A36AA0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIJJFGJJKIG_TypeDefinitionIndex = 74725u;
#pragma pack(push, 1)
class AIJJFGJJKIG : public ::FMPCODLIOLG {
public:
    ::Il2CppObject* DHMIBIBBOML; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::FIOECFGECLB*>* MOGKLHFEJMF; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A36D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x12A359F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LJBBHDAAMKC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LJBBHDAAMKC { static constexpr ::std::uintptr_t rva = 0x12A35D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBBHDAAMKC"; using Fn = Fn_LJBBHDAAMKC; };
    ::System::Void LJBBHDAAMKC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_LJBBHDAAMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_LJBBHDAAMKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMNFOCENFLP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JMNFOCENFLP { static constexpr ::std::uintptr_t rva = 0x12A35E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNFOCENFLP"; using Fn = Fn_JMNFOCENFLP; };
    ::System::Void JMNFOCENFLP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_JMNFOCENFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_JMNFOCENFLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNMAFAJCMLC = ::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterRevive*, const ::MethodInfo*);
    struct Hook_FNMAFAJCMLC { static constexpr ::std::uintptr_t rva = 0x12A36030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMAFAJCMLC"; using Fn = Fn_FNMAFAJCMLC; };
    ::System::Void FNMAFAJCMLC(::RPG::GameCore::LevelCharacterRevive* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_FNMAFAJCMLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelCharacterRevive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_FNMAFAJCMLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLJHJIDOJKG = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityEscape*, const ::MethodInfo*);
    struct Hook_GLJHJIDOJKG { static constexpr ::std::uintptr_t rva = 0x12A36080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJHJIDOJKG"; using Fn = Fn_GLJHJIDOJKG; };
    ::System::Void GLJHJIDOJKG(::RPG::GameCore::LevelEntityEscape* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_GLJHJIDOJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityEscape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_GLJHJIDOJKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJDONLHHKCI = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityTeamFormationStateChange*, const ::MethodInfo*);
    struct Hook_DJDONLHHKCI { static constexpr ::std::uintptr_t rva = 0x12A361B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDONLHHKCI"; using Fn = Fn_DJDONLHHKCI; };
    ::System::Void DJDONLHHKCI(::RPG::GameCore::LevelEntityTeamFormationStateChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_DJDONLHHKCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityTeamFormationStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_DJDONLHHKCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLMKMIBDDMO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CLMKMIBDDMO { static constexpr ::std::uintptr_t rva = 0x12A35BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLMKMIBDDMO"; using Fn = Fn_CLMKMIBDDMO; };
    ::System::Void CLMKMIBDDMO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_CLMKMIBDDMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_CLMKMIBDDMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJCAKPONCOL = ::FIOECFGECLB* (*)(void*, const ::MethodInfo*);
    struct Hook_HJCAKPONCOL { static constexpr ::std::uintptr_t rva = 0x12A36220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCAKPONCOL"; using Fn = Fn_HJCAKPONCOL; };
    ::FIOECFGECLB* HJCAKPONCOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_HJCAKPONCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIOECFGECLB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_HJCAKPONCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFGONCCEFJJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NFGONCCEFJJ { static constexpr ::std::uintptr_t rva = 0x12A35F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFGONCCEFJJ"; using Fn = Fn_NFGONCCEFJJ; };
    ::System::Void NFGONCCEFJJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_NFGONCCEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_NFGONCCEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFDHJADPLED = ::FIOECFGECLB* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JFDHJADPLED { static constexpr ::std::uintptr_t rva = 0x12A36290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFDHJADPLED"; using Fn = Fn_JFDHJADPLED; };
    ::FIOECFGECLB* JFDHJADPLED(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_JFDHJADPLED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIOECFGECLB* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_JFDHJADPLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBFGIAJEBHG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CBFGIAJEBHG { static constexpr ::std::uintptr_t rva = 0x12A36330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBFGIAJEBHG"; using Fn = Fn_CBFGIAJEBHG; };
    ::System::Void CBFGIAJEBHG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_CBFGIAJEBHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_CBFGIAJEBHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCNBECBJOAN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CCNBECBJOAN { static constexpr ::std::uintptr_t rva = 0x12A36440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNBECBJOAN"; using Fn = Fn_CCNBECBJOAN; };
    ::System::Void CCNBECBJOAN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_CCNBECBJOAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_CCNBECBJOAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEHPIOOIJDN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OEHPIOOIJDN { static constexpr ::std::uintptr_t rva = 0x12A36500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEHPIOOIJDN"; using Fn = Fn_OEHPIOOIJDN; };
    ::System::Void OEHPIOOIJDN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_OEHPIOOIJDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_OEHPIOOIJDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNNLGCPMHBM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNNLGCPMHBM { static constexpr ::std::uintptr_t rva = 0x12A365C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNLGCPMHBM"; using Fn = Fn_GNNLGCPMHBM; };
    ::System::Void GNNLGCPMHBM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_GNNLGCPMHBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_GNNLGCPMHBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAEHNJHEPBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FAEHNJHEPBO { static constexpr ::std::uintptr_t rva = 0x12A366C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEHNJHEPBO"; using Fn = Fn_FAEHNJHEPBO; };
    ::System::Void FAEHNJHEPBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_FAEHNJHEPBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_FAEHNJHEPBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x12A36780u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x12A36AA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIJJFGJJKIG_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIJJFGJJKIG_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIJJFGJJKIG) == 0x78, "AIJJFGJJKIG size mismatch");
static_assert(offsetof(AIJJFGJJKIG, DHMIBIBBOML) == 0x68, "AIJJFGJJKIG.DHMIBIBBOML offset mismatch");
static_assert(offsetof(AIJJFGJJKIG, MOGKLHFEJMF) == 0x70, "AIJJFGJJKIG.MOGKLHFEJMF offset mismatch");
UNITYSDK_DIAG_POP
