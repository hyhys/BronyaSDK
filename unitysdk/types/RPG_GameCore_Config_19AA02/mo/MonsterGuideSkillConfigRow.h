#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterGuideSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERGUIDESKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97A560)
#define RPG_GAMECORE_MONSTERGUIDESKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F97A2A0)

namespace RPG::GameCore {
namespace offsets {
struct MonsterGuideSkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14727u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillTextIDList = 0x10u;
    static constexpr ::std::size_t kField_Difficulty = 0x18u;
    static constexpr ::std::size_t kField_SkillName = 0x20u;
    static constexpr ::std::size_t kField_SkillAnswer = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x40u;
    static constexpr ::std::size_t kField_SkillID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97A560u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F97A2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterGuideSkillConfigRow_TypeDefinitionIndex = 14727u;
#pragma pack(push, 1)
class MonsterGuideSkillConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SkillTextIDList; // 0x10
    ::System::UInt32 Difficulty; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID SkillName; // 0x20
    ::RPG::Client::TextID SkillAnswer; // 0x30
    ::RPG::GameCore::MonsterGuideSkillType Type; // 0x40
    ::System::UInt32 SkillID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDESKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDESKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuideSkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F97A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterGuideSkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDESKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuideSkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDESKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterGuideSkillConfigRow) == 0x48, "MonsterGuideSkillConfigRow size mismatch");
static_assert(offsetof(MonsterGuideSkillConfigRow, SkillTextIDList) == 0x10, "MonsterGuideSkillConfigRow.SkillTextIDList offset mismatch");
static_assert(offsetof(MonsterGuideSkillConfigRow, Difficulty) == 0x18, "MonsterGuideSkillConfigRow.Difficulty offset mismatch");
static_assert(offsetof(MonsterGuideSkillConfigRow, SkillName) == 0x20, "MonsterGuideSkillConfigRow.SkillName offset mismatch");
static_assert(offsetof(MonsterGuideSkillConfigRow, SkillAnswer) == 0x30, "MonsterGuideSkillConfigRow.SkillAnswer offset mismatch");
static_assert(offsetof(MonsterGuideSkillConfigRow, Type) == 0x40, "MonsterGuideSkillConfigRow.Type offset mismatch");
static_assert(offsetof(MonsterGuideSkillConfigRow, SkillID) == 0x44, "MonsterGuideSkillConfigRow.SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
