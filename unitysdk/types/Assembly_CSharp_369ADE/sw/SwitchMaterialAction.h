#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AsyncAction.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/WeakAssetReference.h"

#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B4250)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xF7B2320)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF7B2B90)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ACANHBHDLCF_OFFSET UNITYSDK_OFFSET(0xF7B30A0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LIJFLBLLMHG_OFFSET UNITYSDK_OFFSET(0xF7B30E0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PFOOEFJNOIO_OFFSET UNITYSDK_OFFSET(0xF7B3120)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xF7B32C0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJCLGKCBKLE_OFFSET UNITYSDK_OFFSET(0xF7B35B0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PNGCDKNHFFP_OFFSET UNITYSDK_OFFSET(0xF7B3570)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_IPNFPCABKHC_OFFSET UNITYSDK_OFFSET(0xF7B2770)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_NMKBEBFBPNO_OFFSET UNITYSDK_OFFSET(0xF7B2830)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KLPLLFPNEDE_OFFSET UNITYSDK_OFFSET(0xF7B2D60)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KJMHCOCKBDO_OFFSET UNITYSDK_OFFSET(0xF7B35F0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CHOBPOFDOIH_OFFSET UNITYSDK_OFFSET(0xF7B3690)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ECOKDAGPMND_OFFSET UNITYSDK_OFFSET(0xF7B37F0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PGINBBLCFOK_OFFSET UNITYSDK_OFFSET(0xF7B3CC0)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FDIHPNJPGDN_OFFSET UNITYSDK_OFFSET(0xF7B4020)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PIGAMMFMDBJ_OFFSET UNITYSDK_OFFSET(0xF7B4160)
#define RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ODMGEJIFIDL_OFFSET UNITYSDK_OFFSET(0xF7B41C0)

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct SwitchMaterialAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77436u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialTargets = 0x28u;
    static constexpr ::std::size_t kField_MaterialReference = 0x30u;
    static constexpr ::std::size_t kField_ModifyMaterialParameters = 0x40u;
    static constexpr ::std::size_t kField_MaterialParameters = 0x48u;
    static constexpr ::std::size_t kField_m_MaterialInstance = 0x50u;
    static constexpr ::std::size_t kField_m_LoadedMaterial = 0x58u;
    static constexpr ::std::size_t kField_m_LoadedTextures = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B4250u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xF7B2320u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xF7B2B90u;
    static constexpr int kSlot_LJOLGCNKIEH = 13;
    static constexpr ::std::uintptr_t kRva_ACANHBHDLCF = 0xF7B30A0u;
    static constexpr int kSlot_ACANHBHDLCF = 11;
    static constexpr ::std::uintptr_t kRva_LIJFLBLLMHG = 0xF7B30E0u;
    static constexpr int kSlot_LIJFLBLLMHG = 12;
    static constexpr ::std::uintptr_t kRva_PFOOEFJNOIO = 0xF7B3120u;
    static constexpr int kSlot_PFOOEFJNOIO = 10;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xF7B32C0u;
    static constexpr int kSlot_FNACALDOOIF = 7;
    static constexpr ::std::uintptr_t kRva_LJCLGKCBKLE = 0xF7B35B0u;
    static constexpr int kSlot_LJCLGKCBKLE = 14;
    static constexpr ::std::uintptr_t kRva_PNGCDKNHFFP = 0xF7B3570u;
    static constexpr ::std::uintptr_t kRva_IPNFPCABKHC = 0xF7B2770u;
    static constexpr ::std::uintptr_t kRva_NMKBEBFBPNO = 0xF7B2830u;
    static constexpr ::std::uintptr_t kRva_KLPLLFPNEDE = 0xF7B2D60u;
    static constexpr ::std::uintptr_t kRva_KJMHCOCKBDO = 0xF7B35F0u;
    static constexpr ::std::uintptr_t kRva_CHOBPOFDOIH = 0xF7B3690u;
    static constexpr ::std::uintptr_t kRva_ECOKDAGPMND = 0xF7B37F0u;
    static constexpr ::std::uintptr_t kRva_PGINBBLCFOK = 0xF7B3CC0u;
    static constexpr ::std::uintptr_t kRva_FDIHPNJPGDN = 0xF7B4020u;
    static constexpr ::std::uintptr_t kRva_PIGAMMFMDBJ = 0xF7B4160u;
    static constexpr ::std::uintptr_t kRva_ODMGEJIFIDL = 0xF7B41C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchMaterialAction_TypeDefinitionIndex = 77436u;
#pragma pack(push, 1)
class SwitchMaterialAction : public ::RPG::Client::UI::UIStateCtrl::AsyncAction {
public:
    using AFIANJEDGMJ = ::RPG::Client::UI::UIStateCtrl::SwitchMaterialAction__AFIANJEDGMJ;
    ::Il2CppList<::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*>* MaterialTargets; // 0x28
    ::RPG::Client::WeakAssetReference MaterialReference; // 0x30
    ::System::Boolean ModifyMaterialParameters; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppList<::RPG::Client::UI::UIStateCtrl::MaterialParameterData*>* MaterialParameters; // 0x48
    ::UnityEngine::Material* m_MaterialInstance; // 0x50
    ::UnityEngine::Material* m_LoadedMaterial; // 0x58
    ::Il2CppDictionary<::RPG::Client::WeakAssetReference, ::RPG::Client::UI::UIStateCtrl::SwitchMaterialAction__AFIANJEDGMJ>* m_LoadedTextures; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xF7B2320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xF7B2B90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_ACANHBHDLCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACANHBHDLCF { static constexpr ::std::uintptr_t rva = 0xF7B30A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ACANHBHDLCF"; using Fn = Fn_ACANHBHDLCF; };
    ::System::Void ACANHBHDLCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ACANHBHDLCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ACANHBHDLCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ACANHBHDLCF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LIJFLBLLMHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIJFLBLLMHG { static constexpr ::std::uintptr_t rva = 0xF7B30E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LIJFLBLLMHG"; using Fn = Fn_LIJFLBLLMHG; };
    ::System::Void LIJFLBLLMHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LIJFLBLLMHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LIJFLBLLMHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LIJFLBLLMHG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PFOOEFJNOIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PFOOEFJNOIO { static constexpr ::std::uintptr_t rva = 0xF7B3120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PFOOEFJNOIO"; using Fn = Fn_PFOOEFJNOIO; };
    ::System::Void PFOOEFJNOIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PFOOEFJNOIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PFOOEFJNOIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PFOOEFJNOIO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xF7B32C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LJCLGKCBKLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LJCLGKCBKLE { static constexpr ::std::uintptr_t rva = 0xF7B35B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LJCLGKCBKLE"; using Fn = Fn_LJCLGKCBKLE; };
    ::System::Boolean LJCLGKCBKLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJCLGKCBKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_LJCLGKCBKLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LJCLGKCBKLE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PNGCDKNHFFP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNGCDKNHFFP { static constexpr ::std::uintptr_t rva = 0xF7B3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNGCDKNHFFP"; using Fn = Fn_PNGCDKNHFFP; };
    ::System::Boolean PNGCDKNHFFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PNGCDKNHFFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PNGCDKNHFFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPNFPCABKHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPNFPCABKHC { static constexpr ::std::uintptr_t rva = 0xF7B2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNFPCABKHC"; using Fn = Fn_IPNFPCABKHC; };
    ::System::Void IPNFPCABKHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_IPNFPCABKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_IPNFPCABKHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMKBEBFBPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMKBEBFBPNO { static constexpr ::std::uintptr_t rva = 0xF7B2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMKBEBFBPNO"; using Fn = Fn_NMKBEBFBPNO; };
    ::System::Void NMKBEBFBPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_NMKBEBFBPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_NMKBEBFBPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLPLLFPNEDE = ::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData*, ::System::Single, const ::MethodInfo*);
    struct Hook_KLPLLFPNEDE { static constexpr ::std::uintptr_t rva = 0xF7B2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLPLLFPNEDE"; using Fn = Fn_KLPLLFPNEDE; };
    ::System::Void KLPLLFPNEDE(::RPG::Client::UI::UIStateCtrl::MaterialParameterData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KLPLLFPNEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KLPLLFPNEDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJMHCOCKBDO = ::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData*, const ::MethodInfo*);
    struct Hook_KJMHCOCKBDO { static constexpr ::std::uintptr_t rva = 0xF7B35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMHCOCKBDO"; using Fn = Fn_KJMHCOCKBDO; };
    ::System::Void KJMHCOCKBDO(::RPG::Client::UI::UIStateCtrl::MaterialParameterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KJMHCOCKBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_KJMHCOCKBDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHOBPOFDOIH = ::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*, const ::MethodInfo*);
    struct Hook_CHOBPOFDOIH { static constexpr ::std::uintptr_t rva = 0xF7B3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHOBPOFDOIH"; using Fn = Fn_CHOBPOFDOIH; };
    ::System::Void CHOBPOFDOIH(::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CHOBPOFDOIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_CHOBPOFDOIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECOKDAGPMND = ::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData*, const ::MethodInfo*);
    struct Hook_ECOKDAGPMND { static constexpr ::std::uintptr_t rva = 0xF7B37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECOKDAGPMND"; using Fn = Fn_ECOKDAGPMND; };
    ::System::Void ECOKDAGPMND(::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget* a1, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ECOKDAGPMND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UI::UIStateCtrl::MaterialSwitchTarget*, ::RPG::Client::UI::UIStateCtrl::MaterialParameterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ECOKDAGPMND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PGINBBLCFOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PGINBBLCFOK { static constexpr ::std::uintptr_t rva = 0xF7B3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGINBBLCFOK"; using Fn = Fn_PGINBBLCFOK; };
    ::System::Boolean PGINBBLCFOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PGINBBLCFOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PGINBBLCFOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDIHPNJPGDN = ::UnityEngine::Texture* (*)(void*, ::RPG::Client::WeakAssetReference, const ::MethodInfo*);
    struct Hook_FDIHPNJPGDN { static constexpr ::std::uintptr_t rva = 0xF7B4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDIHPNJPGDN"; using Fn = Fn_FDIHPNJPGDN; };
    ::UnityEngine::Texture* FDIHPNJPGDN(::RPG::Client::WeakAssetReference a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FDIHPNJPGDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::RPG::Client::WeakAssetReference, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_FDIHPNJPGDN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIGAMMFMDBJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PIGAMMFMDBJ { static constexpr ::std::uintptr_t rva = 0xF7B4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIGAMMFMDBJ"; using Fn = Fn_PIGAMMFMDBJ; };
    ::System::Boolean PIGAMMFMDBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PIGAMMFMDBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_PIGAMMFMDBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODMGEJIFIDL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODMGEJIFIDL { static constexpr ::std::uintptr_t rva = 0xF7B41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMGEJIFIDL"; using Fn = Fn_ODMGEJIFIDL; };
    ::System::Boolean ODMGEJIFIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ODMGEJIFIDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_UISTATECTRL_SWITCHMATERIALACTION_ODMGEJIFIDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchMaterialAction) == 0x68, "SwitchMaterialAction size mismatch");
static_assert(offsetof(SwitchMaterialAction, MaterialTargets) == 0x28, "SwitchMaterialAction.MaterialTargets offset mismatch");
static_assert(offsetof(SwitchMaterialAction, MaterialReference) == 0x30, "SwitchMaterialAction.MaterialReference offset mismatch");
static_assert(offsetof(SwitchMaterialAction, ModifyMaterialParameters) == 0x40, "SwitchMaterialAction.ModifyMaterialParameters offset mismatch");
static_assert(offsetof(SwitchMaterialAction, MaterialParameters) == 0x48, "SwitchMaterialAction.MaterialParameters offset mismatch");
static_assert(offsetof(SwitchMaterialAction, m_MaterialInstance) == 0x50, "SwitchMaterialAction.m_MaterialInstance offset mismatch");
static_assert(offsetof(SwitchMaterialAction, m_LoadedMaterial) == 0x58, "SwitchMaterialAction.m_LoadedMaterial offset mismatch");
static_assert(offsetof(SwitchMaterialAction, m_LoadedTextures) == 0x60, "SwitchMaterialAction.m_LoadedTextures offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI::UIStateCtrl
