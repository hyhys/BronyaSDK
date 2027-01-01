#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMMEMBERDATAEXT_ISAVATAR_OFFSET UNITYSDK_OFFSET(0xF3FD5E0)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMMEMBERDATAEXT_ISPATH_OFFSET UNITYSDK_OFFSET(0xF3FD680)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefTeamMemberDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70683u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsAvatar = 0xF3FD5E0u;
    static constexpr ::std::uintptr_t kRva_IsPath = 0xF3FD680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefTeamMemberDataExt_TypeDefinitionIndex = 70683u;
#pragma pack(push, 1)
class RogueTournBuildRefTeamMemberDataExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsAvatar = ::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*);
    struct Hook_IsAvatar { static constexpr ::std::uintptr_t rva = 0xF3FD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatar"; using Fn = Fn_IsAvatar; };
    static ::System::Boolean IsAvatar(::RPG::Client::IRogueTournBuildRefTeamMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMMEMBERDATAEXT_ISAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMMEMBERDATAEXT_ISAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPath = ::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*);
    struct Hook_IsPath { static constexpr ::std::uintptr_t rva = 0xF3FD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPath"; using Fn = Fn_IsPath; };
    static ::System::Boolean IsPath(::RPG::Client::IRogueTournBuildRefTeamMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMMEMBERDATAEXT_ISPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefTeamMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMMEMBERDATAEXT_ISPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefTeamMemberDataExt) == 0x10, "RogueTournBuildRefTeamMemberDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
