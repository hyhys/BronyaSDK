#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERDIFFICULTYGUIDECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F974710)
#define RPG_GAMECORE_MONSTERDIFFICULTYGUIDECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F974030)

namespace RPG::GameCore {
namespace offsets {
struct MonsterDifficultyGuideConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14731u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParameterList = 0x10u;
    static constexpr ::std::size_t kField_DifficultyGuideDescription = 0x18u;
    static constexpr ::std::size_t kField_DifficultyGuideID = 0x28u;
    static constexpr ::std::size_t kField_SkillID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F974710u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F974030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterDifficultyGuideConfigRow_TypeDefinitionIndex = 14731u;
#pragma pack(push, 1)
class MonsterDifficultyGuideConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* ParameterList; // 0x10
    ::RPG::Client::TextID DifficultyGuideDescription; // 0x18
    ::System::UInt32 DifficultyGuideID; // 0x28
    ::System::UInt32 SkillID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F974710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDIFFICULTYGUIDECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDIFFICULTYGUIDECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterDifficultyGuideConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F974030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterDifficultyGuideConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDIFFICULTYGUIDECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterDifficultyGuideConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDIFFICULTYGUIDECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterDifficultyGuideConfigRow) == 0x30, "MonsterDifficultyGuideConfigRow size mismatch");
static_assert(offsetof(MonsterDifficultyGuideConfigRow, ParameterList) == 0x10, "MonsterDifficultyGuideConfigRow.ParameterList offset mismatch");
static_assert(offsetof(MonsterDifficultyGuideConfigRow, DifficultyGuideDescription) == 0x18, "MonsterDifficultyGuideConfigRow.DifficultyGuideDescription offset mismatch");
static_assert(offsetof(MonsterDifficultyGuideConfigRow, DifficultyGuideID) == 0x28, "MonsterDifficultyGuideConfigRow.DifficultyGuideID offset mismatch");
static_assert(offsetof(MonsterDifficultyGuideConfigRow, SkillID) == 0x2C, "MonsterDifficultyGuideConfigRow.SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
