#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureSkillSlotState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVSETSKILLSLOTDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46C580)
#define RPG_GAMECORE_ADVSETSKILLSLOTDATAITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46C2C0)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetSkillSlotDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21183u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Slot = 0x10u;
    static constexpr ::std::size_t kField_State = 0x14u;
    static constexpr ::std::size_t kField_BindSkillIndex = 0x18u;
    static constexpr ::std::size_t kField_SkillBtnPrefab = 0x20u;
    static constexpr ::std::size_t kField_SkillBtnEffect = 0x28u;
    static constexpr ::std::size_t kField_TaskInputOnly = 0x30u;
    static constexpr ::std::size_t kField_SkillBtnDisplayEffect = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46C580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46C2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetSkillSlotDataItem_TypeDefinitionIndex = 21183u;
#pragma pack(push, 1)
class AdvSetSkillSlotDataItem : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AdventureSkillType Slot; // 0x10
    ::RPG::GameCore::AdventureSkillSlotState State; // 0x14
    ::System::Int32 BindSkillIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* SkillBtnPrefab; // 0x20
    ::System::String* SkillBtnEffect; // 0x28
    ::System::Boolean TaskInputOnly; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* SkillBtnDisplayEffect; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETSKILLSLOTDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETSKILLSLOTDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetSkillSlotDataItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetSkillSlotDataItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETSKILLSLOTDATAITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetSkillSlotDataItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETSKILLSLOTDATAITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetSkillSlotDataItem) == 0x40, "AdvSetSkillSlotDataItem size mismatch");
static_assert(offsetof(AdvSetSkillSlotDataItem, Slot) == 0x10, "AdvSetSkillSlotDataItem.Slot offset mismatch");
static_assert(offsetof(AdvSetSkillSlotDataItem, State) == 0x14, "AdvSetSkillSlotDataItem.State offset mismatch");
static_assert(offsetof(AdvSetSkillSlotDataItem, BindSkillIndex) == 0x18, "AdvSetSkillSlotDataItem.BindSkillIndex offset mismatch");
static_assert(offsetof(AdvSetSkillSlotDataItem, SkillBtnPrefab) == 0x20, "AdvSetSkillSlotDataItem.SkillBtnPrefab offset mismatch");
static_assert(offsetof(AdvSetSkillSlotDataItem, SkillBtnEffect) == 0x28, "AdvSetSkillSlotDataItem.SkillBtnEffect offset mismatch");
static_assert(offsetof(AdvSetSkillSlotDataItem, TaskInputOnly) == 0x30, "AdvSetSkillSlotDataItem.TaskInputOnly offset mismatch");
static_assert(offsetof(AdvSetSkillSlotDataItem, SkillBtnDisplayEffect) == 0x38, "AdvSetSkillSlotDataItem.SkillBtnDisplayEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
