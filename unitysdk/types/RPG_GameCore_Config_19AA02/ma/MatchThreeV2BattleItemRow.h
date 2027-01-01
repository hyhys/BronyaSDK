#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreePropType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2BATTLEITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F920980)
#define RPG_GAMECORE_MATCHTHREEV2BATTLEITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F920350)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2BattleItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12362u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemIcon = 0x10u;
    static constexpr ::std::size_t kField_ItemEffectJson = 0x18u;
    static constexpr ::std::size_t kField_ItemLevelUpDesc = 0x20u;
    static constexpr ::std::size_t kField_Order = 0x30u;
    static constexpr ::std::size_t kField_LevelUpCost = 0x34u;
    static constexpr ::std::size_t kField_ItemDesc = 0x38u;
    static constexpr ::std::size_t kField_ItemName = 0x48u;
    static constexpr ::std::size_t kField_InputGridCount = 0x58u;
    static constexpr ::std::size_t kField_PropType = 0x5Cu;
    static constexpr ::std::size_t kField_IsUnlock = 0x60u;
    static constexpr ::std::size_t kField_ItemLevel = 0x64u;
    static constexpr ::std::size_t kField_BattleItemID = 0x68u;
    static constexpr ::std::size_t kField_ItemUseCount = 0x6Cu;
    static constexpr ::std::size_t kField_ItemHint = 0x70u;
    static constexpr ::std::size_t kField_ItemUseFailHint = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F920980u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F920350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2BattleItemRow_TypeDefinitionIndex = 12362u;
#pragma pack(push, 1)
class MatchThreeV2BattleItemRow : public ::Il2CppObject {
public:
    ::System::String* ItemIcon; // 0x10
    ::System::String* ItemEffectJson; // 0x18
    ::RPG::Client::TextID ItemLevelUpDesc; // 0x20
    ::System::UInt32 Order; // 0x30
    ::System::UInt32 LevelUpCost; // 0x34
    ::RPG::Client::TextID ItemDesc; // 0x38
    ::RPG::Client::TextID ItemName; // 0x48
    ::System::UInt32 InputGridCount; // 0x58
    ::RPG::GameCore::MatchThreePropType PropType; // 0x5C
    ::System::Boolean IsUnlock; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 ItemLevel; // 0x64
    ::System::UInt32 BattleItemID; // 0x68
    ::System::UInt32 ItemUseCount; // 0x6C
    ::RPG::Client::TextID ItemHint; // 0x70
    ::RPG::Client::TextID ItemUseFailHint; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F920980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2BATTLEITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2BATTLEITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2BattleItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F920350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2BattleItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2BATTLEITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2BattleItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2BATTLEITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2BattleItemRow) == 0x90, "MatchThreeV2BattleItemRow size mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, ItemIcon) == 0x10, "MatchThreeV2BattleItemRow.ItemIcon offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, ItemEffectJson) == 0x18, "MatchThreeV2BattleItemRow.ItemEffectJson offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, ItemLevelUpDesc) == 0x20, "MatchThreeV2BattleItemRow.ItemLevelUpDesc offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, Order) == 0x30, "MatchThreeV2BattleItemRow.Order offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, LevelUpCost) == 0x34, "MatchThreeV2BattleItemRow.LevelUpCost offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, ItemDesc) == 0x38, "MatchThreeV2BattleItemRow.ItemDesc offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, ItemName) == 0x48, "MatchThreeV2BattleItemRow.ItemName offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, InputGridCount) == 0x58, "MatchThreeV2BattleItemRow.InputGridCount offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, PropType) == 0x5C, "MatchThreeV2BattleItemRow.PropType offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, IsUnlock) == 0x60, "MatchThreeV2BattleItemRow.IsUnlock offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, ItemLevel) == 0x64, "MatchThreeV2BattleItemRow.ItemLevel offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, BattleItemID) == 0x68, "MatchThreeV2BattleItemRow.BattleItemID offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, ItemUseCount) == 0x6C, "MatchThreeV2BattleItemRow.ItemUseCount offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, ItemHint) == 0x70, "MatchThreeV2BattleItemRow.ItemHint offset mismatch");
static_assert(offsetof(MatchThreeV2BattleItemRow, ItemUseFailHint) == 0x80, "MatchThreeV2BattleItemRow.ItemUseFailHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
