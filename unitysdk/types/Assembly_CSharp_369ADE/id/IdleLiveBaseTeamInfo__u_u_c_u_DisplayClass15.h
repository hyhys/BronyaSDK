#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6809E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS15_0_GETSLOTDATABYID_B_1_OFFSET UNITYSDK_OFFSET(0xD689E30)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78666u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_slotID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6809E0u;
    static constexpr ::std::uintptr_t kRva_m_GetSlotDataByID_b_u_1 = 0xD689E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 78666u;
#pragma pack(push, 1)
class IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::System::UInt32 slotID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6809E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSlotDataByID_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_GetSlotDataByID_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD689E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSlotDataByID>b__1"; using Fn = Fn_m_GetSlotDataByID_b_u_1; };
    ::System::Boolean m_GetSlotDataByID_b_u_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS15_0_GETSLOTDATABYID_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_U_DISPLAYCLASS15_0_GETSLOTDATABYID_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass15_0) == 0x18, "IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass15_0, slotID) == 0x10, "IdleLiveBaseTeamInfo__u_u_c_u_DisplayClass15_0.slotID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
