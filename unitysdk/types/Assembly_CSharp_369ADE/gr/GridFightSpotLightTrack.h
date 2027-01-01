#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xE62FED0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_UPDATE_OFFSET UNITYSDK_OFFSET(0xE62FEE0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ROLESTATE_OFFSET UNITYSDK_OFFSET(0xE630160)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ISOBTAINED_OFFSET UNITYSDK_OFFSET(0xE630310)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE630390)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE6303F0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_SET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE630400)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0xE630410)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_SET_GROUPS_OFFSET UNITYSDK_OFFSET(0xE630420)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_TRACKSPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE630430)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_RECOMMENDSPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE630590)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_GUIDESPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE630630)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_SPOTLIGHTIDS_OFFSET UNITYSDK_OFFSET(0xE623BB0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xE6306D0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE630760)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE630770)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GETGROUP_OFFSET UNITYSDK_OFFSET(0xE624080)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_TOPROTO_OFFSET UNITYSDK_OFFSET(0xE630790)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GETOBTAINEDROLE_OFFSET UNITYSDK_OFFSET(0xE6301B0)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightTrack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68180u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DummyRole = 0x10u;
    static constexpr ::std::size_t kField_m_Groups_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RoleID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE62FED0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE62FEE0u;
    static constexpr ::std::uintptr_t kRva_get_RoleState = 0xE630160u;
    static constexpr ::std::uintptr_t kRva_get_IsObtained = 0xE630310u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE630390u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xE6303F0u;
    static constexpr ::std::uintptr_t kRva_set_RoleID = 0xE630400u;
    static constexpr ::std::uintptr_t kRva_get_Groups = 0xE630410u;
    static constexpr ::std::uintptr_t kRva_set_Groups = 0xE630420u;
    static constexpr ::std::uintptr_t kRva_get_TrackSpotLightConfigs = 0xE630430u;
    static constexpr ::std::uintptr_t kRva_get_RecommendSpotLightConfigs = 0xE630590u;
    static constexpr ::std::uintptr_t kRva_get_GuideSpotLightConfigs = 0xE630630u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightIDs = 0xE623BB0u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xE6306D0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xE630760u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xE630770u;
    static constexpr ::std::uintptr_t kRva_GetGroup = 0xE624080u;
    static constexpr ::std::uintptr_t kRva_ToProto = 0xE630790u;
    static constexpr ::std::uintptr_t kRva_m_GetObtainedRole = 0xE6301B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightTrack_TypeDefinitionIndex = 68180u;
#pragma pack(push, 1)
class GridFightSpotLightTrack : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightSpotLightTrack__u_u_c;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::GridFightSpotLightTrack__u_u_c_u_DisplayClass30_0;
    ::RPG::Client::GridFightRole* m_DummyRole; // 0x10
    ::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>* m_Groups_k_u_BackingField; // 0x18
    ::System::UInt32 m_RoleID_k_u_BackingField; // 0x20
    ::System::UInt32 m_Priority_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OGEIHMPCFKA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE62FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OGEIHMPCFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGEIHMPCFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::OGEIHMPCFKA*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE62FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::OGEIHMPCFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGEIHMPCFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleState = ::RPG::Client::GridFightSpotLightTrackRoleState (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleState { static constexpr ::std::uintptr_t rva = 0xE630160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleState"; using Fn = Fn_get_RoleState; };
    ::RPG::Client::GridFightSpotLightTrackRoleState get_RoleState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ROLESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightTrackRoleState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ROLESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsObtained = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsObtained { static constexpr ::std::uintptr_t rva = 0xE630310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsObtained"; using Fn = Fn_get_IsObtained; };
    ::System::Boolean get_IsObtained(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ISOBTAINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ISOBTAINED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE630390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xE6303F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleID { static constexpr ::std::uintptr_t rva = 0xE630400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleID"; using Fn = Fn_set_RoleID; };
    ::System::Void set_RoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_SET_ROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_SET_ROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Groups = ::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Groups { static constexpr ::std::uintptr_t rva = 0xE630410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Groups"; using Fn = Fn_get_Groups; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>* get_Groups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_GROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_GROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Groups = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>*, const ::MethodInfo*);
    struct Hook_set_Groups { static constexpr ::std::uintptr_t rva = 0xE630420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Groups"; using Fn = Fn_set_Groups; };
    ::System::Void set_Groups(::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_SET_GROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightSpotLightTrackGroup*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_SET_GROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrackSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE630430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackSpotLightConfigs"; using Fn = Fn_get_TrackSpotLightConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* get_TrackSpotLightConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_TRACKSPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_TRACKSPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE630590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendSpotLightConfigs"; using Fn = Fn_get_RecommendSpotLightConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* get_RecommendSpotLightConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_RECOMMENDSPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_RECOMMENDSPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuideSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE630630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideSpotLightConfigs"; using Fn = Fn_get_GuideSpotLightConfigs; };
    ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* get_GuideSpotLightConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_GUIDESPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_GUIDESPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpotLightIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightIDs { static constexpr ::std::uintptr_t rva = 0xE623BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightIDs"; using Fn = Fn_get_SpotLightIDs; };
    ::Il2CppList<::System::UInt32>* get_SpotLightIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_SPOTLIGHTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_SPOTLIGHTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Source = ::DFNHMOGNJGJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xE6306D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::DFNHMOGNJGJ get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_SOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DFNHMOGNJGJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xE630760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xE630770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroup = ::RPG::Client::GridFightSpotLightTrackGroup* (*)(void*, ::DFNHMOGNJGJ, const ::MethodInfo*);
    struct Hook_GetGroup { static constexpr ::std::uintptr_t rva = 0xE624080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroup"; using Fn = Fn_GetGroup; };
    ::RPG::Client::GridFightSpotLightTrackGroup* GetGroup(::DFNHMOGNJGJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GETGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSpotLightTrackGroup* (*)(void*, ::DFNHMOGNJGJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GETGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToProto = ::OGEIHMPCFKA* (*)(void*, const ::MethodInfo*);
    struct Hook_ToProto { static constexpr ::std::uintptr_t rva = 0xE630790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToProto"; using Fn = Fn_ToProto; };
    ::OGEIHMPCFKA* ToProto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_TOPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OGEIHMPCFKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_TOPROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetObtainedRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetObtainedRole { static constexpr ::std::uintptr_t rva = 0xE6301B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetObtainedRole"; using Fn = Fn_m_GetObtainedRole; };
    ::RPG::Client::GridFightRole* m_GetObtainedRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GETOBTAINEDROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTTRACK_GETOBTAINEDROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightTrack) == 0x28, "GridFightSpotLightTrack size mismatch");
static_assert(offsetof(GridFightSpotLightTrack, m_DummyRole) == 0x10, "GridFightSpotLightTrack.m_DummyRole offset mismatch");
static_assert(offsetof(GridFightSpotLightTrack, m_Groups_k_u_BackingField) == 0x18, "GridFightSpotLightTrack.m_Groups_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightTrack, m_RoleID_k_u_BackingField) == 0x20, "GridFightSpotLightTrack.m_RoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpotLightTrack, m_Priority_k_u_BackingField) == 0x24, "GridFightSpotLightTrack.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
