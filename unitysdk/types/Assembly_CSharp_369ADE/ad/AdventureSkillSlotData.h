#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureSkillSlotState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureSkillType.h"

#define RPG_GAMECORE_ADVENTURESKILLSLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF9FB920)
#define RPG_GAMECORE_ADVENTURESKILLSLOTDATA_GET_SKILLINDEX_OFFSET UNITYSDK_OFFSET(0xF9D8260)

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59217u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillData = 0x10u;
    static constexpr ::std::size_t kField_SkillBtnPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_TaskInputOnly = 0x20u;
    static constexpr ::std::size_t kField_Slot = 0x24u;
    static constexpr ::std::size_t kField_State = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9FB920u;
    static constexpr ::std::uintptr_t kRva_get_SkillIndex = 0xF9D8260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureSkillSlotData_TypeDefinitionIndex = 59217u;
#pragma pack(push, 1)
class AdventureSkillSlotData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventureSkillData* SkillData; // 0x10
    ::System::String* SkillBtnPrefabPath; // 0x18
    ::System::Boolean TaskInputOnly; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::AdventureSkillType Slot; // 0x24
    ::RPG::GameCore::AdventureSkillSlotState State; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9FB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLSLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLSLOTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIndex { static constexpr ::std::uintptr_t rva = 0xF9D8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIndex"; using Fn = Fn_get_SkillIndex; };
    ::System::Int32 get_SkillIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLSLOTDATA_GET_SKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLSLOTDATA_GET_SKILLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureSkillSlotData) == 0x30, "AdventureSkillSlotData size mismatch");
static_assert(offsetof(AdventureSkillSlotData, SkillData) == 0x10, "AdventureSkillSlotData.SkillData offset mismatch");
static_assert(offsetof(AdventureSkillSlotData, SkillBtnPrefabPath) == 0x18, "AdventureSkillSlotData.SkillBtnPrefabPath offset mismatch");
static_assert(offsetof(AdventureSkillSlotData, TaskInputOnly) == 0x20, "AdventureSkillSlotData.TaskInputOnly offset mismatch");
static_assert(offsetof(AdventureSkillSlotData, Slot) == 0x24, "AdventureSkillSlotData.Slot offset mismatch");
static_assert(offsetof(AdventureSkillSlotData, State) == 0x28, "AdventureSkillSlotData.State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
