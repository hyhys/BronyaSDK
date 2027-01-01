#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMASSOCIATIONHELPER_SWITCHTEAMASSOCIATIONSHOWSTATE_OFFSET UNITYSDK_OFFSET(0xF667780)

namespace RPG::Client {
namespace offsets {
struct TeamAssociationHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71230u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SwitchTeamAssociationShowState = 0xF667780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamAssociationHelper_TypeDefinitionIndex = 71230u;
#pragma pack(push, 1)
class TeamAssociationHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SwitchTeamAssociationShowState = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SwitchTeamAssociationShowState { static constexpr ::std::uintptr_t rva = 0xF667780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchTeamAssociationShowState"; using Fn = Fn_SwitchTeamAssociationShowState; };
    static ::System::Void SwitchTeamAssociationShowState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMASSOCIATIONHELPER_SWITCHTEAMASSOCIATIONSHOWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMASSOCIATIONHELPER_SWITCHTEAMASSOCIATIONSHOWSTATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamAssociationHelper) == 0x10, "TeamAssociationHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
