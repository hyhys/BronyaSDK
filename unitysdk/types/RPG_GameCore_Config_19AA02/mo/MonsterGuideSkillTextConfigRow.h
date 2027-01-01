#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERGUIDESKILLTEXTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97A7F0)
#define RPG_GAMECORE_MONSTERGUIDESKILLTEXTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F97A570)

namespace RPG::GameCore {
namespace offsets {
struct MonsterGuideSkillTextConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14729u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParameterList = 0x10u;
    static constexpr ::std::size_t kField_EffectIDList = 0x18u;
    static constexpr ::std::size_t kField_SkillTextID = 0x20u;
    static constexpr ::std::size_t kField_SkillID = 0x24u;
    static constexpr ::std::size_t kField_Difficulty = 0x28u;
    static constexpr ::std::size_t kField_SkillDescription = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97A7F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F97A570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterGuideSkillTextConfigRow_TypeDefinitionIndex = 14729u;
#pragma pack(push, 1)
class MonsterGuideSkillTextConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* ParameterList; // 0x10
    ::Il2CppArray<::System::UInt32>* EffectIDList; // 0x18
    ::System::UInt32 SkillTextID; // 0x20
    ::System::UInt32 SkillID; // 0x24
    ::System::UInt32 Difficulty; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID SkillDescription; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDESKILLTEXTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDESKILLTEXTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuideSkillTextConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F97A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterGuideSkillTextConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDESKILLTEXTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuideSkillTextConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDESKILLTEXTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterGuideSkillTextConfigRow) == 0x40, "MonsterGuideSkillTextConfigRow size mismatch");
static_assert(offsetof(MonsterGuideSkillTextConfigRow, ParameterList) == 0x10, "MonsterGuideSkillTextConfigRow.ParameterList offset mismatch");
static_assert(offsetof(MonsterGuideSkillTextConfigRow, EffectIDList) == 0x18, "MonsterGuideSkillTextConfigRow.EffectIDList offset mismatch");
static_assert(offsetof(MonsterGuideSkillTextConfigRow, SkillTextID) == 0x20, "MonsterGuideSkillTextConfigRow.SkillTextID offset mismatch");
static_assert(offsetof(MonsterGuideSkillTextConfigRow, SkillID) == 0x24, "MonsterGuideSkillTextConfigRow.SkillID offset mismatch");
static_assert(offsetof(MonsterGuideSkillTextConfigRow, Difficulty) == 0x28, "MonsterGuideSkillTextConfigRow.Difficulty offset mismatch");
static_assert(offsetof(MonsterGuideSkillTextConfigRow, SkillDescription) == 0x30, "MonsterGuideSkillTextConfigRow.SkillDescription offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
