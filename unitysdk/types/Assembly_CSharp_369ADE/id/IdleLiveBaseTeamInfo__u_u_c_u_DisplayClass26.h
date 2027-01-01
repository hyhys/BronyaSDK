#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleCharacterLocation.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD685B00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS26_0_GETAVATARSBYPOSTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xD689EC0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78668u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_posType = 0x10u;
    static constexpr ::std::size_t kField_isExcludeNew = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD685B00u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarsByPosType_b_u_0 = 0xD689EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 78668u;
#pragma pack(push, 1)
class IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ILBattleCharacterLocation posType; // 0x10
    ::System::Boolean isExcludeNew; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD685B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAvatarsByPosType_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*);
    struct Hook_m_GetAvatarsByPosType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD689EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvatarsByPosType>b__0"; using Fn = Fn_m_GetAvatarsByPosType_b_u_0; };
    ::System::Boolean m_GetAvatarsByPosType_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS26_0_GETAVATARSBYPOSTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS26_0_GETAVATARSBYPOSTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0) == 0x18, "IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0, posType) == 0x10, "IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0.posType offset mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0, isExcludeNew) == 0x14, "IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass26_0.isExcludeNew offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
