#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"

#define FOOEDBDMACD_CTOR_OFFSET UNITYSDK_OFFSET(0x1732AB10)
#define FOOEDBDMACD_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x1732A140)
#define FOOEDBDMACD_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1732A2B0)
#define FOOEDBDMACD_ICILHOMLKPA_OFFSET UNITYSDK_OFFSET(0x1732A440)
#define FOOEDBDMACD_FBIEPHFOCPA_OFFSET UNITYSDK_OFFSET(0x1732A4E0)
#define FOOEDBDMACD_NOLPLEKECJJ_OFFSET UNITYSDK_OFFSET(0x1732A300)
#define FOOEDBDMACD_NBPNEMGGFKA_OFFSET UNITYSDK_OFFSET(0x1732A530)
#define FOOEDBDMACD_GBBNHGMCEGF_OFFSET UNITYSDK_OFFSET(0x1732A7E0)
#define FOOEDBDMACD_AODECPINJAO_OFFSET UNITYSDK_OFFSET(0x1732A6E0)
#define FOOEDBDMACD_NNDLCEIAHFA_OFFSET UNITYSDK_OFFSET(0x1732A8C0)
#define FOOEDBDMACD_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1732A9A0)
#define FOOEDBDMACD_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1732AA70)

namespace offsets {
struct FOOEDBDMACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75112u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODHMLAMBLCB = 0x68u;
    static constexpr ::std::size_t kField_OMCLLLAHOIP = 0x70u;
    static constexpr ::std::size_t kField_FDIGELCHJOM = 0x78u;
    static constexpr ::std::size_t kField_KHLOKFOANJC = 0x80u;
    static constexpr ::std::size_t kField_IGGBDDOGADM = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1732AB10u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x1732A140u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1732A2B0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_ICILHOMLKPA = 0x1732A440u;
    static constexpr ::std::uintptr_t kRva_FBIEPHFOCPA = 0x1732A4E0u;
    static constexpr ::std::uintptr_t kRva_NOLPLEKECJJ = 0x1732A300u;
    static constexpr ::std::uintptr_t kRva_NBPNEMGGFKA = 0x1732A530u;
    static constexpr ::std::uintptr_t kRva_GBBNHGMCEGF = 0x1732A7E0u;
    static constexpr ::std::uintptr_t kRva_AODECPINJAO = 0x1732A6E0u;
    static constexpr ::std::uintptr_t kRva_NNDLCEIAHFA = 0x1732A8C0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1732A9A0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1732AA70u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOOEDBDMACD_TypeDefinitionIndex = 75112u;
#pragma pack(push, 1)
class FOOEDBDMACD : public ::FMPCODLIOLG {
public:
    ::Il2CppObject* ODHMLAMBLCB; // 0x68
    ::RPG::GameCore::LevelUIComponent* OMCLLLAHOIP; // 0x70
    ::Il2CppDictionary<::RPG::GameCore::SkillButtonAdditionalStatusType, ::AKBHEIFJGBI*>* FDIGELCHJOM; // 0x78
    ::BGIKFIJNAED* KHLOKFOANJC; // 0x80
    ::RPG::GameCore::ControlSkillType IGGBDDOGADM; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1732AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x1732A140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1732A2B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ICILHOMLKPA = ::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*);
    struct Hook_ICILHOMLKPA { static constexpr ::std::uintptr_t rva = 0x1732A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICILHOMLKPA"; using Fn = Fn_ICILHOMLKPA; };
    ::System::Void ICILHOMLKPA(::RPG::GameCore::ControlSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_ICILHOMLKPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ControlSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_ICILHOMLKPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBIEPHFOCPA = ::System::Void (*)(void*, ::BGIKFIJNAED*, const ::MethodInfo*);
    struct Hook_FBIEPHFOCPA { static constexpr ::std::uintptr_t rva = 0x1732A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBIEPHFOCPA"; using Fn = Fn_FBIEPHFOCPA; };
    ::System::Void FBIEPHFOCPA(::BGIKFIJNAED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_FBIEPHFOCPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIKFIJNAED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_FBIEPHFOCPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOLPLEKECJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOLPLEKECJJ { static constexpr ::std::uintptr_t rva = 0x1732A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOLPLEKECJJ"; using Fn = Fn_NOLPLEKECJJ; };
    ::System::Void NOLPLEKECJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_NOLPLEKECJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_NOLPLEKECJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBPNEMGGFKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBPNEMGGFKA { static constexpr ::std::uintptr_t rva = 0x1732A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBPNEMGGFKA"; using Fn = Fn_NBPNEMGGFKA; };
    ::System::Void NBPNEMGGFKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_NBPNEMGGFKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_NBPNEMGGFKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBBNHGMCEGF = ::AKBHEIFJGBI* (*)(void*, ::RPG::GameCore::SkillButtonAdditionalStatusType, const ::MethodInfo*);
    struct Hook_GBBNHGMCEGF { static constexpr ::std::uintptr_t rva = 0x1732A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBBNHGMCEGF"; using Fn = Fn_GBBNHGMCEGF; };
    ::AKBHEIFJGBI* GBBNHGMCEGF(::RPG::GameCore::SkillButtonAdditionalStatusType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_GBBNHGMCEGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKBHEIFJGBI* (*)(void*, ::RPG::GameCore::SkillButtonAdditionalStatusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_GBBNHGMCEGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AODECPINJAO = ::AKBHEIFJGBI* (*)(void*, ::RPG::GameCore::SkillButtonAdditionalStatusType, ::System::String*, const ::MethodInfo*);
    struct Hook_AODECPINJAO { static constexpr ::std::uintptr_t rva = 0x1732A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODECPINJAO"; using Fn = Fn_AODECPINJAO; };
    ::AKBHEIFJGBI* AODECPINJAO(::RPG::GameCore::SkillButtonAdditionalStatusType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_AODECPINJAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKBHEIFJGBI* (*)(void*, ::RPG::GameCore::SkillButtonAdditionalStatusType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_AODECPINJAO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNDLCEIAHFA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NNDLCEIAHFA { static constexpr ::std::uintptr_t rva = 0x1732A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDLCEIAHFA"; using Fn = Fn_NNDLCEIAHFA; };
    ::System::Void NNDLCEIAHFA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_NNDLCEIAHFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_NNDLCEIAHFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1732A9A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1732AA70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOOEDBDMACD_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOOEDBDMACD_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOOEDBDMACD) == 0x90, "FOOEDBDMACD size mismatch");
static_assert(offsetof(FOOEDBDMACD, ODHMLAMBLCB) == 0x68, "FOOEDBDMACD.ODHMLAMBLCB offset mismatch");
static_assert(offsetof(FOOEDBDMACD, OMCLLLAHOIP) == 0x70, "FOOEDBDMACD.OMCLLLAHOIP offset mismatch");
static_assert(offsetof(FOOEDBDMACD, FDIGELCHJOM) == 0x78, "FOOEDBDMACD.FDIGELCHJOM offset mismatch");
static_assert(offsetof(FOOEDBDMACD, KHLOKFOANJC) == 0x80, "FOOEDBDMACD.KHLOKFOANJC offset mismatch");
static_assert(offsetof(FOOEDBDMACD, IGGBDDOGADM) == 0x88, "FOOEDBDMACD.IGGBDDOGADM offset mismatch");
UNITYSDK_DIAG_POP
