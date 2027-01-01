#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET UNITYSDK_OFFSET(0xEB5BDC0)
#define RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_1_TRYASSISTWAYPOINTONECLICKCOMPLETETRANSFER_B_0_OFFSET UNITYSDK_OFFSET(0xEB601A0)

namespace RPG::Client {
namespace offsets {
struct MissionUtils__u_u_c_u_DisplayClass10_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69323u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_targetPosition = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB5BDC0u;
    static constexpr ::std::uintptr_t kRva_m_TryAssistWayPointOneClickCompleteTransfer_b_u_0 = 0xEB601A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionUtils__u_u_c_u_DisplayClass10_1_TypeDefinitionIndex = 69323u;
#pragma pack(push, 1)
class MissionUtils__u_u_c_u_DisplayClass10_1 : public ::Il2CppObject {
public:
    ::RPG::Client::MissionUtils__u_u_c_u_DisplayClass10_0* CS_u_8_u_locals1; // 0x10
    ::UnityEngine::Vector3 targetPosition; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB5BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAssistWayPointOneClickCompleteTransfer_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAssistWayPointOneClickCompleteTransfer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB601A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryAssistWayPointOneClickCompleteTransfer>b__0"; using Fn = Fn_m_TryAssistWayPointOneClickCompleteTransfer_b_u_0; };
    ::System::Void m_TryAssistWayPointOneClickCompleteTransfer_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_1_TRYASSISTWAYPOINTONECLICKCOMPLETETRANSFER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_U_U_C_U_DISPLAYCLASS10_1_TRYASSISTWAYPOINTONECLICKCOMPLETETRANSFER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionUtils__u_u_c_u_DisplayClass10_1) == 0x28, "MissionUtils__u_u_c_u_DisplayClass10_1 size mismatch");
static_assert(offsetof(MissionUtils__u_u_c_u_DisplayClass10_1, CS_u_8_u_locals1) == 0x10, "MissionUtils__u_u_c_u_DisplayClass10_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(MissionUtils__u_u_c_u_DisplayClass10_1, targetPosition) == 0x18, "MissionUtils__u_u_c_u_DisplayClass10_1.targetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
