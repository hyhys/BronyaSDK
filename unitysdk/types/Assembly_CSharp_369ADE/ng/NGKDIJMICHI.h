#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define NGKDIJMICHI_CTOR_OFFSET UNITYSDK_OFFSET(0xCC30230)
#define NGKDIJMICHI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCC2F380)
#define NGKDIJMICHI_ONBIND_OFFSET UNITYSDK_OFFSET(0xCC2F400)
#define NGKDIJMICHI_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCC2F460)
#define NGKDIJMICHI_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xCC2F690)
#define NGKDIJMICHI_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xCC2F760)
#define NGKDIJMICHI_JNJKGKLBCNI_OFFSET UNITYSDK_OFFSET(0xCC2F4F0)
#define NGKDIJMICHI_MEFEHCGLDLJ_OFFSET UNITYSDK_OFFSET(0xCC2F7D0)
#define NGKDIJMICHI_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xCC2F8F0)
#define NGKDIJMICHI_FLIACHBMIKB_OFFSET UNITYSDK_OFFSET(0xCC2F9B0)
#define NGKDIJMICHI_GCCGAALEGBE_OFFSET UNITYSDK_OFFSET(0xCC2FA60)
#define NGKDIJMICHI_PJEKHBCLOBC_OFFSET UNITYSDK_OFFSET(0xCC2FB10)
#define NGKDIJMICHI_AIMEPPELHEF_OFFSET UNITYSDK_OFFSET(0xCC2FBD0)
#define NGKDIJMICHI_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0xCC2FC90)
#define NGKDIJMICHI_BGAFGIPAKBA_OFFSET UNITYSDK_OFFSET(0xCC2FD20)
#define NGKDIJMICHI_IMNJNCPGIEE_OFFSET UNITYSDK_OFFSET(0xCC2FDE0)
#define NGKDIJMICHI_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCC2FEA0)
#define NGKDIJMICHI_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCC30080)

namespace offsets {
struct NGKDIJMICHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74786u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x68u;
    static constexpr ::std::size_t kField_KPALHBEOCAI = 0x70u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x78u;
    static constexpr ::std::size_t kField_FNMOMDBINFF = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC30230u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCC2F380u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCC2F400u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCC2F460u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xCC2F690u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xCC2F760u;
    static constexpr ::std::uintptr_t kRva_JNJKGKLBCNI = 0xCC2F4F0u;
    static constexpr ::std::uintptr_t kRva_MEFEHCGLDLJ = 0xCC2F7D0u;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0xCC2F8F0u;
    static constexpr ::std::uintptr_t kRva_FLIACHBMIKB = 0xCC2F9B0u;
    static constexpr ::std::uintptr_t kRva_GCCGAALEGBE = 0xCC2FA60u;
    static constexpr ::std::uintptr_t kRva_PJEKHBCLOBC = 0xCC2FB10u;
    static constexpr ::std::uintptr_t kRva_AIMEPPELHEF = 0xCC2FBD0u;
    static constexpr ::std::uintptr_t kRva_DGBGEJOLBEO = 0xCC2FC90u;
    static constexpr ::std::uintptr_t kRva_BGAFGIPAKBA = 0xCC2FD20u;
    static constexpr ::std::uintptr_t kRva_IMNJNCPGIEE = 0xCC2FDE0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCC2FEA0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCC30080u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGKDIJMICHI_TypeDefinitionIndex = 74786u;
#pragma pack(push, 1)
class NGKDIJMICHI : public ::FMPCODLIOLG {
public:
    using OLEMPDMMIJM = ::NGKDIJMICHI__OLEMPDMMIJM;
    ::RPG::GameCore::TurnBasedGameMode* GICHGNGMBGD; // 0x68
    ::PKIGJIJEJEG* KPALHBEOCAI; // 0x70
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x78
    ::FCGJHLGIMDP* FNMOMDBINFF; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC30230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCC2F380u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCC2F400u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCC2F460u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xCC2F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xCC2F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNJKGKLBCNI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JNJKGKLBCNI { static constexpr ::std::uintptr_t rva = 0xCC2F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJKGKLBCNI"; using Fn = Fn_JNJKGKLBCNI; };
    ::System::Void JNJKGKLBCNI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_JNJKGKLBCNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_JNJKGKLBCNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEFEHCGLDLJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MEFEHCGLDLJ { static constexpr ::std::uintptr_t rva = 0xCC2F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEFEHCGLDLJ"; using Fn = Fn_MEFEHCGLDLJ; };
    ::System::Void MEFEHCGLDLJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_MEFEHCGLDLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_MEFEHCGLDLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0xCC2F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_LCJLLGBJENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLIACHBMIKB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FLIACHBMIKB { static constexpr ::std::uintptr_t rva = 0xCC2F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLIACHBMIKB"; using Fn = Fn_FLIACHBMIKB; };
    ::System::Void FLIACHBMIKB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_FLIACHBMIKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_FLIACHBMIKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCCGAALEGBE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GCCGAALEGBE { static constexpr ::std::uintptr_t rva = 0xCC2FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCGAALEGBE"; using Fn = Fn_GCCGAALEGBE; };
    ::System::Void GCCGAALEGBE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_GCCGAALEGBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_GCCGAALEGBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJEKHBCLOBC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PJEKHBCLOBC { static constexpr ::std::uintptr_t rva = 0xCC2FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJEKHBCLOBC"; using Fn = Fn_PJEKHBCLOBC; };
    ::System::Void PJEKHBCLOBC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_PJEKHBCLOBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_PJEKHBCLOBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIMEPPELHEF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIMEPPELHEF { static constexpr ::std::uintptr_t rva = 0xCC2FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMEPPELHEF"; using Fn = Fn_AIMEPPELHEF; };
    ::System::Void AIMEPPELHEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_AIMEPPELHEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_AIMEPPELHEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGEJOLBEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGEJOLBEO { static constexpr ::std::uintptr_t rva = 0xCC2FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGEJOLBEO"; using Fn = Fn_DGBGEJOLBEO; };
    ::System::Void DGBGEJOLBEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_DGBGEJOLBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_DGBGEJOLBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGAFGIPAKBA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BGAFGIPAKBA { static constexpr ::std::uintptr_t rva = 0xCC2FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGAFGIPAKBA"; using Fn = Fn_BGAFGIPAKBA; };
    ::System::Void BGAFGIPAKBA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_BGAFGIPAKBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_BGAFGIPAKBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMNJNCPGIEE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IMNJNCPGIEE { static constexpr ::std::uintptr_t rva = 0xCC2FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMNJNCPGIEE"; using Fn = Fn_IMNJNCPGIEE; };
    ::System::Void IMNJNCPGIEE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_IMNJNCPGIEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_IMNJNCPGIEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCC2FEA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCC30080u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGKDIJMICHI) == 0x88, "NGKDIJMICHI size mismatch");
static_assert(offsetof(NGKDIJMICHI, GICHGNGMBGD) == 0x68, "NGKDIJMICHI.GICHGNGMBGD offset mismatch");
static_assert(offsetof(NGKDIJMICHI, KPALHBEOCAI) == 0x70, "NGKDIJMICHI.KPALHBEOCAI offset mismatch");
static_assert(offsetof(NGKDIJMICHI, KAKEIDJDNHJ) == 0x78, "NGKDIJMICHI.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(NGKDIJMICHI, FNMOMDBINFF) == 0x80, "NGKDIJMICHI.FNMOMDBINFF offset mismatch");
UNITYSDK_DIAG_POP
