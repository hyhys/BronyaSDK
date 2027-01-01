#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreePropType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEROYALEBATTLEITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F91EB50)
#define RPG_GAMECORE_MATCHTHREEROYALEBATTLEITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F91E750)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeRoyaleBattleItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12511u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemIcon = 0x10u;
    static constexpr ::std::size_t kField_ItemUseFailHint = 0x18u;
    static constexpr ::std::size_t kField_PropType = 0x28u;
    static constexpr ::std::size_t kField_InputGridCount = 0x2Cu;
    static constexpr ::std::size_t kField_BattleItemID = 0x30u;
    static constexpr ::std::size_t kField_ItemName = 0x38u;
    static constexpr ::std::size_t kField_ItemHint = 0x48u;
    static constexpr ::std::size_t kField_ItemDesc = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F91EB50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F91E750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeRoyaleBattleItemRow_TypeDefinitionIndex = 12511u;
#pragma pack(push, 1)
class MatchThreeRoyaleBattleItemRow : public ::Il2CppObject {
public:
    ::System::String* ItemIcon; // 0x10
    ::RPG::Client::TextID ItemUseFailHint; // 0x18
    ::RPG::GameCore::MatchThreePropType PropType; // 0x28
    ::System::UInt32 InputGridCount; // 0x2C
    ::System::UInt32 BattleItemID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID ItemName; // 0x38
    ::RPG::Client::TextID ItemHint; // 0x48
    ::RPG::Client::TextID ItemDesc; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F91EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEROYALEBATTLEITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEROYALEBATTLEITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeRoyaleBattleItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F91E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeRoyaleBattleItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEROYALEBATTLEITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeRoyaleBattleItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEROYALEBATTLEITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeRoyaleBattleItemRow) == 0x68, "MatchThreeRoyaleBattleItemRow size mismatch");
static_assert(offsetof(MatchThreeRoyaleBattleItemRow, ItemIcon) == 0x10, "MatchThreeRoyaleBattleItemRow.ItemIcon offset mismatch");
static_assert(offsetof(MatchThreeRoyaleBattleItemRow, ItemUseFailHint) == 0x18, "MatchThreeRoyaleBattleItemRow.ItemUseFailHint offset mismatch");
static_assert(offsetof(MatchThreeRoyaleBattleItemRow, PropType) == 0x28, "MatchThreeRoyaleBattleItemRow.PropType offset mismatch");
static_assert(offsetof(MatchThreeRoyaleBattleItemRow, InputGridCount) == 0x2C, "MatchThreeRoyaleBattleItemRow.InputGridCount offset mismatch");
static_assert(offsetof(MatchThreeRoyaleBattleItemRow, BattleItemID) == 0x30, "MatchThreeRoyaleBattleItemRow.BattleItemID offset mismatch");
static_assert(offsetof(MatchThreeRoyaleBattleItemRow, ItemName) == 0x38, "MatchThreeRoyaleBattleItemRow.ItemName offset mismatch");
static_assert(offsetof(MatchThreeRoyaleBattleItemRow, ItemHint) == 0x48, "MatchThreeRoyaleBattleItemRow.ItemHint offset mismatch");
static_assert(offsetof(MatchThreeRoyaleBattleItemRow, ItemDesc) == 0x58, "MatchThreeRoyaleBattleItemRow.ItemDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
