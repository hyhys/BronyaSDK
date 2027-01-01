#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelGroupAtmosphereLoadCondition.h"

#define RPG_GAMECORE_LEVELGROUPMISSIONSAVEDVALUECONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89C7D0)
#define RPG_GAMECORE_LEVELGROUPMISSIONSAVEDVALUECONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89E8A0)
#define RPG_GAMECORE_LEVELGROUPMISSIONSAVEDVALUECONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F89C7E0)

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupMissionSavedValueCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17999u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainMissionID = 0x10u;
    static constexpr ::std::size_t kField_MissionSavedValue = 0x18u;
    static constexpr ::std::size_t kField_Operation = 0x20u;
    static constexpr ::std::size_t kField_Value = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89C7D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89E8A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F89C7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupMissionSavedValueCondition_TypeDefinitionIndex = 17999u;
#pragma pack(push, 1)
class LevelGroupMissionSavedValueCondition : public ::RPG::GameCore::LevelGroupAtmosphereLoadCondition {
public:
    ::System::UInt32 MainMissionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::MissionCustomValue* MissionSavedValue; // 0x18
    ::RPG::GameCore::CompareType Operation; // 0x20
    ::System::UInt32 Value; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPMISSIONSAVEDVALUECONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPMISSIONSAVEDVALUECONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupMissionSavedValueCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupMissionSavedValueCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPMISSIONSAVEDVALUECONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupMissionSavedValueCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPMISSIONSAVEDVALUECONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupMissionSavedValueCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F89C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupMissionSavedValueCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPMISSIONSAVEDVALUECONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupMissionSavedValueCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPMISSIONSAVEDVALUECONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupMissionSavedValueCondition) == 0x28, "LevelGroupMissionSavedValueCondition size mismatch");
static_assert(offsetof(LevelGroupMissionSavedValueCondition, MainMissionID) == 0x10, "LevelGroupMissionSavedValueCondition.MainMissionID offset mismatch");
static_assert(offsetof(LevelGroupMissionSavedValueCondition, MissionSavedValue) == 0x18, "LevelGroupMissionSavedValueCondition.MissionSavedValue offset mismatch");
static_assert(offsetof(LevelGroupMissionSavedValueCondition, Operation) == 0x20, "LevelGroupMissionSavedValueCondition.Operation offset mismatch");
static_assert(offsetof(LevelGroupMissionSavedValueCondition, Value) == 0x24, "LevelGroupMissionSavedValueCondition.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
