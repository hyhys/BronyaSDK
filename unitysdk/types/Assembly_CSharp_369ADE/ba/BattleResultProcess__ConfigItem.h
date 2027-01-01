#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleResultProcess__RestartOption.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"

#define RPG_CLIENT_BATTLERESULTPROCESS_CONFIGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDA603E0)

namespace RPG::Client {
namespace offsets {
struct BattleResultProcess__ConfigItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63534u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResultProcess = 0x10u;
    static constexpr ::std::size_t kField_Condition = 0x18u;
    static constexpr ::std::size_t kField_RestartOption = 0x20u;
    static constexpr ::std::size_t kField_HaveResultPageOnLose = 0x24u;
    static constexpr ::std::size_t kField_HaveResultPageOnWin = 0x25u;
    static constexpr ::std::size_t kField_HaveResultPageOnQuit = 0x26u;
    static constexpr ::std::size_t kField_StageType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA603E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleResultProcess__ConfigItem_TypeDefinitionIndex = 63534u;
#pragma pack(push, 1)
class BattleResultProcess__ConfigItem : public ::Il2CppObject {
public:
    ::Il2CppObject* ResultProcess; // 0x10
    ::Il2CppObject* Condition; // 0x18
    ::RPG::Client::BattleResultProcess__RestartOption RestartOption; // 0x20
    ::System::Boolean HaveResultPageOnLose; // 0x24
    ::System::Boolean HaveResultPageOnWin; // 0x25
    ::System::Boolean HaveResultPageOnQuit; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::RPG::GameCore::StageType StageType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StageType, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::RPG::Client::BattleResultProcess__RestartOption, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA603E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StageType a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::RPG::Client::BattleResultProcess__RestartOption a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULTPROCESS_CONFIGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageType, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::RPG::Client::BattleResultProcess__RestartOption, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULTPROCESS_CONFIGITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleResultProcess__ConfigItem) == 0x30, "BattleResultProcess__ConfigItem size mismatch");
static_assert(offsetof(BattleResultProcess__ConfigItem, ResultProcess) == 0x10, "BattleResultProcess__ConfigItem.ResultProcess offset mismatch");
static_assert(offsetof(BattleResultProcess__ConfigItem, Condition) == 0x18, "BattleResultProcess__ConfigItem.Condition offset mismatch");
static_assert(offsetof(BattleResultProcess__ConfigItem, RestartOption) == 0x20, "BattleResultProcess__ConfigItem.RestartOption offset mismatch");
static_assert(offsetof(BattleResultProcess__ConfigItem, HaveResultPageOnLose) == 0x24, "BattleResultProcess__ConfigItem.HaveResultPageOnLose offset mismatch");
static_assert(offsetof(BattleResultProcess__ConfigItem, HaveResultPageOnWin) == 0x25, "BattleResultProcess__ConfigItem.HaveResultPageOnWin offset mismatch");
static_assert(offsetof(BattleResultProcess__ConfigItem, HaveResultPageOnQuit) == 0x26, "BattleResultProcess__ConfigItem.HaveResultPageOnQuit offset mismatch");
static_assert(offsetof(BattleResultProcess__ConfigItem, StageType) == 0x28, "BattleResultProcess__ConfigItem.StageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
