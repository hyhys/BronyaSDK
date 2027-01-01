#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA55420)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA53200)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA53240)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA532A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_OOCFBGHNPNP_OFFSET UNITYSDK_OFFSET(0xEA54050)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_JHACPHLPIIM_OFFSET UNITYSDK_OFFSET(0xEA54C40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_KBPDCJEKDDL_OFFSET UNITYSDK_OFFSET(0xEA54680)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_POFLHGIPFPJ_OFFSET UNITYSDK_OFFSET(0xEA55000)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_REFRESHREQUIREMENTINFOS_B_8_0_OFFSET UNITYSDK_OFFSET(0xEA55430)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_REFRESHASSISTANTS_B_10_0_OFFSET UNITYSDK_OFFSET(0xEA55440)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_REFRESHASSISTANTS_B_10_1_OFFSET UNITYSDK_OFFSET(0xEA55450)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftExamDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84645u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_AOJBOBBEJLB = 0x20u;
    static constexpr ::std::size_t kField_CPFCDHPNKPN = 0x21u;
    static constexpr ::std::size_t kField_m_Binder = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA55420u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA53200u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA53240u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA532A0u;
    static constexpr ::std::uintptr_t kRva_OOCFBGHNPNP = 0xEA54050u;
    static constexpr ::std::uintptr_t kRva_JHACPHLPIIM = 0xEA54C40u;
    static constexpr ::std::uintptr_t kRva_KBPDCJEKDDL = 0xEA54680u;
    static constexpr ::std::uintptr_t kRva_POFLHGIPFPJ = 0xEA55000u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshRequirementInfos_b_u_8_0 = 0xEA55430u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshAssistants_b_u_10_0 = 0xEA55440u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshAssistants_b_u_10_1 = 0xEA55450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftExamDetailControl_TypeDefinitionIndex = 84645u;
#pragma pack(push, 1)
class MechCraftExamDetailControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MechCraft::View::MechCraftExamDetailControl__u_u_c_u_DisplayClass7_0;
    ::MLINDDMKFFA* LFGMLJCCPCH; // 0x18
    ::System::Boolean AOJBOBBEJLB; // 0x20
    ::System::Boolean CPFCDHPNKPN; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::Client::MechCraft::View::MechCraftExamDetailControlBinder* m_Binder; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA55420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::MLINDDMKFFA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA53200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::MLINDDMKFFA* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLINDDMKFFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA53240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::MLINDDMKFFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA532A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::MLINDDMKFFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOCFBGHNPNP = ::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*);
    struct Hook_OOCFBGHNPNP { static constexpr ::std::uintptr_t rva = 0xEA54050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCFBGHNPNP"; using Fn = Fn_OOCFBGHNPNP; };
    ::System::Void OOCFBGHNPNP(::MLINDDMKFFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_OOCFBGHNPNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_OOCFBGHNPNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHACPHLPIIM = ::RPG::Client::StaticListViewItem* (*)(void*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JHACPHLPIIM { static constexpr ::std::uintptr_t rva = 0xEA54C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHACPHLPIIM"; using Fn = Fn_JHACPHLPIIM; };
    ::RPG::Client::StaticListViewItem* JHACPHLPIIM(::RPG::Client::StaticListView* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_JHACPHLPIIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_JHACPHLPIIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBPDCJEKDDL = ::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*);
    struct Hook_KBPDCJEKDDL { static constexpr ::std::uintptr_t rva = 0xEA54680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPDCJEKDDL"; using Fn = Fn_KBPDCJEKDDL; };
    ::System::Void KBPDCJEKDDL(::MLINDDMKFFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_KBPDCJEKDDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLINDDMKFFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_KBPDCJEKDDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POFLHGIPFPJ = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_POFLHGIPFPJ { static constexpr ::std::uintptr_t rva = 0xEA55000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POFLHGIPFPJ"; using Fn = Fn_POFLHGIPFPJ; };
    ::SuperScrollView::LoopGridViewItem* POFLHGIPFPJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_POFLHGIPFPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_POFLHGIPFPJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshRequirementInfos_b_u_8_0 = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshRequirementInfos_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xEA55430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshRequirementInfos>b__8_0"; using Fn = Fn_u_u_RefreshRequirementInfos_b_u_8_0; };
    ::RPG::Client::StaticListViewItem* u_u_RefreshRequirementInfos_b_u_8_0(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_REFRESHREQUIREMENTINFOS_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_REFRESHREQUIREMENTINFOS_B_8_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_RefreshAssistants_b_u_10_0 = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshAssistants_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xEA55440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshAssistants>b__10_0"; using Fn = Fn_u_u_RefreshAssistants_b_u_10_0; };
    ::SuperScrollView::LoopGridViewItem* u_u_RefreshAssistants_b_u_10_0(::XLua::LuaTable* a1, ::SuperScrollView::LoopGridView* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_REFRESHASSISTANTS_B_10_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_REFRESHASSISTANTS_B_10_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_u_u_RefreshAssistants_b_u_10_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshAssistants_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xEA55450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshAssistants>b__10_1"; using Fn = Fn_u_u_RefreshAssistants_b_u_10_1; };
    ::System::Void u_u_RefreshAssistants_b_u_10_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_REFRESHASSISTANTS_B_10_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROL_REFRESHASSISTANTS_B_10_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftExamDetailControl) == 0x30, "MechCraftExamDetailControl size mismatch");
static_assert(offsetof(MechCraftExamDetailControl, LFGMLJCCPCH) == 0x18, "MechCraftExamDetailControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftExamDetailControl, AOJBOBBEJLB) == 0x20, "MechCraftExamDetailControl.AOJBOBBEJLB offset mismatch");
static_assert(offsetof(MechCraftExamDetailControl, CPFCDHPNKPN) == 0x21, "MechCraftExamDetailControl.CPFCDHPNKPN offset mismatch");
static_assert(offsetof(MechCraftExamDetailControl, m_Binder) == 0x28, "MechCraftExamDetailControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
