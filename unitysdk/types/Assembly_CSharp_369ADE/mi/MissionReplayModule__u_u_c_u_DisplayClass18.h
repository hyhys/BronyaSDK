#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONREPLAYMODULE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB52F30)
#define RPG_CLIENT_MISSIONREPLAYMODULE_U_U_C_U_DISPLAYCLASS18_0_TRYSTARTREPLAYMISSION_B_0_OFFSET UNITYSDK_OFFSET(0xEB54360)

namespace RPG::Client {
namespace offsets {
struct MissionReplayModule__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69335u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_replayInfos = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB52F30u;
    static constexpr ::std::uintptr_t kRva_u_u_TryStartReplayMission_b_u_0 = 0xEB54360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionReplayModule__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 69335u;
#pragma pack(push, 1)
class MissionReplayModule__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AdventureModule__PerformanceReplayInfo*>* replayInfos; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB52F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryStartReplayMission_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryStartReplayMission_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB54360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryStartReplayMission>b__0"; using Fn = Fn_u_u_TryStartReplayMission_b_u_0; };
    ::System::Void u_u_TryStartReplayMission_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONREPLAYMODULE_U_U_C_U_DISPLAYCLASS18_0_TRYSTARTREPLAYMISSION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONREPLAYMODULE_U_U_C_U_DISPLAYCLASS18_0_TRYSTARTREPLAYMISSION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionReplayModule__u_u_c_u_DisplayClass18_0) == 0x18, "MissionReplayModule__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(MissionReplayModule__u_u_c_u_DisplayClass18_0, replayInfos) == 0x10, "MissionReplayModule__u_u_c_u_DisplayClass18_0.replayInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
