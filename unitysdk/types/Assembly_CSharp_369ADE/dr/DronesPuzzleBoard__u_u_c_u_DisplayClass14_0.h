#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dr/DronesPuzzleAchieveAreaConfig.h"

#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0F19F0)
#define RPG_CLIENT_PROP_DRONESPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_BUILDACHIEVEMENTAREAS_B_1_OFFSET UNITYSDK_OFFSET(0xF0F24C0)

namespace RPG::Client::Prop {
namespace offsets {
struct DronesPuzzleBoard__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83208u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_areaConfig = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0F19F0u;
    static constexpr ::std::uintptr_t kRva_m_BuildAchievementAreas_b_u_1 = 0xF0F24C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesPuzzleBoard__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 83208u;
#pragma pack(push, 1)
class DronesPuzzleBoard__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::DronesPuzzleAchieveAreaConfig areaConfig; // 0x10
    ::RPG::Client::Prop::DronesPuzzleBoard* u_u_4_u_this; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0F19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildAchievementAreas_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildAchievementAreas_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF0F24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildAchievementAreas>b__1"; using Fn = Fn_m_BuildAchievementAreas_b_u_1; };
    ::System::Void m_BuildAchievementAreas_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_BUILDACHIEVEMENTAREAS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESPUZZLEBOARD_U_U_C_U_DISPLAYCLASS14_0_BUILDACHIEVEMENTAREAS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesPuzzleBoard__u_u_c_u_DisplayClass14_0) == 0x40, "DronesPuzzleBoard__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(DronesPuzzleBoard__u_u_c_u_DisplayClass14_0, areaConfig) == 0x10, "DronesPuzzleBoard__u_u_c_u_DisplayClass14_0.areaConfig offset mismatch");
static_assert(offsetof(DronesPuzzleBoard__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x38, "DronesPuzzleBoard__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
