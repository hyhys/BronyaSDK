#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS82_2_CTOR_OFFSET UNITYSDK_OFFSET(0xF2690F0)
#define RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS82_2_GETDEFAULTRAIDTEAMWITHTRIAL_B_2_OFFSET UNITYSDK_OFFSET(0xF26B650)

namespace RPG::Client {
namespace offsets {
struct RaidModule__u_u_c_u_DisplayClass82_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69915u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memberData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2690F0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultRaidTeamWithTrial_b_u_2 = 0xF26B650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidModule__u_u_c_u_DisplayClass82_2_TypeDefinitionIndex = 69915u;
#pragma pack(push, 1)
class RaidModule__u_u_c_u_DisplayClass82_2 : public ::Il2CppObject {
public:
    ::RPG::Client::MemberData* memberData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2690F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS82_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS82_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDefaultRaidTeamWithTrial_b_u_2 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_GetDefaultRaidTeamWithTrial_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF26B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDefaultRaidTeamWithTrial>b__2"; using Fn = Fn_m_GetDefaultRaidTeamWithTrial_b_u_2; };
    ::System::Boolean m_GetDefaultRaidTeamWithTrial_b_u_2(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS82_2_GETDEFAULTRAIDTEAMWITHTRIAL_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDMODULE_U_U_C_U_DISPLAYCLASS82_2_GETDEFAULTRAIDTEAMWITHTRIAL_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidModule__u_u_c_u_DisplayClass82_2) == 0x18, "RaidModule__u_u_c_u_DisplayClass82_2 size mismatch");
static_assert(offsetof(RaidModule__u_u_c_u_DisplayClass82_2, memberData) == 0x10, "RaidModule__u_u_c_u_DisplayClass82_2.memberData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
