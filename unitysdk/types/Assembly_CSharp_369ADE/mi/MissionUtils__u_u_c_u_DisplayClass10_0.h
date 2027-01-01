#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB5BDB0)
#define RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_0_TRYASSISTWAYPOINTONECLICKCOMPLETETRANSFER_B_1_OFFSET UNITYSDK_OFFSET(0xEB60180)

namespace RPG::Client {
namespace offsets {
struct MissionUtils__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69322u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trackingMission = 0x10u;
    static constexpr ::std::size_t kField_frvInstance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB5BDB0u;
    static constexpr ::std::uintptr_t kRva_m_TryAssistWayPointOneClickCompleteTransfer_b_u_1 = 0xEB60180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionUtils__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 69322u;
#pragma pack(push, 1)
class MissionUtils__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MainMissionData* trackingMission; // 0x10
    ::OEAKPLCANOI* frvInstance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB5BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAssistWayPointOneClickCompleteTransfer_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAssistWayPointOneClickCompleteTransfer_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEB60180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryAssistWayPointOneClickCompleteTransfer>b__1"; using Fn = Fn_m_TryAssistWayPointOneClickCompleteTransfer_b_u_1; };
    ::System::Void m_TryAssistWayPointOneClickCompleteTransfer_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_0_TRYASSISTWAYPOINTONECLICKCOMPLETETRANSFER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_0_TRYASSISTWAYPOINTONECLICKCOMPLETETRANSFER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionUtils__u_u_c_u_DisplayClass10_0) == 0x20, "MissionUtils__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(MissionUtils__u_u_c_u_DisplayClass10_0, trackingMission) == 0x10, "MissionUtils__u_u_c_u_DisplayClass10_0.trackingMission offset mismatch");
static_assert(offsetof(MissionUtils__u_u_c_u_DisplayClass10_0, frvInstance) == 0x18, "MissionUtils__u_u_c_u_DisplayClass10_0.frvInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
