#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSHOWTRAITYUNWUCUTINPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB575E0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowTraitYunWuCutInParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60533u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InBattleAvatarIds = 0x10u;
    static constexpr ::std::size_t kField_TraitData = 0x18u;
    static constexpr ::std::size_t kField_OnCutInFinished = 0x20u;
    static constexpr ::std::size_t kField_TraitLv = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB575E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShowTraitYunWuCutInParam_TypeDefinitionIndex = 60533u;
#pragma pack(push, 1)
class GridFightShowTraitYunWuCutInParam : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* InBattleAvatarIds; // 0x10
    ::RPG::GameCore::BattleGridFightTeamTraitData* TraitData; // 0x18
    ::System::Action* OnCutInFinished; // 0x20
    ::System::UInt32 TraitLv; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB575E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWTRAITYUNWUCUTINPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWTRAITYUNWUCUTINPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShowTraitYunWuCutInParam) == 0x30, "GridFightShowTraitYunWuCutInParam size mismatch");
static_assert(offsetof(GridFightShowTraitYunWuCutInParam, InBattleAvatarIds) == 0x10, "GridFightShowTraitYunWuCutInParam.InBattleAvatarIds offset mismatch");
static_assert(offsetof(GridFightShowTraitYunWuCutInParam, TraitData) == 0x18, "GridFightShowTraitYunWuCutInParam.TraitData offset mismatch");
static_assert(offsetof(GridFightShowTraitYunWuCutInParam, OnCutInFinished) == 0x20, "GridFightShowTraitYunWuCutInParam.OnCutInFinished offset mismatch");
static_assert(offsetof(GridFightShowTraitYunWuCutInParam, TraitLv) == 0x28, "GridFightShowTraitYunWuCutInParam.TraitLv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
