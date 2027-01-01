#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA2CEA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA250B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA246B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xEA28230)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xEA24380)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_GRID_OFFSET UNITYSDK_OFFSET(0xEA283F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_GRID_OFFSET UNITYSDK_OFFSET(0xEA28400)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_PIECEGETTER_OFFSET UNITYSDK_OFFSET(0xEA28410)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_PIECEGETTER_OFFSET UNITYSDK_OFFSET(0xEA24490)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_MOLDGETTER_OFFSET UNITYSDK_OFFSET(0xEA28520)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_MOLDGETTER_OFFSET UNITYSDK_OFFSET(0xEA245A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEA28630)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA28970)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SAFEADDCHIPMOLD_OFFSET UNITYSDK_OFFSET(0xEA28A00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SAFEADDCHIPPIECE_OFFSET UNITYSDK_OFFSET(0xEA28F20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_FORCECLOSEVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xEA24F50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA26440)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA250F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_AFOEKBEFMCN_OFFSET UNITYSDK_OFFSET(0xEA2A240)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA29ED0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GKLOHCPBGGD_OFFSET UNITYSDK_OFFSET(0xEA2AC70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GMEPFENGLAH_OFFSET UNITYSDK_OFFSET(0xEA2AFA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_LPDDGOAPCAD_OFFSET UNITYSDK_OFFSET(0xEA2B060)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_IBPBGAEKCKI_OFFSET UNITYSDK_OFFSET(0xEA2B120)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JALCGFNJFCH_OFFSET UNITYSDK_OFFSET(0xEA2B1E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_KGIHLDELFOE_OFFSET UNITYSDK_OFFSET(0xEA2B2A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_OGPLJCABPPM_OFFSET UNITYSDK_OFFSET(0xEA2B310)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_NGLJENBICGC_OFFSET UNITYSDK_OFFSET(0xEA2BFB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JLEFKCOGDFC_OFFSET UNITYSDK_OFFSET(0xEA2C450)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_MCDPHGMEJMI_OFFSET UNITYSDK_OFFSET(0xEA2C4C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_PBEDNLAAFFO_OFFSET UNITYSDK_OFFSET(0xEA28680)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_LJGAMBIEAAD_OFFSET UNITYSDK_OFFSET(0xEA2A560)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JPGPBNLLNHA_OFFSET UNITYSDK_OFFSET(0xEA2A670)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_DILADEIKIHN_OFFSET UNITYSDK_OFFSET(0xEA2A870)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_BJNAIHNEPNF_OFFSET UNITYSDK_OFFSET(0xEA2AA70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_MDOJIPHHDNI_OFFSET UNITYSDK_OFFSET(0xEA2CE50)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84562u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Binder = 0x18u;
    static constexpr ::std::size_t kField_m_TextIDConfirmClear = 0x20u;
    static constexpr ::std::size_t kField_m_TextIDHintImproperPlacement = 0x30u;
    static constexpr ::std::size_t kField_m_TextIDHintImproperRotation = 0x40u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x50u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x58u;
    static constexpr ::std::size_t kField_m_Grid_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA2CEA0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA250B0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA246B0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xEA28230u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xEA24380u;
    static constexpr ::std::uintptr_t kRva_get_Grid = 0xEA283F0u;
    static constexpr ::std::uintptr_t kRva_set_Grid = 0xEA28400u;
    static constexpr ::std::uintptr_t kRva_get_PieceGetter = 0xEA28410u;
    static constexpr ::std::uintptr_t kRva_set_PieceGetter = 0xEA24490u;
    static constexpr ::std::uintptr_t kRva_get_MoldGetter = 0xEA28520u;
    static constexpr ::std::uintptr_t kRva_set_MoldGetter = 0xEA245A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEA28630u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA28970u;
    static constexpr ::std::uintptr_t kRva_SafeAddChipMold = 0xEA28A00u;
    static constexpr ::std::uintptr_t kRva_SafeAddChipPiece = 0xEA28F20u;
    static constexpr ::std::uintptr_t kRva_ForceCloseVirtualCursor = 0xEA24F50u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA26440u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA250F0u;
    static constexpr ::std::uintptr_t kRva_AFOEKBEFMCN = 0xEA2A240u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA29ED0u;
    static constexpr ::std::uintptr_t kRva_GKLOHCPBGGD = 0xEA2AC70u;
    static constexpr ::std::uintptr_t kRva_GMEPFENGLAH = 0xEA2AFA0u;
    static constexpr ::std::uintptr_t kRva_LPDDGOAPCAD = 0xEA2B060u;
    static constexpr ::std::uintptr_t kRva_IBPBGAEKCKI = 0xEA2B120u;
    static constexpr ::std::uintptr_t kRva_JALCGFNJFCH = 0xEA2B1E0u;
    static constexpr ::std::uintptr_t kRva_KGIHLDELFOE = 0xEA2B2A0u;
    static constexpr ::std::uintptr_t kRva_OGPLJCABPPM = 0xEA2B310u;
    static constexpr ::std::uintptr_t kRva_NGLJENBICGC = 0xEA2BFB0u;
    static constexpr ::std::uintptr_t kRva_JLEFKCOGDFC = 0xEA2C450u;
    static constexpr ::std::uintptr_t kRva_MCDPHGMEJMI = 0xEA2C4C0u;
    static constexpr ::std::uintptr_t kRva_PBEDNLAAFFO = 0xEA28680u;
    static constexpr ::std::uintptr_t kRva_LJGAMBIEAAD = 0xEA2A560u;
    static constexpr ::std::uintptr_t kRva_JPGPBNLLNHA = 0xEA2A670u;
    static constexpr ::std::uintptr_t kRva_DILADEIKIHN = 0xEA2A870u;
    static constexpr ::std::uintptr_t kRva_BJNAIHNEPNF = 0xEA2AA70u;
    static constexpr ::std::uintptr_t kRva_MDOJIPHHDNI = 0xEA2CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditControl_TypeDefinitionIndex = 84562u;
#pragma pack(push, 1)
class MechCraftCraftEditControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::MechCraft::View::MechCraftCraftEditControl__u_u_c_u_DisplayClass27_0;
    ::RPG::Client::MechCraft::View::MechCraftCraftEditControlBinder* m_Binder; // 0x18
    ::RPG::Client::TextID m_TextIDConfirmClear; // 0x20
    ::RPG::Client::TextID m_TextIDHintImproperPlacement; // 0x30
    ::RPG::Client::TextID m_TextIDHintImproperRotation; // 0x40
    ::LJDKNPLNBOA* LFGMLJCCPCH; // 0x50
    ::System::IDisposable* GLJKCIFADHM; // 0x58
    ::AKPHPMPKCHB* m_Grid_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA2CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::LJDKNPLNBOA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA250B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::LJDKNPLNBOA* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJDKNPLNBOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA246B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::LJDKNPLNBOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xEA28230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::UIController* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xEA24380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Grid = ::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Grid { static constexpr ::std::uintptr_t rva = 0xEA283F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Grid"; using Fn = Fn_get_Grid; };
    ::AKPHPMPKCHB* get_Grid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_GRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_GRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Grid = ::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*);
    struct Hook_set_Grid { static constexpr ::std::uintptr_t rva = 0xEA28400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Grid"; using Fn = Fn_set_Grid; };
    ::System::Void set_Grid(::AKPHPMPKCHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_GRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_GRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PieceGetter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PieceGetter { static constexpr ::std::uintptr_t rva = 0xEA28410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PieceGetter"; using Fn = Fn_get_PieceGetter; };
    ::Il2CppObject* get_PieceGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_PIECEGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_PIECEGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PieceGetter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PieceGetter { static constexpr ::std::uintptr_t rva = 0xEA24490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PieceGetter"; using Fn = Fn_set_PieceGetter; };
    ::System::Void set_PieceGetter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_PIECEGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_PIECEGETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoldGetter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoldGetter { static constexpr ::std::uintptr_t rva = 0xEA28520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoldGetter"; using Fn = Fn_get_MoldGetter; };
    ::Il2CppObject* get_MoldGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_MOLDGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GET_MOLDGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoldGetter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MoldGetter { static constexpr ::std::uintptr_t rva = 0xEA245A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoldGetter"; using Fn = Fn_set_MoldGetter; };
    ::System::Void set_MoldGetter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_MOLDGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SET_MOLDGETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEA28630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA28970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeAddChipMold = ::System::Void (*)(void*, ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldControl*, const ::MethodInfo*);
    struct Hook_SafeAddChipMold { static constexpr ::std::uintptr_t rva = 0xEA28A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddChipMold"; using Fn = Fn_SafeAddChipMold; };
    ::System::Void SafeAddChipMold(::RPG::Client::MechCraft::View::MechCraftCraftChipMoldControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SAFEADDCHIPMOLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SAFEADDCHIPMOLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SafeAddChipPiece = ::System::Void (*)(void*, ::RPG::Client::MechCraft::View::MechCraftCraftPlacedChipPieceControl*, const ::MethodInfo*);
    struct Hook_SafeAddChipPiece { static constexpr ::std::uintptr_t rva = 0xEA28F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeAddChipPiece"; using Fn = Fn_SafeAddChipPiece; };
    ::System::Void SafeAddChipPiece(::RPG::Client::MechCraft::View::MechCraftCraftPlacedChipPieceControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SAFEADDCHIPPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::View::MechCraftCraftPlacedChipPieceControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_SAFEADDCHIPPIECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceCloseVirtualCursor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceCloseVirtualCursor { static constexpr ::std::uintptr_t rva = 0xEA24F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceCloseVirtualCursor"; using Fn = Fn_ForceCloseVirtualCursor; };
    ::System::Void ForceCloseVirtualCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_FORCECLOSEVIRTUALCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_FORCECLOSEVIRTUALCURSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA26440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::LJDKNPLNBOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA250F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::LJDKNPLNBOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFOEKBEFMCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFOEKBEFMCN { static constexpr ::std::uintptr_t rva = 0xEA2A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFOEKBEFMCN"; using Fn = Fn_AFOEKBEFMCN; };
    ::System::Void AFOEKBEFMCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_AFOEKBEFMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_AFOEKBEFMCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA29ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::LJDKNPLNBOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJDKNPLNBOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKLOHCPBGGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKLOHCPBGGD { static constexpr ::std::uintptr_t rva = 0xEA2AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLOHCPBGGD"; using Fn = Fn_GKLOHCPBGGD; };
    ::System::Void GKLOHCPBGGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GKLOHCPBGGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GKLOHCPBGGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMEPFENGLAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMEPFENGLAH { static constexpr ::std::uintptr_t rva = 0xEA2AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMEPFENGLAH"; using Fn = Fn_GMEPFENGLAH; };
    ::System::Void GMEPFENGLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GMEPFENGLAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_GMEPFENGLAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPDDGOAPCAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPDDGOAPCAD { static constexpr ::std::uintptr_t rva = 0xEA2B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDDGOAPCAD"; using Fn = Fn_LPDDGOAPCAD; };
    ::System::Void LPDDGOAPCAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_LPDDGOAPCAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_LPDDGOAPCAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBPBGAEKCKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBPBGAEKCKI { static constexpr ::std::uintptr_t rva = 0xEA2B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBPBGAEKCKI"; using Fn = Fn_IBPBGAEKCKI; };
    ::System::Void IBPBGAEKCKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_IBPBGAEKCKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_IBPBGAEKCKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JALCGFNJFCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JALCGFNJFCH { static constexpr ::std::uintptr_t rva = 0xEA2B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALCGFNJFCH"; using Fn = Fn_JALCGFNJFCH; };
    ::System::Void JALCGFNJFCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JALCGFNJFCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JALCGFNJFCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGIHLDELFOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGIHLDELFOE { static constexpr ::std::uintptr_t rva = 0xEA2B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGIHLDELFOE"; using Fn = Fn_KGIHLDELFOE; };
    ::System::Void KGIHLDELFOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_KGIHLDELFOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_KGIHLDELFOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGPLJCABPPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGPLJCABPPM { static constexpr ::std::uintptr_t rva = 0xEA2B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGPLJCABPPM"; using Fn = Fn_OGPLJCABPPM; };
    ::System::Void OGPLJCABPPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_OGPLJCABPPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_OGPLJCABPPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGLJENBICGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGLJENBICGC { static constexpr ::std::uintptr_t rva = 0xEA2BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLJENBICGC"; using Fn = Fn_NGLJENBICGC; };
    ::System::Void NGLJENBICGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_NGLJENBICGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_NGLJENBICGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLEFKCOGDFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLEFKCOGDFC { static constexpr ::std::uintptr_t rva = 0xEA2C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLEFKCOGDFC"; using Fn = Fn_JLEFKCOGDFC; };
    ::System::Void JLEFKCOGDFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JLEFKCOGDFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JLEFKCOGDFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCDPHGMEJMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCDPHGMEJMI { static constexpr ::std::uintptr_t rva = 0xEA2C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCDPHGMEJMI"; using Fn = Fn_MCDPHGMEJMI; };
    ::System::Void MCDPHGMEJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_MCDPHGMEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_MCDPHGMEJMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBEDNLAAFFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBEDNLAAFFO { static constexpr ::std::uintptr_t rva = 0xEA28680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEDNLAAFFO"; using Fn = Fn_PBEDNLAAFFO; };
    ::System::Void PBEDNLAAFFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_PBEDNLAAFFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_PBEDNLAAFFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJGAMBIEAAD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJGAMBIEAAD { static constexpr ::std::uintptr_t rva = 0xEA2A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJGAMBIEAAD"; using Fn = Fn_LJGAMBIEAAD; };
    ::System::Void LJGAMBIEAAD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_LJGAMBIEAAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_LJGAMBIEAAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPGPBNLLNHA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JPGPBNLLNHA { static constexpr ::std::uintptr_t rva = 0xEA2A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPGPBNLLNHA"; using Fn = Fn_JPGPBNLLNHA; };
    ::System::Void JPGPBNLLNHA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JPGPBNLLNHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_JPGPBNLLNHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DILADEIKIHN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DILADEIKIHN { static constexpr ::std::uintptr_t rva = 0xEA2A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILADEIKIHN"; using Fn = Fn_DILADEIKIHN; };
    ::System::Void DILADEIKIHN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_DILADEIKIHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_DILADEIKIHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJNAIHNEPNF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BJNAIHNEPNF { static constexpr ::std::uintptr_t rva = 0xEA2AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNAIHNEPNF"; using Fn = Fn_BJNAIHNEPNF; };
    ::System::Void BJNAIHNEPNF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_BJNAIHNEPNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_BJNAIHNEPNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDOJIPHHDNI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MDOJIPHHDNI { static constexpr ::std::uintptr_t rva = 0xEA2CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOJIPHHDNI"; using Fn = Fn_MDOJIPHHDNI; };
    ::Il2CppObject* MDOJIPHHDNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_MDOJIPHHDNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITCONTROL_MDOJIPHHDNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditControl) == 0x68, "MechCraftCraftEditControl size mismatch");
static_assert(offsetof(MechCraftCraftEditControl, m_Binder) == 0x18, "MechCraftCraftEditControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftEditControl, m_TextIDConfirmClear) == 0x20, "MechCraftCraftEditControl.m_TextIDConfirmClear offset mismatch");
static_assert(offsetof(MechCraftCraftEditControl, m_TextIDHintImproperPlacement) == 0x30, "MechCraftCraftEditControl.m_TextIDHintImproperPlacement offset mismatch");
static_assert(offsetof(MechCraftCraftEditControl, m_TextIDHintImproperRotation) == 0x40, "MechCraftCraftEditControl.m_TextIDHintImproperRotation offset mismatch");
static_assert(offsetof(MechCraftCraftEditControl, LFGMLJCCPCH) == 0x50, "MechCraftCraftEditControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftEditControl, GLJKCIFADHM) == 0x58, "MechCraftCraftEditControl.GLJKCIFADHM offset mismatch");
static_assert(offsetof(MechCraftCraftEditControl, m_Grid_k_u_BackingField) == 0x60, "MechCraftCraftEditControl.m_Grid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
