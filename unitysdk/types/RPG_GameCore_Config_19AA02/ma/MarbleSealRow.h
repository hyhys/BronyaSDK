#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MultiPlayerGameMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MARBLESEALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90CB70)
#define RPG_GAMECORE_MARBLESEALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F90C230)

namespace RPG::GameCore {
namespace offsets {
struct MarbleSealRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12267u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_CommonTalkIDList = 0x18u;
    static constexpr ::std::size_t kField_SmallIconPath = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::size_t kField_BuffIDList = 0x38u;
    static constexpr ::std::size_t kField_SmallEnemyIconPath = 0x40u;
    static constexpr ::std::size_t kField_VoiceType = 0x48u;
    static constexpr ::std::size_t kField_IconPath = 0x50u;
    static constexpr ::std::size_t kField_EnemyIconPath = 0x58u;
    static constexpr ::std::size_t kField_Hp = 0x60u;
    static constexpr ::std::size_t kField_UnlockBuySubMissionID = 0x64u;
    static constexpr ::std::size_t kField_UnlockShowSubMissionID = 0x68u;
    static constexpr ::std::size_t kField_UnlockSubMissionID = 0x6Cu;
    static constexpr ::std::size_t kField_ShopTalkID = 0x70u;
    static constexpr ::std::size_t kField_ActivityID = 0x74u;
    static constexpr ::std::size_t kField_AiStrategyID = 0x78u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x7Cu;
    static constexpr ::std::size_t kField_UnlockHint = 0x80u;
    static constexpr ::std::size_t kField_Attack = 0x90u;
    static constexpr ::std::size_t kField_Size = 0x94u;
    static constexpr ::std::size_t kField_Price = 0x98u;
    static constexpr ::std::size_t kField_VideoID = 0x9Cu;
    static constexpr ::std::size_t kField_LevelUpPriority = 0xA0u;
    static constexpr ::std::size_t kField_ActionPriority = 0xA4u;
    static constexpr ::std::size_t kField_Mass = 0xA8u;
    static constexpr ::std::size_t kField_ID = 0xACu;
    static constexpr ::std::size_t kField_GameMode = 0xB0u;
    static constexpr ::std::size_t kField_IsShow = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90CB70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F90C230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealRow_TypeDefinitionIndex = 12267u;
#pragma pack(push, 1)
class MarbleSealRow : public ::Il2CppObject {
public:
    ::System::String* PrefabPath; // 0x10
    ::Il2CppArray<::System::UInt32>* CommonTalkIDList; // 0x18
    ::System::String* SmallIconPath; // 0x20
    ::System::String* Name; // 0x28
    ::System::String* Desc; // 0x30
    ::Il2CppArray<::System::UInt32>* BuffIDList; // 0x38
    ::System::String* SmallEnemyIconPath; // 0x40
    ::System::String* VoiceType; // 0x48
    ::System::String* IconPath; // 0x50
    ::System::String* EnemyIconPath; // 0x58
    ::System::Int32 Hp; // 0x60
    ::System::UInt32 UnlockBuySubMissionID; // 0x64
    ::System::UInt32 UnlockShowSubMissionID; // 0x68
    ::System::UInt32 UnlockSubMissionID; // 0x6C
    ::System::UInt32 ShopTalkID; // 0x70
    ::System::UInt32 ActivityID; // 0x74
    ::System::UInt32 AiStrategyID; // 0x78
    ::System::Single MaxSpeed; // 0x7C
    ::RPG::Client::TextID UnlockHint; // 0x80
    ::System::Int32 Attack; // 0x90
    ::System::Single Size; // 0x94
    ::System::UInt32 Price; // 0x98
    ::System::UInt32 VideoID; // 0x9C
    ::System::UInt32 LevelUpPriority; // 0xA0
    ::System::UInt32 ActionPriority; // 0xA4
    ::System::Single Mass; // 0xA8
    ::System::UInt32 ID; // 0xAC
    ::RPG::GameCore::MultiPlayerGameMode GameMode; // 0xB0
    ::System::Boolean IsShow; // 0xB4
    ::std::uint8_t _tail_pad_0xB5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESEALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESEALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSealRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F90C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleSealRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESEALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSealRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESEALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealRow) == 0xB8, "MarbleSealRow size mismatch");
static_assert(offsetof(MarbleSealRow, PrefabPath) == 0x10, "MarbleSealRow.PrefabPath offset mismatch");
static_assert(offsetof(MarbleSealRow, CommonTalkIDList) == 0x18, "MarbleSealRow.CommonTalkIDList offset mismatch");
static_assert(offsetof(MarbleSealRow, SmallIconPath) == 0x20, "MarbleSealRow.SmallIconPath offset mismatch");
static_assert(offsetof(MarbleSealRow, Name) == 0x28, "MarbleSealRow.Name offset mismatch");
static_assert(offsetof(MarbleSealRow, Desc) == 0x30, "MarbleSealRow.Desc offset mismatch");
static_assert(offsetof(MarbleSealRow, BuffIDList) == 0x38, "MarbleSealRow.BuffIDList offset mismatch");
static_assert(offsetof(MarbleSealRow, SmallEnemyIconPath) == 0x40, "MarbleSealRow.SmallEnemyIconPath offset mismatch");
static_assert(offsetof(MarbleSealRow, VoiceType) == 0x48, "MarbleSealRow.VoiceType offset mismatch");
static_assert(offsetof(MarbleSealRow, IconPath) == 0x50, "MarbleSealRow.IconPath offset mismatch");
static_assert(offsetof(MarbleSealRow, EnemyIconPath) == 0x58, "MarbleSealRow.EnemyIconPath offset mismatch");
static_assert(offsetof(MarbleSealRow, Hp) == 0x60, "MarbleSealRow.Hp offset mismatch");
static_assert(offsetof(MarbleSealRow, UnlockBuySubMissionID) == 0x64, "MarbleSealRow.UnlockBuySubMissionID offset mismatch");
static_assert(offsetof(MarbleSealRow, UnlockShowSubMissionID) == 0x68, "MarbleSealRow.UnlockShowSubMissionID offset mismatch");
static_assert(offsetof(MarbleSealRow, UnlockSubMissionID) == 0x6C, "MarbleSealRow.UnlockSubMissionID offset mismatch");
static_assert(offsetof(MarbleSealRow, ShopTalkID) == 0x70, "MarbleSealRow.ShopTalkID offset mismatch");
static_assert(offsetof(MarbleSealRow, ActivityID) == 0x74, "MarbleSealRow.ActivityID offset mismatch");
static_assert(offsetof(MarbleSealRow, AiStrategyID) == 0x78, "MarbleSealRow.AiStrategyID offset mismatch");
static_assert(offsetof(MarbleSealRow, MaxSpeed) == 0x7C, "MarbleSealRow.MaxSpeed offset mismatch");
static_assert(offsetof(MarbleSealRow, UnlockHint) == 0x80, "MarbleSealRow.UnlockHint offset mismatch");
static_assert(offsetof(MarbleSealRow, Attack) == 0x90, "MarbleSealRow.Attack offset mismatch");
static_assert(offsetof(MarbleSealRow, Size) == 0x94, "MarbleSealRow.Size offset mismatch");
static_assert(offsetof(MarbleSealRow, Price) == 0x98, "MarbleSealRow.Price offset mismatch");
static_assert(offsetof(MarbleSealRow, VideoID) == 0x9C, "MarbleSealRow.VideoID offset mismatch");
static_assert(offsetof(MarbleSealRow, LevelUpPriority) == 0xA0, "MarbleSealRow.LevelUpPriority offset mismatch");
static_assert(offsetof(MarbleSealRow, ActionPriority) == 0xA4, "MarbleSealRow.ActionPriority offset mismatch");
static_assert(offsetof(MarbleSealRow, Mass) == 0xA8, "MarbleSealRow.Mass offset mismatch");
static_assert(offsetof(MarbleSealRow, ID) == 0xAC, "MarbleSealRow.ID offset mismatch");
static_assert(offsetof(MarbleSealRow, GameMode) == 0xB0, "MarbleSealRow.GameMode offset mismatch");
static_assert(offsetof(MarbleSealRow, IsShow) == 0xB4, "MarbleSealRow.IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
