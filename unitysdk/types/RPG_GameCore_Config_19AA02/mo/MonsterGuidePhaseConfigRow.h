#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERGUIDEPHASECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97A290)
#define RPG_GAMECORE_MONSTERGUIDEPHASECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F979F30)

namespace RPG::GameCore {
namespace offsets {
struct MonsterGuidePhaseConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14724u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhasePic = 0x10u;
    static constexpr ::std::size_t kField_SkillList = 0x18u;
    static constexpr ::std::size_t kField_PhaseDescription = 0x20u;
    static constexpr ::std::size_t kField_PhaseName = 0x30u;
    static constexpr ::std::size_t kField_PhaseID = 0x40u;
    static constexpr ::std::size_t kField_Difficulty = 0x44u;
    static constexpr ::std::size_t kField_PhaseAnswer = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97A290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F979F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterGuidePhaseConfigRow_TypeDefinitionIndex = 14724u;
#pragma pack(push, 1)
class MonsterGuidePhaseConfigRow : public ::Il2CppObject {
public:
    ::System::String* PhasePic; // 0x10
    ::Il2CppArray<::System::UInt32>* SkillList; // 0x18
    ::RPG::Client::TextID PhaseDescription; // 0x20
    ::RPG::Client::TextID PhaseName; // 0x30
    ::System::UInt32 PhaseID; // 0x40
    ::System::UInt32 Difficulty; // 0x44
    ::RPG::Client::TextID PhaseAnswer; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDEPHASECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDEPHASECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuidePhaseConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F979F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterGuidePhaseConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDEPHASECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuidePhaseConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDEPHASECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterGuidePhaseConfigRow) == 0x58, "MonsterGuidePhaseConfigRow size mismatch");
static_assert(offsetof(MonsterGuidePhaseConfigRow, PhasePic) == 0x10, "MonsterGuidePhaseConfigRow.PhasePic offset mismatch");
static_assert(offsetof(MonsterGuidePhaseConfigRow, SkillList) == 0x18, "MonsterGuidePhaseConfigRow.SkillList offset mismatch");
static_assert(offsetof(MonsterGuidePhaseConfigRow, PhaseDescription) == 0x20, "MonsterGuidePhaseConfigRow.PhaseDescription offset mismatch");
static_assert(offsetof(MonsterGuidePhaseConfigRow, PhaseName) == 0x30, "MonsterGuidePhaseConfigRow.PhaseName offset mismatch");
static_assert(offsetof(MonsterGuidePhaseConfigRow, PhaseID) == 0x40, "MonsterGuidePhaseConfigRow.PhaseID offset mismatch");
static_assert(offsetof(MonsterGuidePhaseConfigRow, Difficulty) == 0x44, "MonsterGuidePhaseConfigRow.Difficulty offset mismatch");
static_assert(offsetof(MonsterGuidePhaseConfigRow, PhaseAnswer) == 0x48, "MonsterGuidePhaseConfigRow.PhaseAnswer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
