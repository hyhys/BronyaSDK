#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelGroupMissionConditionOperation.h"

#define RPG_GAMECORE_LEVELGROUPMISSIONCONDITIONSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89E890)
#define RPG_GAMECORE_LEVELGROUPMISSIONCONDITIONSET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F895680)

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupMissionConditionSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17993u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Conditions = 0x10u;
    static constexpr ::std::size_t kField_Operation = 0x18u;
    static constexpr ::std::size_t kField_DelayToLevelReload = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89E890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F895680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupMissionConditionSet_TypeDefinitionIndex = 17993u;
#pragma pack(push, 1)
class LevelGroupMissionConditionSet : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LevelGroupMissionCondition*>* Conditions; // 0x10
    ::RPG::GameCore::LevelGroupMissionConditionOperation Operation; // 0x18
    ::System::Boolean DelayToLevelReload; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPMISSIONCONDITIONSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPMISSIONCONDITIONSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupMissionConditionSet**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F895680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGroupMissionConditionSet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGROUPMISSIONCONDITIONSET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGroupMissionConditionSet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGROUPMISSIONCONDITIONSET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupMissionConditionSet) == 0x20, "LevelGroupMissionConditionSet size mismatch");
static_assert(offsetof(LevelGroupMissionConditionSet, Conditions) == 0x10, "LevelGroupMissionConditionSet.Conditions offset mismatch");
static_assert(offsetof(LevelGroupMissionConditionSet, Operation) == 0x18, "LevelGroupMissionConditionSet.Operation offset mismatch");
static_assert(offsetof(LevelGroupMissionConditionSet, DelayToLevelReload) == 0x1C, "LevelGroupMissionConditionSet.DelayToLevelReload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
