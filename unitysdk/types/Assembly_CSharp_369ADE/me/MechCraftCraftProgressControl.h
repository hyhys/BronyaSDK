#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA450C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_GET_PIECEGETTER_OFFSET UNITYSDK_OFFSET(0xEA44640)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_SET_PIECEGETTER_OFFSET UNITYSDK_OFFSET(0xEA24890)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA446A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA24900)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA446E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_DIABEJGHCAN_OFFSET UNITYSDK_OFFSET(0xEA449E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_AKCCKGAAIPD_OFFSET UNITYSDK_OFFSET(0xEA44D60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_GCELLKOMMEF_OFFSET UNITYSDK_OFFSET(0xEA44E60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_FOFDONGOEAF_OFFSET UNITYSDK_OFFSET(0xEA44F30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_PHAPEKAADOA_OFFSET UNITYSDK_OFFSET(0xEA45030)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_REFRESHTRAITS_B_12_0_OFFSET UNITYSDK_OFFSET(0xEA450E0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84615u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_StateBoardNotComplete = 0x28u;
    static constexpr ::std::size_t kField_m_StateBoardComplete = 0x30u;
    static constexpr ::std::size_t kField_FIGOEIGHJGD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA450C0u;
    static constexpr ::std::uintptr_t kRva_get_PieceGetter = 0xEA44640u;
    static constexpr ::std::uintptr_t kRva_set_PieceGetter = 0xEA24890u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA446A0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA24900u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA446E0u;
    static constexpr ::std::uintptr_t kRva_DIABEJGHCAN = 0xEA449E0u;
    static constexpr ::std::uintptr_t kRva_AKCCKGAAIPD = 0xEA44D60u;
    static constexpr ::std::uintptr_t kRva_GCELLKOMMEF = 0xEA44E60u;
    static constexpr ::std::uintptr_t kRva_FOFDONGOEAF = 0xEA44F30u;
    static constexpr ::std::uintptr_t kRva_PHAPEKAADOA = 0xEA45030u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshTraits_b_u_12_0 = 0xEA450E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressControl_TypeDefinitionIndex = 84615u;
#pragma pack(push, 1)
class MechCraftCraftProgressControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftCraftProgressControl__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::MechCraft::View::MechCraftCraftProgressControl__u_u_c_u_DisplayClass12_0;
    ::HFBJCGFABAO* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressControlBinder* m_Binder; // 0x20
    ::System::String* m_StateBoardNotComplete; // 0x28
    ::System::String* m_StateBoardComplete; // 0x30
    ::System::Boolean FIGOEIGHJGD; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA450C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PieceGetter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PieceGetter { static constexpr ::std::uintptr_t rva = 0xEA44640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PieceGetter"; using Fn = Fn_get_PieceGetter; };
    ::Il2CppObject* get_PieceGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_GET_PIECEGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_GET_PIECEGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PieceGetter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PieceGetter { static constexpr ::std::uintptr_t rva = 0xEA24890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PieceGetter"; using Fn = Fn_set_PieceGetter; };
    ::System::Void set_PieceGetter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_SET_PIECEGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_SET_PIECEGETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::HFBJCGFABAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA446A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::HFBJCGFABAO* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBJCGFABAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::HFBJCGFABAO*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA24900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::HFBJCGFABAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBJCGFABAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::HFBJCGFABAO*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA446E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::HFBJCGFABAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBJCGFABAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIABEJGHCAN = ::System::Void (*)(void*, ::MCPCIKHFBIO*, const ::MethodInfo*);
    struct Hook_DIABEJGHCAN { static constexpr ::std::uintptr_t rva = 0xEA449E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIABEJGHCAN"; using Fn = Fn_DIABEJGHCAN; };
    ::System::Void DIABEJGHCAN(::MCPCIKHFBIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_DIABEJGHCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCPCIKHFBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_DIABEJGHCAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKCCKGAAIPD = ::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*);
    struct Hook_AKCCKGAAIPD { static constexpr ::std::uintptr_t rva = 0xEA44D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCCKGAAIPD"; using Fn = Fn_AKCCKGAAIPD; };
    ::System::Void AKCCKGAAIPD(::PDMBLCALNPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_AKCCKGAAIPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDMBLCALNPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_AKCCKGAAIPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCELLKOMMEF = ::System::Void (*)(void*, ::KCPJAAHHPGK*, const ::MethodInfo*);
    struct Hook_GCELLKOMMEF { static constexpr ::std::uintptr_t rva = 0xEA44E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCELLKOMMEF"; using Fn = Fn_GCELLKOMMEF; };
    ::System::Void GCELLKOMMEF(::KCPJAAHHPGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_GCELLKOMMEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCPJAAHHPGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_GCELLKOMMEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOFDONGOEAF = ::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*);
    struct Hook_FOFDONGOEAF { static constexpr ::std::uintptr_t rva = 0xEA44F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOFDONGOEAF"; using Fn = Fn_FOFDONGOEAF; };
    ::System::Void FOFDONGOEAF(::IIIBPJDFPLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_FOFDONGOEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIIBPJDFPLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_FOFDONGOEAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHAPEKAADOA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHAPEKAADOA { static constexpr ::std::uintptr_t rva = 0xEA45030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHAPEKAADOA"; using Fn = Fn_PHAPEKAADOA; };
    ::System::Void PHAPEKAADOA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_PHAPEKAADOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_PHAPEKAADOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshTraits_b_u_12_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshTraits_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xEA450E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshTraits>b__12_0"; using Fn = Fn_u_u_RefreshTraits_b_u_12_0; };
    ::UnityEngine::GameObject* u_u_RefreshTraits_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_REFRESHTRAITS_B_12_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSCONTROL_REFRESHTRAITS_B_12_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressControl) == 0x40, "MechCraftCraftProgressControl size mismatch");
static_assert(offsetof(MechCraftCraftProgressControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftProgressControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftProgressControl, m_Binder) == 0x20, "MechCraftCraftProgressControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftProgressControl, m_StateBoardNotComplete) == 0x28, "MechCraftCraftProgressControl.m_StateBoardNotComplete offset mismatch");
static_assert(offsetof(MechCraftCraftProgressControl, m_StateBoardComplete) == 0x30, "MechCraftCraftProgressControl.m_StateBoardComplete offset mismatch");
static_assert(offsetof(MechCraftCraftProgressControl, FIGOEIGHJGD) == 0x38, "MechCraftCraftProgressControl.FIGOEIGHJGD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
