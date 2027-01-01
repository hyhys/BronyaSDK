#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDC51270)
#define RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_U_U_C_U_DISPLAYCLASS25_0_GETSORTEDREWARDDATABYTYPE_B_0_OFFSET UNITYSDK_OFFSET(0xDC51280)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65807u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_isIgnoreProgress = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC51270u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSortedRewardDataByType_b_u_0 = 0xDC51280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 65807u;
#pragma pack(push, 1)
class ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengePeakRewardGroup* u_u_4_u_this; // 0x10
    ::System::Boolean isIgnoreProgress; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC51270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetSortedRewardDataByType_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChallengePeakReward*, ::RPG::Client::ChallengePeakReward*, const ::MethodInfo*);
    struct Hook_u_u_GetSortedRewardDataByType_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDC51280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSortedRewardDataByType>b__0"; using Fn = Fn_u_u_GetSortedRewardDataByType_b_u_0; };
    ::System::Int32 u_u_GetSortedRewardDataByType_b_u_0(::RPG::Client::ChallengePeakReward* a1, ::RPG::Client::ChallengePeakReward* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_U_U_C_U_DISPLAYCLASS25_0_GETSORTEDREWARDDATABYTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChallengePeakReward*, ::RPG::Client::ChallengePeakReward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKREWARDGROUP_U_U_C_U_DISPLAYCLASS25_0_GETSORTEDREWARDDATABYTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0) == 0x20, "ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x10, "ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0, isIgnoreProgress) == 0x18, "ChallengePeakRewardGroup__u_u_c_u_DisplayClass25_0.isIgnoreProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
