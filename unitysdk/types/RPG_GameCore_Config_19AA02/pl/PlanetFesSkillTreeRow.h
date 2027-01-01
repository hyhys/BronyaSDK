#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESSKILLTREEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EEE20)
#define RPG_GAMECORE_PLANETFESSKILLTREEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EEA50)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesSkillTreeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12627u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelCostList = 0x10u;
    static constexpr ::std::size_t kField_Icon = 0x18u;
    static constexpr ::std::size_t kField_NextSkillIDList = 0x20u;
    static constexpr ::std::size_t kField_LevelSkillList = 0x28u;
    static constexpr ::std::size_t kField_UnlockIDList = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_Phase = 0x48u;
    static constexpr ::std::size_t kField_IsImportant = 0x4Cu;
    static constexpr ::std::size_t kField_MaxLevel = 0x50u;
    static constexpr ::std::size_t kField_SkillID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EEE20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EEA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesSkillTreeRow_TypeDefinitionIndex = 12627u;
#pragma pack(push, 1)
class PlanetFesSkillTreeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LevelCostList; // 0x10
    ::System::String* Icon; // 0x18
    ::Il2CppArray<::System::UInt32>* NextSkillIDList; // 0x20
    ::Il2CppArray<::System::UInt32>* LevelSkillList; // 0x28
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x30
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 Phase; // 0x48
    ::System::Boolean IsImportant; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 MaxLevel; // 0x50
    ::System::UInt32 SkillID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESSKILLTREEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESSKILLTREEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesSkillTreeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesSkillTreeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESSKILLTREEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesSkillTreeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESSKILLTREEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesSkillTreeRow) == 0x58, "PlanetFesSkillTreeRow size mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, LevelCostList) == 0x10, "PlanetFesSkillTreeRow.LevelCostList offset mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, Icon) == 0x18, "PlanetFesSkillTreeRow.Icon offset mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, NextSkillIDList) == 0x20, "PlanetFesSkillTreeRow.NextSkillIDList offset mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, LevelSkillList) == 0x28, "PlanetFesSkillTreeRow.LevelSkillList offset mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, UnlockIDList) == 0x30, "PlanetFesSkillTreeRow.UnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, Name) == 0x38, "PlanetFesSkillTreeRow.Name offset mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, Phase) == 0x48, "PlanetFesSkillTreeRow.Phase offset mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, IsImportant) == 0x4C, "PlanetFesSkillTreeRow.IsImportant offset mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, MaxLevel) == 0x50, "PlanetFesSkillTreeRow.MaxLevel offset mismatch");
static_assert(offsetof(PlanetFesSkillTreeRow, SkillID) == 0x54, "PlanetFesSkillTreeRow.SkillID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
