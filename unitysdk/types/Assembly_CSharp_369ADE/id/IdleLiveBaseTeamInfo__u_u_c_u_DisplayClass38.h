#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD688540)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS38_0_ADDTEAMAVATAR_B_0_OFFSET UNITYSDK_OFFSET(0xD689F60)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78669u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD688540u;
    static constexpr ::std::uintptr_t kRva_u_u_AddTeamAvatar_b_u_0 = 0xD689F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 78669u;
#pragma pack(push, 1)
class IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD688540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddTeamAvatar_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_u_u_AddTeamAvatar_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD689F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddTeamAvatar>b__0"; using Fn = Fn_u_u_AddTeamAvatar_b_u_0; };
    ::System::Boolean u_u_AddTeamAvatar_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS38_0_ADDTEAMAVATAR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS38_0_ADDTEAMAVATAR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass38_0) == 0x18, "IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass38_0, data) == 0x10, "IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass38_0.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
