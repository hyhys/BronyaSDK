#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2600D0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xE261560)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_TEAMTYPE_OFFSET UNITYSDK_OFFSET(0xE261570)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_TEAMNAME_OFFSET UNITYSDK_OFFSET(0xE261580)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_TEAMNAME_OFFSET UNITYSDK_OFFSET(0xE261590)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_OVERRIDESERVANTTAB_OFFSET UNITYSDK_OFFSET(0xE2615A0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_OVERRIDESERVANTTAB_OFFSET UNITYSDK_OFFSET(0xE2615B0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_OVERRIDESERVANTCLASS_OFFSET UNITYSDK_OFFSET(0xE2615C0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_OVERRIDESERVANTCLASS_OFFSET UNITYSDK_OFFSET(0xE2615D0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE2615E0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE2615F0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE261600)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_RINROAST_OFFSET UNITYSDK_OFFSET(0xE261670)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SETSHOW_OFFSET UNITYSDK_OFFSET(0xE25D730)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE261760)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SHOWDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xE2618A0)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE261900)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GETTEAMNAME_OFFSET UNITYSDK_OFFSET(0xE261950)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SETUPBASICINFO_OFFSET UNITYSDK_OFFSET(0xE2616E0)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct TeamViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85523u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CaseBoardService = 0x10u;
    static constexpr ::std::size_t kField_m_OverrideServantClass_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TeamName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarFactory = 0x28u;
    static constexpr ::std::size_t kField_m_IsShow_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TeamType_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_OverrideServantTab_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2600D0u;
    static constexpr ::std::uintptr_t kRva_get_TeamType = 0xE261560u;
    static constexpr ::std::uintptr_t kRva_set_TeamType = 0xE261570u;
    static constexpr ::std::uintptr_t kRva_get_TeamName = 0xE261580u;
    static constexpr ::std::uintptr_t kRva_set_TeamName = 0xE261590u;
    static constexpr ::std::uintptr_t kRva_get_OverrideServantTab = 0xE2615A0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideServantTab = 0xE2615B0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideServantClass = 0xE2615C0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideServantClass = 0xE2615D0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE2615E0u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xE2615F0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE261600u;
    static constexpr ::std::uintptr_t kRva_get_RinRoast = 0xE261670u;
    static constexpr ::std::uintptr_t kRva_SetShow = 0xE25D730u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE261760u;
    static constexpr ::std::uintptr_t kRva_ShowDetailPage = 0xE2618A0u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdate = 0xE261900u;
    static constexpr int kSlot_m_OnUpdate = 5;
    static constexpr ::std::uintptr_t kRva_m_GetTeamName = 0xE261950u;
    static constexpr ::std::uintptr_t kRva_m_SetupBasicInfo = 0xE2616E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamViewModel_TypeDefinitionIndex = 85523u;
#pragma pack(push, 1)
class TeamViewModel : public ::Il2CppObject {
public:
    ::LMKIOMMDEJI* m_CaseBoardService; // 0x10
    ::System::String* m_OverrideServantClass_k_u_BackingField; // 0x18
    ::System::String* m_TeamName_k_u_BackingField; // 0x20
    ::LJMKNOKMPKC* m_AvatarFactory; // 0x28
    ::System::Boolean m_IsShow_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::FateRinCaseBoardTeamType m_TeamType_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_OverrideServantTab_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, ::LMKIOMMDEJI*, ::LJMKNOKMPKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2600D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1, ::LMKIOMMDEJI* a2, ::LJMKNOKMPKC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, ::LMKIOMMDEJI*, ::LJMKNOKMPKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TeamType = ::RPG::GameCore::FateRinCaseBoardTeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamType { static constexpr ::std::uintptr_t rva = 0xE261560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamType"; using Fn = Fn_get_TeamType; };
    ::RPG::GameCore::FateRinCaseBoardTeamType get_TeamType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_TEAMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCaseBoardTeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_TEAMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_set_TeamType { static constexpr ::std::uintptr_t rva = 0xE261570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamType"; using Fn = Fn_set_TeamType; };
    ::System::Void set_TeamType(::RPG::GameCore::FateRinCaseBoardTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_TEAMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_TEAMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamName { static constexpr ::std::uintptr_t rva = 0xE261580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamName"; using Fn = Fn_get_TeamName; };
    ::System::String* get_TeamName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_TEAMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_TEAMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TeamName { static constexpr ::std::uintptr_t rva = 0xE261590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamName"; using Fn = Fn_set_TeamName; };
    ::System::Void set_TeamName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_TEAMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_TEAMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideServantTab = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideServantTab { static constexpr ::std::uintptr_t rva = 0xE2615A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideServantTab"; using Fn = Fn_get_OverrideServantTab; };
    ::RPG::Client::TextID get_OverrideServantTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_OVERRIDESERVANTTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_OVERRIDESERVANTTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideServantTab = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_OverrideServantTab { static constexpr ::std::uintptr_t rva = 0xE2615B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideServantTab"; using Fn = Fn_set_OverrideServantTab; };
    ::System::Void set_OverrideServantTab(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_OVERRIDESERVANTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_OVERRIDESERVANTTAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideServantClass = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideServantClass { static constexpr ::std::uintptr_t rva = 0xE2615C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideServantClass"; using Fn = Fn_get_OverrideServantClass; };
    ::System::String* get_OverrideServantClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_OVERRIDESERVANTCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_OVERRIDESERVANTCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideServantClass = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OverrideServantClass { static constexpr ::std::uintptr_t rva = 0xE2615D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideServantClass"; using Fn = Fn_set_OverrideServantClass; };
    ::System::Void set_OverrideServantClass(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_OVERRIDESERVANTCLASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_OVERRIDESERVANTCLASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE2615E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xE2615F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE261600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RinRoast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RinRoast { static constexpr ::std::uintptr_t rva = 0xE261670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RinRoast"; using Fn = Fn_get_RinRoast; };
    ::RPG::Client::TextID get_RinRoast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_RINROAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GET_RINROAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShow { static constexpr ::std::uintptr_t rva = 0xE25D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShow"; using Fn = Fn_SetShow; };
    ::System::Void SetShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SETSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SETSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE261760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowDetailPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowDetailPage { static constexpr ::std::uintptr_t rva = 0xE2618A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDetailPage"; using Fn = Fn_ShowDetailPage; };
    ::System::Void ShowDetailPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SHOWDETAILPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SHOWDETAILPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUpdate = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_m_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE261900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnUpdate"; using Fn = Fn_m_OnUpdate; };
    ::System::Void m_OnUpdate(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnUpdate(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_GetTeamName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetTeamName { static constexpr ::std::uintptr_t rva = 0xE261950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTeamName"; using Fn = Fn_m_GetTeamName; };
    ::System::String* m_GetTeamName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GETTEAMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_GETTEAMNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupBasicInfo = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_m_SetupBasicInfo { static constexpr ::std::uintptr_t rva = 0xE2616E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBasicInfo"; using Fn = Fn_m_SetupBasicInfo; };
    ::System::Void m_SetupBasicInfo(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SETUPBASICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMVIEWMODEL_SETUPBASICINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamViewModel) == 0x48, "TeamViewModel size mismatch");
static_assert(offsetof(TeamViewModel, m_CaseBoardService) == 0x10, "TeamViewModel.m_CaseBoardService offset mismatch");
static_assert(offsetof(TeamViewModel, m_OverrideServantClass_k_u_BackingField) == 0x18, "TeamViewModel.m_OverrideServantClass_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamViewModel, m_TeamName_k_u_BackingField) == 0x20, "TeamViewModel.m_TeamName_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamViewModel, m_AvatarFactory) == 0x28, "TeamViewModel.m_AvatarFactory offset mismatch");
static_assert(offsetof(TeamViewModel, m_IsShow_k_u_BackingField) == 0x30, "TeamViewModel.m_IsShow_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamViewModel, m_TeamType_k_u_BackingField) == 0x34, "TeamViewModel.m_TeamType_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamViewModel, m_OverrideServantTab_k_u_BackingField) == 0x38, "TeamViewModel.m_OverrideServantTab_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
