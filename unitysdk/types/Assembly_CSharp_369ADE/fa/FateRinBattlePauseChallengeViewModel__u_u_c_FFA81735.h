#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE262F40)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_BUILDINFO_B_2_OFFSET UNITYSDK_OFFSET(0xE2632B0)

namespace RPG::Client::FateRin::Challenge {
namespace offsets {
struct FateRinBattlePauseChallengeViewModel__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85736u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffModel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE262F40u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildInfo_b_u_2 = 0xE2632B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattlePauseChallengeViewModel__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 85736u;
#pragma pack(push, 1)
class FateRinBattlePauseChallengeViewModel__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::EJAMGMFMBLL* buffModel; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE262F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildInfo_b_u_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*);
    struct Hook_u_u_BuildInfo_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE2632B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildInfo>b__2"; using Fn = Fn_u_u_BuildInfo_b_u_2; };
    ::System::Boolean u_u_BuildInfo_b_u_2(::RPG::GameCore::MazeBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_BUILDINFO_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazeBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_BUILDINFO_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattlePauseChallengeViewModel__u_u_c_u_DisplayClass1_0) == 0x18, "FateRinBattlePauseChallengeViewModel__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeViewModel__u_u_c_u_DisplayClass1_0, buffModel) == 0x10, "FateRinBattlePauseChallengeViewModel__u_u_c_u_DisplayClass1_0.buffModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Challenge
