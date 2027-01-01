#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGSAMERANKSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x104F40)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingSameRankSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64566u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillRank = 0x0u;
    static constexpr ::std::size_t kField_SkillDataList = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x104F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingSameRankSkill_TypeDefinitionIndex = 64566u;
#pragma pack(push, 1)
struct SwordTrainingSameRankSkill {
    ::System::UInt32 SkillRank; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppList<::RPG::Client::SwordTrainingSkillData*>* SkillDataList; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTrainingSkillData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x104F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::SwordTrainingSkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSAMERANKSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::SwordTrainingSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSAMERANKSKILL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingSameRankSkill) == 0x10, "SwordTrainingSameRankSkill size mismatch");
static_assert(offsetof(SwordTrainingSameRankSkill, SkillRank) == 0x0, "SwordTrainingSameRankSkill.SkillRank offset mismatch");
static_assert(offsetof(SwordTrainingSameRankSkill, SkillDataList) == 0x8, "SwordTrainingSameRankSkill.SkillDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
