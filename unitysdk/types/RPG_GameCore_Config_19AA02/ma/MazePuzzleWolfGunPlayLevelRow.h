#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gu/GunPlayModeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAZEPUZZLEWOLFGUNPLAYLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F935490)
#define RPG_GAMECORE_MAZEPUZZLEWOLFGUNPLAYLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F934B90)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleWolfGunPlayLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14608u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_TriggerCustomString = 0x18u;
    static constexpr ::std::size_t kField_ShowInUI = 0x20u;
    static constexpr ::std::size_t kField_GunMode = 0x24u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::size_t kField_GunLevel = 0x38u;
    static constexpr ::std::size_t kField_UnlockConditionMode = 0x3Cu;
    static constexpr ::std::size_t kField_TargetScore = 0x40u;
    static constexpr ::std::size_t kField_UnlockCondition = 0x44u;
    static constexpr ::std::size_t kField_Description = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F935490u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F934B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleWolfGunPlayLevelRow_TypeDefinitionIndex = 14608u;
#pragma pack(push, 1)
class MazePuzzleWolfGunPlayLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::String* TriggerCustomString; // 0x18
    ::System::Boolean ShowInUI; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::GunPlayModeType GunMode; // 0x24
    ::RPG::Client::TextID Title; // 0x28
    ::System::UInt32 GunLevel; // 0x38
    ::System::UInt32 UnlockConditionMode; // 0x3C
    ::System::UInt32 TargetScore; // 0x40
    ::System::UInt32 UnlockCondition; // 0x44
    ::RPG::Client::TextID Description; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F935490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEWOLFGUNPLAYLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEWOLFGUNPLAYLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleWolfGunPlayLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F934B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleWolfGunPlayLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEWOLFGUNPLAYLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleWolfGunPlayLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEWOLFGUNPLAYLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleWolfGunPlayLevelRow) == 0x58, "MazePuzzleWolfGunPlayLevelRow size mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, QuestList) == 0x10, "MazePuzzleWolfGunPlayLevelRow.QuestList offset mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, TriggerCustomString) == 0x18, "MazePuzzleWolfGunPlayLevelRow.TriggerCustomString offset mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, ShowInUI) == 0x20, "MazePuzzleWolfGunPlayLevelRow.ShowInUI offset mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, GunMode) == 0x24, "MazePuzzleWolfGunPlayLevelRow.GunMode offset mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, Title) == 0x28, "MazePuzzleWolfGunPlayLevelRow.Title offset mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, GunLevel) == 0x38, "MazePuzzleWolfGunPlayLevelRow.GunLevel offset mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, UnlockConditionMode) == 0x3C, "MazePuzzleWolfGunPlayLevelRow.UnlockConditionMode offset mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, TargetScore) == 0x40, "MazePuzzleWolfGunPlayLevelRow.TargetScore offset mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, UnlockCondition) == 0x44, "MazePuzzleWolfGunPlayLevelRow.UnlockCondition offset mismatch");
static_assert(offsetof(MazePuzzleWolfGunPlayLevelRow, Description) == 0x48, "MazePuzzleWolfGunPlayLevelRow.Description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
