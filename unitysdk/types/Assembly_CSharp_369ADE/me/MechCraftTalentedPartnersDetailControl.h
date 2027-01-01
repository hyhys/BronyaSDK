#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB5150)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA859C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA85A00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_GET_BTNCLOSE_OFFSET UNITYSDK_OFFSET(0xEA85A80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA85AD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEAB3A90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEAB3DE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEAB4590)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_ICKIFBKMHCM_OFFSET UNITYSDK_OFFSET(0xEAB4850)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEAB4500)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_PDLCELEODLH_OFFSET UNITYSDK_OFFSET(0xEAB4910)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentedPartnersDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84521u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB5150u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA859C0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA85A00u;
    static constexpr ::std::uintptr_t kRva_get_BtnClose = 0xEA85A80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA85AD0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEAB3A90u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEAB3DE0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEAB4590u;
    static constexpr ::std::uintptr_t kRva_ICKIFBKMHCM = 0xEAB4850u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEAB4500u;
    static constexpr ::std::uintptr_t kRva_PDLCELEODLH = 0xEAB4910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentedPartnersDetailControl_TypeDefinitionIndex = 84521u;
#pragma pack(push, 1)
class MechCraftTalentedPartnersDetailControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::MechCraft::View::MechCraftTalentedPartnersDetailControl__u_u_c_u_DisplayClass9_0;
    ::LBIGIIDPPAK* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftTalentedPartnersDetailControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::LBIGIIDPPAK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA859C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::LBIGIIDPPAK* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBIGIIDPPAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::LBIGIIDPPAK*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA85A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::LBIGIIDPPAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBIGIIDPPAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BtnClose = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnClose { static constexpr ::std::uintptr_t rva = 0xEA85A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnClose"; using Fn = Fn_get_BtnClose; };
    ::RPG::Client::AnimatorButton* get_BtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_GET_BTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_GET_BTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA85AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEAB3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::LBIGIIDPPAK*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEAB3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::LBIGIIDPPAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBIGIIDPPAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::LBIGIIDPPAK*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEAB4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::LBIGIIDPPAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBIGIIDPPAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICKIFBKMHCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKIFBKMHCM { static constexpr ::std::uintptr_t rva = 0xEAB4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKIFBKMHCM"; using Fn = Fn_ICKIFBKMHCM; };
    ::System::Void ICKIFBKMHCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_ICKIFBKMHCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_ICKIFBKMHCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::LBIGIIDPPAK*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEAB4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::LBIGIIDPPAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBIGIIDPPAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDLCELEODLH = ::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*);
    struct Hook_PDLCELEODLH { static constexpr ::std::uintptr_t rva = 0xEAB4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDLCELEODLH"; using Fn = Fn_PDLCELEODLH; };
    ::System::Void PDLCELEODLH(::FKKIAHNJCBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_PDLCELEODLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTEDPARTNERSDETAILCONTROL_PDLCELEODLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentedPartnersDetailControl) == 0x28, "MechCraftTalentedPartnersDetailControl size mismatch");
static_assert(offsetof(MechCraftTalentedPartnersDetailControl, LFGMLJCCPCH) == 0x18, "MechCraftTalentedPartnersDetailControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftTalentedPartnersDetailControl, m_Binder) == 0x20, "MechCraftTalentedPartnersDetailControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
