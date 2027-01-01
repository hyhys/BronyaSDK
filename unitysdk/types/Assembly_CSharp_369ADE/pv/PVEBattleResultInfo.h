#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ij/IJGOMNMKCDJ.h"

#define RPG_CLIENT_PVEBATTLERESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE77840)

namespace RPG::Client {
namespace offsets {
struct PVEBattleResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65504u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DropList = 0x10u;
    static constexpr ::std::size_t kField_MultipleDropList = 0x18u;
    static constexpr ::std::size_t kField_DecomposeInfo = 0x20u;
    static constexpr ::std::size_t kField_MazeSkillDropList = 0x28u;
    static constexpr ::std::size_t kField_CurFinishChallenge = 0x30u;
    static constexpr ::std::size_t kField_RetCode = 0x34u;
    static constexpr ::std::size_t kField_AvatarExpReward = 0x38u;
    static constexpr ::std::size_t kField_BattleEndStatus = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE77840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVEBattleResultInfo_TypeDefinitionIndex = 65504u;
#pragma pack(push, 1)
class PVEBattleResultInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::LIOALDPOLJE*>* DropList; // 0x10
    ::Il2CppList<::LIOALDPOLJE*>* MultipleDropList; // 0x18
    ::RPG::Client::BattleResulAutoDecomposeInfo* DecomposeInfo; // 0x20
    ::Il2CppList<::LIOALDPOLJE*>* MazeSkillDropList; // 0x28
    ::System::UInt32 CurFinishChallenge; // 0x30
    ::System::UInt32 RetCode; // 0x34
    ::System::UInt32 AvatarExpReward; // 0x38
    ::IJGOMNMKCDJ BattleEndStatus; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE77840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PVEBATTLERESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PVEBATTLERESULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVEBattleResultInfo) == 0x40, "PVEBattleResultInfo size mismatch");
static_assert(offsetof(PVEBattleResultInfo, DropList) == 0x10, "PVEBattleResultInfo.DropList offset mismatch");
static_assert(offsetof(PVEBattleResultInfo, MultipleDropList) == 0x18, "PVEBattleResultInfo.MultipleDropList offset mismatch");
static_assert(offsetof(PVEBattleResultInfo, DecomposeInfo) == 0x20, "PVEBattleResultInfo.DecomposeInfo offset mismatch");
static_assert(offsetof(PVEBattleResultInfo, MazeSkillDropList) == 0x28, "PVEBattleResultInfo.MazeSkillDropList offset mismatch");
static_assert(offsetof(PVEBattleResultInfo, CurFinishChallenge) == 0x30, "PVEBattleResultInfo.CurFinishChallenge offset mismatch");
static_assert(offsetof(PVEBattleResultInfo, RetCode) == 0x34, "PVEBattleResultInfo.RetCode offset mismatch");
static_assert(offsetof(PVEBattleResultInfo, AvatarExpReward) == 0x38, "PVEBattleResultInfo.AvatarExpReward offset mismatch");
static_assert(offsetof(PVEBattleResultInfo, BattleEndStatus) == 0x3C, "PVEBattleResultInfo.BattleEndStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
