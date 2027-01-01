#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB0EE40)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS16_0_ADDTOWAVEDATA_B_0_OFFSET UNITYSDK_OFFSET(0xFB11700)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardBox__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55860u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_upData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB0EE40u;
    static constexpr ::std::uintptr_t kRva_u_u_AddToWaveData_b_u_0 = 0xFB11700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildRewardBox__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 55860u;
#pragma pack(push, 1)
class EvolveBuildRewardBox__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::EvolveBuildRewardBoxGear* upData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB0EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddToWaveData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*, const ::MethodInfo*);
    struct Hook_u_u_AddToWaveData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB11700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddToWaveData>b__0"; using Fn = Fn_u_u_AddToWaveData_b_u_0; };
    ::System::Boolean u_u_AddToWaveData_b_u_0(::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS16_0_ADDTOWAVEDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS16_0_ADDTOWAVEDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildRewardBox__u_u_c_u_DisplayClass16_0) == 0x18, "EvolveBuildRewardBox__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(EvolveBuildRewardBox__u_u_c_u_DisplayClass16_0, upData) == 0x10, "EvolveBuildRewardBox__u_u_c_u_DisplayClass16_0.upData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
