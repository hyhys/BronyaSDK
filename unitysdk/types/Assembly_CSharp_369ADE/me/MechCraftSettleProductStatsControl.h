#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA77BB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA76830)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA739C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA76870)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_PLAYINTEGRATIONBARANIM_OFFSET UNITYSDK_OFFSET(0xEA74350)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_GEFFIMDLPCH_OFFSET UNITYSDK_OFFSET(0xEA76F60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_DIABEJGHCAN_OFFSET UNITYSDK_OFFSET(0xEA77480)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_REFRESHATTRIBUTES_B_7_0_OFFSET UNITYSDK_OFFSET(0xEA77BC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_REFRESHTRAITS_B_8_0_OFFSET UNITYSDK_OFFSET(0xEA77D40)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleProductStatsControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84725u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA77BB0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA76830u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA739C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA76870u;
    static constexpr ::std::uintptr_t kRva_PlayIntegrationBarAnim = 0xEA74350u;
    static constexpr ::std::uintptr_t kRva_GEFFIMDLPCH = 0xEA76F60u;
    static constexpr ::std::uintptr_t kRva_DIABEJGHCAN = 0xEA77480u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshAttributes_b_u_7_0 = 0xEA77BC0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshTraits_b_u_8_0 = 0xEA77D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleProductStatsControl_TypeDefinitionIndex = 84725u;
#pragma pack(push, 1)
class MechCraftSettleProductStatsControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftSettleProductStatsControl__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MechCraft::View::MechCraftSettleProductStatsControl__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::MechCraft::View::MechCraftSettleProductStatsControl__u_u_c_u_DisplayClass8_0;
    ::PMPMEPHJKLM* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftSettleProductStatsControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA77BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::PMPMEPHJKLM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA76830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::PMPMEPHJKLM* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMPMEPHJKLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::PMPMEPHJKLM*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA739C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::PMPMEPHJKLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMPMEPHJKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::PMPMEPHJKLM*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA76870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::PMPMEPHJKLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMPMEPHJKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayIntegrationBarAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayIntegrationBarAnim { static constexpr ::std::uintptr_t rva = 0xEA74350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayIntegrationBarAnim"; using Fn = Fn_PlayIntegrationBarAnim; };
    ::System::Void PlayIntegrationBarAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_PLAYINTEGRATIONBARANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_PLAYINTEGRATIONBARANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEFFIMDLPCH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GEFFIMDLPCH { static constexpr ::std::uintptr_t rva = 0xEA76F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFFIMDLPCH"; using Fn = Fn_GEFFIMDLPCH; };
    ::System::Void GEFFIMDLPCH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_GEFFIMDLPCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_GEFFIMDLPCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIABEJGHCAN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIABEJGHCAN { static constexpr ::std::uintptr_t rva = 0xEA77480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIABEJGHCAN"; using Fn = Fn_DIABEJGHCAN; };
    ::System::Void DIABEJGHCAN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_DIABEJGHCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_DIABEJGHCAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshAttributes_b_u_7_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshAttributes_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xEA77BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshAttributes>b__7_0"; using Fn = Fn_u_u_RefreshAttributes_b_u_7_0; };
    ::UnityEngine::GameObject* u_u_RefreshAttributes_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_REFRESHATTRIBUTES_B_7_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_REFRESHATTRIBUTES_B_7_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshTraits_b_u_8_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshTraits_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xEA77D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshTraits>b__8_0"; using Fn = Fn_u_u_RefreshTraits_b_u_8_0; };
    ::UnityEngine::GameObject* u_u_RefreshTraits_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_REFRESHTRAITS_B_8_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_REFRESHTRAITS_B_8_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleProductStatsControl) == 0x28, "MechCraftSettleProductStatsControl size mismatch");
static_assert(offsetof(MechCraftSettleProductStatsControl, LFGMLJCCPCH) == 0x18, "MechCraftSettleProductStatsControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftSettleProductStatsControl, m_Binder) == 0x20, "MechCraftSettleProductStatsControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
