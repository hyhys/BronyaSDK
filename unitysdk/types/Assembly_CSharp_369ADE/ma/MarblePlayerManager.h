#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD725A50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xD725510)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_ISSAMEPLAYER_OFFSET UNITYSDK_OFFSET(0xD715F70)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GETPLAYER_OFFSET UNITYSDK_OFFSET(0xD715B90)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GETMYPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xD725650)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_ISME_OFFSET UNITYSDK_OFFSET(0xD725760)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GETMYPLAYERID_OFFSET UNITYSDK_OFFSET(0xD715C50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_FETCHDEPENDANTSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xD725A00)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GET_MANPLAYERID_OFFSET UNITYSDK_OFFSET(0xD7257E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GET_WOMANPLAYERID_OFFSET UNITYSDK_OFFSET(0xD7258F0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePlayerManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79564u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NewPlayerID = 0x10u;
    static constexpr ::std::size_t kField_m_OldPlayerID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD725A50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD725510u;
    static constexpr ::std::uintptr_t kRva_IsSamePlayer = 0xD715F70u;
    static constexpr ::std::uintptr_t kRva_GetPlayer = 0xD715B90u;
    static constexpr ::std::uintptr_t kRva_GetMyPlayerInfo = 0xD725650u;
    static constexpr ::std::uintptr_t kRva_IsMe = 0xD725760u;
    static constexpr ::std::uintptr_t kRva_GetMyPlayerID = 0xD715C50u;
    static constexpr ::std::uintptr_t kRva_FetchDependantSubMissionIDs = 0xD725A00u;
    static constexpr ::std::uintptr_t kRva_get_u_ManPlayerID = 0xD7257E0u;
    static constexpr ::std::uintptr_t kRva_get_u_WomanPlayerID = 0xD7258F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePlayerManager_TypeDefinitionIndex = 79564u;
#pragma pack(push, 1)
class MarblePlayerManager : public ::Il2CppObject {
public:
    ::System::UInt32 m_NewPlayerID; // 0x10
    ::System::UInt32 m_OldPlayerID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD725A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD725510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSamePlayer = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSamePlayer { static constexpr ::std::uintptr_t rva = 0xD715F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSamePlayer"; using Fn = Fn_IsSamePlayer; };
    ::System::Boolean IsSamePlayer(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_ISSAMEPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_ISSAMEPLAYER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPlayer = ::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayer { static constexpr ::std::uintptr_t rva = 0xD715B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayer"; using Fn = Fn_GetPlayer; };
    ::RPG::Client::ActivityMarble::MarblePvePlayer* GetPlayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GETPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GETPLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMyPlayerInfo = ::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMyPlayerInfo { static constexpr ::std::uintptr_t rva = 0xD725650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMyPlayerInfo"; using Fn = Fn_GetMyPlayerInfo; };
    ::RPG::Client::ActivityMarble::MarblePvePlayer* GetMyPlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GETMYPLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GETMYPLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMe = ::System::Boolean (*)(void*, ::RPG::Client::ActivityMarble::MarblePvePlayer*, const ::MethodInfo*);
    struct Hook_IsMe { static constexpr ::std::uintptr_t rva = 0xD725760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMe"; using Fn = Fn_IsMe; };
    ::System::Boolean IsMe(::RPG::Client::ActivityMarble::MarblePvePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_ISME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityMarble::MarblePvePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_ISME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMyPlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMyPlayerID { static constexpr ::std::uintptr_t rva = 0xD715C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMyPlayerID"; using Fn = Fn_GetMyPlayerID; };
    ::System::UInt32 GetMyPlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GETMYPLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GETMYPLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchDependantSubMissionIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FetchDependantSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xD725A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchDependantSubMissionIDs"; using Fn = Fn_FetchDependantSubMissionIDs; };
    ::System::Void FetchDependantSubMissionIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_FETCHDEPENDANTSUBMISSIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_FETCHDEPENDANTSUBMISSIONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ManPlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ManPlayerID { static constexpr ::std::uintptr_t rva = 0xD7257E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ManPlayerID"; using Fn = Fn_get_u_ManPlayerID; };
    ::System::UInt32 get_u_ManPlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GET_MANPLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GET_MANPLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_WomanPlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_WomanPlayerID { static constexpr ::std::uintptr_t rva = 0xD7258F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__WomanPlayerID"; using Fn = Fn_get_u_WomanPlayerID; };
    ::System::UInt32 get_u_WomanPlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GET_WOMANPLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERMANAGER_GET_WOMANPLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePlayerManager) == 0x18, "MarblePlayerManager size mismatch");
static_assert(offsetof(MarblePlayerManager, m_NewPlayerID) == 0x10, "MarblePlayerManager.m_NewPlayerID offset mismatch");
static_assert(offsetof(MarblePlayerManager, m_OldPlayerID) == 0x14, "MarblePlayerManager.m_OldPlayerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
