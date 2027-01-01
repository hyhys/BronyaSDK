#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSENDGAMEREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FADC6E0)
#define RPG_GAMECORE_ROGUENOUSENDGAMEREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FADC000)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousEndGameRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15449u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x18u;
    static constexpr ::std::size_t kField_QuestID = 0x1Cu;
    static constexpr ::std::size_t kField_EndGameRewardID = 0x20u;
    static constexpr ::std::size_t kField_TabTitle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FADC6E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FADC000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousEndGameRewardRow_TypeDefinitionIndex = 15449u;
#pragma pack(push, 1)
class RogueNousEndGameRewardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 UnlockID; // 0x18
    ::System::UInt32 QuestID; // 0x1C
    ::System::UInt32 EndGameRewardID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID TabTitle; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FADC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSENDGAMEREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSENDGAMEREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousEndGameRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FADC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousEndGameRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSENDGAMEREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousEndGameRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSENDGAMEREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousEndGameRewardRow) == 0x38, "RogueNousEndGameRewardRow size mismatch");
static_assert(offsetof(RogueNousEndGameRewardRow, QuestList) == 0x10, "RogueNousEndGameRewardRow.QuestList offset mismatch");
static_assert(offsetof(RogueNousEndGameRewardRow, UnlockID) == 0x18, "RogueNousEndGameRewardRow.UnlockID offset mismatch");
static_assert(offsetof(RogueNousEndGameRewardRow, QuestID) == 0x1C, "RogueNousEndGameRewardRow.QuestID offset mismatch");
static_assert(offsetof(RogueNousEndGameRewardRow, EndGameRewardID) == 0x20, "RogueNousEndGameRewardRow.EndGameRewardID offset mismatch");
static_assert(offsetof(RogueNousEndGameRewardRow, TabTitle) == 0x28, "RogueNousEndGameRewardRow.TabTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
