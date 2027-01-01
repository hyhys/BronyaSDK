#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"

#define RPG_GAMECORE_ITEMRARITYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F888A20)
#define RPG_GAMECORE_ITEMRARITYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8882B0)

namespace RPG::GameCore {
namespace offsets {
struct ItemRarityConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14380u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrameItemRarityColor = 0x10u;
    static constexpr ::std::size_t kField_AvatarShowBgPath = 0x18u;
    static constexpr ::std::size_t kField_ItemRarityStarImgPath = 0x20u;
    static constexpr ::std::size_t kField_ItemShowBgPath = 0x28u;
    static constexpr ::std::size_t kField_LineItemRarityColor = 0x30u;
    static constexpr ::std::size_t kField_FrameItemRarityPath = 0x38u;
    static constexpr ::std::size_t kField_FrameItemRarityBgPath = 0x40u;
    static constexpr ::std::size_t kField_FrameIconRarityPath = 0x48u;
    static constexpr ::std::size_t kField_Rarity = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F888A20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8882B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemRarityConfigRow_TypeDefinitionIndex = 14380u;
#pragma pack(push, 1)
class ItemRarityConfigRow : public ::Il2CppObject {
public:
    ::System::String* FrameItemRarityColor; // 0x10
    ::System::String* AvatarShowBgPath; // 0x18
    ::System::String* ItemRarityStarImgPath; // 0x20
    ::System::String* ItemShowBgPath; // 0x28
    ::System::String* LineItemRarityColor; // 0x30
    ::System::String* FrameItemRarityPath; // 0x38
    ::System::String* FrameItemRarityBgPath; // 0x40
    ::System::String* FrameIconRarityPath; // 0x48
    ::RPG::GameCore::ItemRarity Rarity; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F888A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMRARITYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMRARITYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemRarityConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8882B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemRarityConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMRARITYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemRarityConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMRARITYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemRarityConfigRow) == 0x58, "ItemRarityConfigRow size mismatch");
static_assert(offsetof(ItemRarityConfigRow, FrameItemRarityColor) == 0x10, "ItemRarityConfigRow.FrameItemRarityColor offset mismatch");
static_assert(offsetof(ItemRarityConfigRow, AvatarShowBgPath) == 0x18, "ItemRarityConfigRow.AvatarShowBgPath offset mismatch");
static_assert(offsetof(ItemRarityConfigRow, ItemRarityStarImgPath) == 0x20, "ItemRarityConfigRow.ItemRarityStarImgPath offset mismatch");
static_assert(offsetof(ItemRarityConfigRow, ItemShowBgPath) == 0x28, "ItemRarityConfigRow.ItemShowBgPath offset mismatch");
static_assert(offsetof(ItemRarityConfigRow, LineItemRarityColor) == 0x30, "ItemRarityConfigRow.LineItemRarityColor offset mismatch");
static_assert(offsetof(ItemRarityConfigRow, FrameItemRarityPath) == 0x38, "ItemRarityConfigRow.FrameItemRarityPath offset mismatch");
static_assert(offsetof(ItemRarityConfigRow, FrameItemRarityBgPath) == 0x40, "ItemRarityConfigRow.FrameItemRarityBgPath offset mismatch");
static_assert(offsetof(ItemRarityConfigRow, FrameIconRarityPath) == 0x48, "ItemRarityConfigRow.FrameIconRarityPath offset mismatch");
static_assert(offsetof(ItemRarityConfigRow, Rarity) == 0x50, "ItemRarityConfigRow.Rarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
