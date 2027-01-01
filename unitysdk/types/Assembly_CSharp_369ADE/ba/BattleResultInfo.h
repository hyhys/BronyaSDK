#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJMFOABLOCE.h"

#define RPG_CLIENT_BATTLERESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDA48AD0)

namespace RPG::Client {
namespace offsets {
struct BattleResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65503u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScoringItems = 0x10u;
    static constexpr ::std::size_t kField_MultipleDropItems = 0x18u;
    static constexpr ::std::size_t kField_DropItems = 0x20u;
    static constexpr ::std::size_t kField_DecomposeInfo = 0x28u;
    static constexpr ::std::size_t kField_MazeSkillDropItems = 0x30u;
    static constexpr ::std::size_t kField_AddPlayerExp = 0x38u;
    static constexpr ::std::size_t kField_MultipleAddPlayerExp = 0x3Cu;
    static constexpr ::std::size_t kField_MultipleAddAvatarExp = 0x40u;
    static constexpr ::std::size_t kField_AddAvatarExp = 0x44u;
    static constexpr ::std::size_t kField_TotalScoring = 0x48u;
    static constexpr ::std::size_t kField_ModuleType = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA48AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleResultInfo_TypeDefinitionIndex = 65503u;
#pragma pack(push, 1)
class BattleResultInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* ScoringItems; // 0x10
    ::Il2CppList<::LIOALDPOLJE*>* MultipleDropItems; // 0x18
    ::Il2CppList<::LIOALDPOLJE*>* DropItems; // 0x20
    ::RPG::Client::BattleResulAutoDecomposeInfo* DecomposeInfo; // 0x28
    ::Il2CppList<::LIOALDPOLJE*>* MazeSkillDropItems; // 0x30
    ::System::UInt32 AddPlayerExp; // 0x38
    ::System::UInt32 MultipleAddPlayerExp; // 0x3C
    ::System::UInt32 MultipleAddAvatarExp; // 0x40
    ::System::UInt32 AddAvatarExp; // 0x44
    ::System::UInt32 TotalScoring; // 0x48
    ::JJMFOABLOCE ModuleType; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA48AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleResultInfo) == 0x50, "BattleResultInfo size mismatch");
static_assert(offsetof(BattleResultInfo, ScoringItems) == 0x10, "BattleResultInfo.ScoringItems offset mismatch");
static_assert(offsetof(BattleResultInfo, MultipleDropItems) == 0x18, "BattleResultInfo.MultipleDropItems offset mismatch");
static_assert(offsetof(BattleResultInfo, DropItems) == 0x20, "BattleResultInfo.DropItems offset mismatch");
static_assert(offsetof(BattleResultInfo, DecomposeInfo) == 0x28, "BattleResultInfo.DecomposeInfo offset mismatch");
static_assert(offsetof(BattleResultInfo, MazeSkillDropItems) == 0x30, "BattleResultInfo.MazeSkillDropItems offset mismatch");
static_assert(offsetof(BattleResultInfo, AddPlayerExp) == 0x38, "BattleResultInfo.AddPlayerExp offset mismatch");
static_assert(offsetof(BattleResultInfo, MultipleAddPlayerExp) == 0x3C, "BattleResultInfo.MultipleAddPlayerExp offset mismatch");
static_assert(offsetof(BattleResultInfo, MultipleAddAvatarExp) == 0x40, "BattleResultInfo.MultipleAddAvatarExp offset mismatch");
static_assert(offsetof(BattleResultInfo, AddAvatarExp) == 0x44, "BattleResultInfo.AddAvatarExp offset mismatch");
static_assert(offsetof(BattleResultInfo, TotalScoring) == 0x48, "BattleResultInfo.TotalScoring offset mismatch");
static_assert(offsetof(BattleResultInfo, ModuleType) == 0x4C, "BattleResultInfo.ModuleType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
