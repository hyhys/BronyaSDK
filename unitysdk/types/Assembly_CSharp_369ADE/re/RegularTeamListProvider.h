#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REGULARTEAMLISTPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF289D90)
#define RPG_CLIENT_REGULARTEAMLISTPROVIDER_CREATE_OFFSET UNITYSDK_OFFSET(0xF289D20)
#define RPG_CLIENT_REGULARTEAMLISTPROVIDER_GETTEAMS_OFFSET UNITYSDK_OFFSET(0xF289DA0)
#define RPG_CLIENT_REGULARTEAMLISTPROVIDER_GETTEAMSWITHEMPTY_OFFSET UNITYSDK_OFFSET(0xF28A380)

namespace RPG::Client {
namespace offsets {
struct RegularTeamListProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71269u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF289D90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF289D20u;
    static constexpr ::std::uintptr_t kRva_GetTeams = 0xF289DA0u;
    static constexpr int kSlot_GetTeams = 4;
    static constexpr ::std::uintptr_t kRva_GetTeamsWithEmpty = 0xF28A380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegularTeamListProvider_TypeDefinitionIndex = 71269u;
#pragma pack(push, 1)
class RegularTeamListProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF289D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGULARTEAMLISTPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGULARTEAMLISTPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RegularTeamListProvider* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF289D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RegularTeamListProvider* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGULARTEAMLISTPROVIDER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RegularTeamListProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGULARTEAMLISTPROVIDER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTeams = ::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeams { static constexpr ::std::uintptr_t rva = 0xF289DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetTeams"; using Fn = Fn_GetTeams; };
    ::Il2CppList<::RPG::Client::TeamData*>* GetTeams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGULARTEAMLISTPROVIDER_GETTEAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGULARTEAMLISTPROVIDER_GETTEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::TeamData*>* CallVirtual_GetTeams() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::TeamData*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTeamsWithEmpty = ::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamsWithEmpty { static constexpr ::std::uintptr_t rva = 0xF28A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamsWithEmpty"; using Fn = Fn_GetTeamsWithEmpty; };
    ::Il2CppList<::RPG::Client::TeamData*>* GetTeamsWithEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGULARTEAMLISTPROVIDER_GETTEAMSWITHEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGULARTEAMLISTPROVIDER_GETTEAMSWITHEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegularTeamListProvider) == 0x10, "RegularTeamListProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
