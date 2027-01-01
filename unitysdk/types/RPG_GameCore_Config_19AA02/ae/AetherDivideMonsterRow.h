#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AetherSpiritType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AETHERDIVIDEMONSTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F491030)
#define RPG_GAMECORE_AETHERDIVIDEMONSTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F490970)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideMonsterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11232u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UltraSkillCutInPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_MonsterType = 0x18u;
    static constexpr ::std::size_t kField_MonsterID = 0x1Cu;
    static constexpr ::std::size_t kField_SPMax = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F491030u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F490970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideMonsterRow_TypeDefinitionIndex = 11232u;
#pragma pack(push, 1)
class AetherDivideMonsterRow : public ::Il2CppObject {
public:
    ::System::String* UltraSkillCutInPrefabPath; // 0x10
    ::RPG::GameCore::AetherSpiritType MonsterType; // 0x18
    ::System::UInt32 MonsterID; // 0x1C
    ::RPG::GameCore::FixPoint SPMax; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F491030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEMONSTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEMONSTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideMonsterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F490970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideMonsterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEMONSTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideMonsterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEMONSTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideMonsterRow) == 0x28, "AetherDivideMonsterRow size mismatch");
static_assert(offsetof(AetherDivideMonsterRow, UltraSkillCutInPrefabPath) == 0x10, "AetherDivideMonsterRow.UltraSkillCutInPrefabPath offset mismatch");
static_assert(offsetof(AetherDivideMonsterRow, MonsterType) == 0x18, "AetherDivideMonsterRow.MonsterType offset mismatch");
static_assert(offsetof(AetherDivideMonsterRow, MonsterID) == 0x1C, "AetherDivideMonsterRow.MonsterID offset mismatch");
static_assert(offsetof(AetherDivideMonsterRow, SPMax) == 0x20, "AetherDivideMonsterRow.SPMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
