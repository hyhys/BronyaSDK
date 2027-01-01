#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAINLINETEAMLISTPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE91C5A0)
#define RPG_CLIENT_MAINLINETEAMLISTPROVIDER_CREATE_OFFSET UNITYSDK_OFFSET(0xE91C5B0)
#define RPG_CLIENT_MAINLINETEAMLISTPROVIDER_GETTEAMS_OFFSET UNITYSDK_OFFSET(0xE91C620)
#define RPG_CLIENT_MAINLINETEAMLISTPROVIDER_GETTEAMSWITHEMPTY_OFFSET UNITYSDK_OFFSET(0xE91CE20)

namespace RPG::Client {
namespace offsets {
struct MainlineTeamListProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71268u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE91C5A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE91C5B0u;
    static constexpr ::std::uintptr_t kRva_GetTeams = 0xE91C620u;
    static constexpr int kSlot_GetTeams = 4;
    static constexpr ::std::uintptr_t kRva_GetTeamsWithEmpty = 0xE91CE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MainlineTeamListProvider_TypeDefinitionIndex = 71268u;
#pragma pack(push, 1)
class MainlineTeamListProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE91C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINLINETEAMLISTPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINLINETEAMLISTPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MainlineTeamListProvider* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE91C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MainlineTeamListProvider* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINLINETEAMLISTPROVIDER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainlineTeamListProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINLINETEAMLISTPROVIDER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTeams = ::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeams { static constexpr ::std::uintptr_t rva = 0xE91C620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetTeams"; using Fn = Fn_GetTeams; };
    ::Il2CppList<::RPG::Client::TeamData*>* GetTeams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINLINETEAMLISTPROVIDER_GETTEAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINLINETEAMLISTPROVIDER_GETTEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::TeamData*>* CallVirtual_GetTeams() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::TeamData*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTeamsWithEmpty = ::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamsWithEmpty { static constexpr ::std::uintptr_t rva = 0xE91CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamsWithEmpty"; using Fn = Fn_GetTeamsWithEmpty; };
    ::Il2CppList<::RPG::Client::TeamData*>* GetTeamsWithEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAINLINETEAMLISTPROVIDER_GETTEAMSWITHEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAINLINETEAMLISTPROVIDER_GETTEAMSWITHEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MainlineTeamListProvider) == 0x10, "MainlineTeamListProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
