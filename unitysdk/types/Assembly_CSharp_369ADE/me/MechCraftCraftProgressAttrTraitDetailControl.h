#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA436D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA40F50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA40F90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA41D50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA41620)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA41010)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_GGGGBLHGCAP_OFFSET UNITYSDK_OFFSET(0xEA420B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0xEA42120)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_IKBFCJELFCM_OFFSET UNITYSDK_OFFSET(0xEA422F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA42510)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_ANADCHAODGM_OFFSET UNITYSDK_OFFSET(0xEA42610)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_DIABEJGHCAN_OFFSET UNITYSDK_OFFSET(0xEA42D10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_REFRESHATTRIBUTETYPES_B_14_0_OFFSET UNITYSDK_OFFSET(0xEA43750)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_REFRESHTRAITS_B_15_0_OFFSET UNITYSDK_OFFSET(0xEA438D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrTraitDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84609u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x20u;
    static constexpr ::std::size_t kField_m_Binder = 0x28u;
    static constexpr ::std::size_t kField_m_TextIDLackContent = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA436D0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA40F50u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA40F90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA41D50u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA41620u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA41010u;
    static constexpr ::std::uintptr_t kRva_GGGGBLHGCAP = 0xEA420B0u;
    static constexpr ::std::uintptr_t kRva_MFNBDDBJGNE = 0xEA42120u;
    static constexpr ::std::uintptr_t kRva_IKBFCJELFCM = 0xEA422F0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA42510u;
    static constexpr ::std::uintptr_t kRva_ANADCHAODGM = 0xEA42610u;
    static constexpr ::std::uintptr_t kRva_DIABEJGHCAN = 0xEA42D10u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshAttributeTypes_b_u_14_0 = 0xEA43750u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshTraits_b_u_15_0 = 0xEA438D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrTraitDetailControl_TypeDefinitionIndex = 84609u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrTraitDetailControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTraitDetailControl__u_u_c;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTraitDetailControl__u_u_c_u_DisplayClass8_0;
    ::OJOHBFMIDJD* LFGMLJCCPCH; // 0x18
    ::System::IDisposable* GLJKCIFADHM; // 0x20
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTraitDetailControlBinder* m_Binder; // 0x28
    ::RPG::Client::TextID m_TextIDLackContent; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA436D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::OJOHBFMIDJD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA40F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::OJOHBFMIDJD* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJOHBFMIDJD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA40F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::OJOHBFMIDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA41D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA41620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::OJOHBFMIDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA41010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::OJOHBFMIDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGGGBLHGCAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGGGBLHGCAP { static constexpr ::std::uintptr_t rva = 0xEA420B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGGBLHGCAP"; using Fn = Fn_GGGGBLHGCAP; };
    ::System::Void GGGGBLHGCAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_GGGGBLHGCAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_GGGGBLHGCAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFNBDDBJGNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNBDDBJGNE { static constexpr ::std::uintptr_t rva = 0xEA42120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNBDDBJGNE"; using Fn = Fn_MFNBDDBJGNE; };
    ::System::Void MFNBDDBJGNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_MFNBDDBJGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_MFNBDDBJGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKBFCJELFCM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IKBFCJELFCM { static constexpr ::std::uintptr_t rva = 0xEA422F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKBFCJELFCM"; using Fn = Fn_IKBFCJELFCM; };
    ::System::Void IKBFCJELFCM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_IKBFCJELFCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_IKBFCJELFCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA42510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::OJOHBFMIDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOHBFMIDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANADCHAODGM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANADCHAODGM { static constexpr ::std::uintptr_t rva = 0xEA42610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANADCHAODGM"; using Fn = Fn_ANADCHAODGM; };
    ::System::Void ANADCHAODGM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_ANADCHAODGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_ANADCHAODGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIABEJGHCAN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIABEJGHCAN { static constexpr ::std::uintptr_t rva = 0xEA42D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIABEJGHCAN"; using Fn = Fn_DIABEJGHCAN; };
    ::System::Void DIABEJGHCAN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_DIABEJGHCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_DIABEJGHCAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshAttributeTypes_b_u_14_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshAttributeTypes_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xEA43750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshAttributeTypes>b__14_0"; using Fn = Fn_u_u_RefreshAttributeTypes_b_u_14_0; };
    ::UnityEngine::GameObject* u_u_RefreshAttributeTypes_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_REFRESHATTRIBUTETYPES_B_14_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_REFRESHATTRIBUTETYPES_B_14_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshTraits_b_u_15_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshTraits_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xEA438D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshTraits>b__15_0"; using Fn = Fn_u_u_RefreshTraits_b_u_15_0; };
    ::UnityEngine::GameObject* u_u_RefreshTraits_b_u_15_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_REFRESHTRAITS_B_15_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_REFRESHTRAITS_B_15_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrTraitDetailControl) == 0x40, "MechCraftCraftProgressAttrTraitDetailControl size mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTraitDetailControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftProgressAttrTraitDetailControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTraitDetailControl, GLJKCIFADHM) == 0x20, "MechCraftCraftProgressAttrTraitDetailControl.GLJKCIFADHM offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTraitDetailControl, m_Binder) == 0x28, "MechCraftCraftProgressAttrTraitDetailControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTraitDetailControl, m_TextIDLackContent) == 0x30, "MechCraftCraftProgressAttrTraitDetailControl.m_TextIDLackContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
