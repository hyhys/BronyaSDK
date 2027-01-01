#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD78B780)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS52_0_ONRANKBOARDRECEIVED_B_0_OFFSET UNITYSDK_OFFSET(0xD78C370)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowFriendRankViewModel__u_u_c_u_DisplayClass52_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87595u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_challengeID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD78B780u;
    static constexpr ::std::uintptr_t kRva_u_u_OnRankBoardReceived_b_u_0 = 0xD78C370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowFriendRankViewModel__u_u_c_u_DisplayClass52_0_TypeDefinitionIndex = 87595u;
#pragma pack(push, 1)
class RealityShowFriendRankViewModel__u_u_c_u_DisplayClass52_0 : public ::Il2CppObject {
public:
    ::System::UInt32 challengeID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD78B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnRankBoardReceived_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_OnRankBoardReceived_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD78C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnRankBoardReceived>b__0"; using Fn = Fn_u_u_OnRankBoardReceived_b_u_0; };
    ::System::Boolean u_u_OnRankBoardReceived_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS52_0_ONRANKBOARDRECEIVED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS52_0_ONRANKBOARDRECEIVED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowFriendRankViewModel__u_u_c_u_DisplayClass52_0) == 0x18, "RealityShowFriendRankViewModel__u_u_c_u_DisplayClass52_0 size mismatch");
static_assert(offsetof(RealityShowFriendRankViewModel__u_u_c_u_DisplayClass52_0, challengeID) == 0x10, "RealityShowFriendRankViewModel__u_u_c_u_DisplayClass52_0.challengeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
