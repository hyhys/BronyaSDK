#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB0EF00)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS17_0_ADDTOWAVEDATABYGEARID_B_0_OFFSET UNITYSDK_OFFSET(0xFB11740)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardBox__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55861u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gearID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB0EF00u;
    static constexpr ::std::uintptr_t kRva_u_u_AddToWaveDataByGearID_b_u_0 = 0xFB11740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildRewardBox__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 55861u;
#pragma pack(push, 1)
class EvolveBuildRewardBox__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::UInt32 gearID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB0EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddToWaveDataByGearID_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, const ::MethodInfo*);
    struct Hook_u_u_AddToWaveDataByGearID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB11740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddToWaveDataByGearID>b__0"; using Fn = Fn_u_u_AddToWaveDataByGearID_b_u_0; };
    ::System::Boolean u_u_AddToWaveDataByGearID_b_u_0(::RPG::Client::EvolveBuildCollectionGearDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS17_0_ADDTOWAVEDATABYGEARID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOX_U_U_C_U_DISPLAYCLASS17_0_ADDTOWAVEDATABYGEARID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildRewardBox__u_u_c_u_DisplayClass17_0) == 0x18, "EvolveBuildRewardBox__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(EvolveBuildRewardBox__u_u_c_u_DisplayClass17_0, gearID) == 0x10, "EvolveBuildRewardBox__u_u_c_u_DisplayClass17_0.gearID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
