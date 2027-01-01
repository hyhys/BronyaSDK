#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA24B20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xEA21A00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xEA21A10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA21A20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA21A60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_FADEINPROTECTSECONDS_OFFSET UNITYSDK_OFFSET(0xEA237D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_BTNEXIT_OFFSET UNITYSDK_OFFSET(0xEA23990)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_ZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xEA23B20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_ZONELOADING_OFFSET UNITYSDK_OFFSET(0xEA23CB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xEA23E40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA21AC0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84591u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x20u;
    static constexpr ::std::size_t kField_m_Binder = 0x28u;
    static constexpr ::std::size_t kField_m_AnimEventSettle = 0x30u;
    static constexpr ::std::size_t kField_m_AnimEventCloseTileVfx = 0x38u;
    static constexpr ::std::size_t kField_TextIDConfirmExit = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA24B20u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xEA21A00u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xEA21A10u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA21A20u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA21A60u;
    static constexpr ::std::uintptr_t kRva_get_FadeInProtectSeconds = 0xEA237D0u;
    static constexpr ::std::uintptr_t kRva_get_BtnExit = 0xEA23990u;
    static constexpr ::std::uintptr_t kRva_get_ZoneManager = 0xEA23B20u;
    static constexpr ::std::uintptr_t kRva_get_ZoneLoading = 0xEA23CB0u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xEA23E40u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA21AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftControl_TypeDefinitionIndex = 84591u;
#pragma pack(push, 1)
class MechCraftCraftControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::MechCraft::View::MechCraftCraftControl__u_u_c_u_DisplayClass21_0;
    ::RPG::Client::UIController* m_Owner_k_u_BackingField; // 0x18
    ::HAMCAOCNLGB* LFGMLJCCPCH; // 0x20
    ::RPG::Client::MechCraft::View::MechCraftCraftControlBinder* m_Binder; // 0x28
    ::System::String* m_AnimEventSettle; // 0x30
    ::System::String* m_AnimEventCloseTileVfx; // 0x38
    ::RPG::Client::TextID TextIDConfirmExit; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA24B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xEA21A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::UIController* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xEA21A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::HAMCAOCNLGB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA21A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::HAMCAOCNLGB* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAMCAOCNLGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::HAMCAOCNLGB*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA21A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::HAMCAOCNLGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAMCAOCNLGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FadeInProtectSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInProtectSeconds { static constexpr ::std::uintptr_t rva = 0xEA237D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInProtectSeconds"; using Fn = Fn_get_FadeInProtectSeconds; };
    ::System::Single get_FadeInProtectSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_FADEINPROTECTSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_FADEINPROTECTSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnExit = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnExit { static constexpr ::std::uintptr_t rva = 0xEA23990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnExit"; using Fn = Fn_get_BtnExit; };
    ::RPG::Client::AnimatorButton* get_BtnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_BTNEXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_BTNEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoneManager { static constexpr ::std::uintptr_t rva = 0xEA23B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoneManager"; using Fn = Fn_get_ZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* get_ZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_ZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_ZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ZoneLoading = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZoneLoading { static constexpr ::std::uintptr_t rva = 0xEA23CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZoneLoading"; using Fn = Fn_get_ZoneLoading; };
    ::RPG::UINavigation::UINavigationZone* get_ZoneLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_ZONELOADING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_GET_ZONELOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xEA23E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_PLAYFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::HAMCAOCNLGB*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA21AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::HAMCAOCNLGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAMCAOCNLGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftControl) == 0x50, "MechCraftCraftControl size mismatch");
static_assert(offsetof(MechCraftCraftControl, m_Owner_k_u_BackingField) == 0x18, "MechCraftCraftControl.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftCraftControl, LFGMLJCCPCH) == 0x20, "MechCraftCraftControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftControl, m_Binder) == 0x28, "MechCraftCraftControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftControl, m_AnimEventSettle) == 0x30, "MechCraftCraftControl.m_AnimEventSettle offset mismatch");
static_assert(offsetof(MechCraftCraftControl, m_AnimEventCloseTileVfx) == 0x38, "MechCraftCraftControl.m_AnimEventCloseTileVfx offset mismatch");
static_assert(offsetof(MechCraftCraftControl, TextIDConfirmExit) == 0x40, "MechCraftCraftControl.TextIDConfirmExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
