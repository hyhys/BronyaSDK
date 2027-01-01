#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelItemVendor.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERADUELITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F662960)
#define RPG_GAMECORE_CHIMERADUELITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6625D0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11476u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopItemIconPath = 0x10u;
    static constexpr ::std::size_t kField_SkillIDList = 0x18u;
    static constexpr ::std::size_t kField_ChimeraItemIconPath = 0x20u;
    static constexpr ::std::size_t kField_ItemName = 0x28u;
    static constexpr ::std::size_t kField_Rarity = 0x38u;
    static constexpr ::std::size_t kField_Vendor = 0x3Cu;
    static constexpr ::std::size_t kField_EffectID = 0x40u;
    static constexpr ::std::size_t kField_Type = 0x44u;
    static constexpr ::std::size_t kField_ItemID = 0x48u;
    static constexpr ::std::size_t kField_Price = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F662960u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6625D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelItemRow_TypeDefinitionIndex = 11476u;
#pragma pack(push, 1)
class ChimeraDuelItemRow : public ::Il2CppObject {
public:
    ::System::String* ShopItemIconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* SkillIDList; // 0x18
    ::System::String* ChimeraItemIconPath; // 0x20
    ::RPG::Client::TextID ItemName; // 0x28
    ::System::UInt32 Rarity; // 0x38
    ::RPG::GameCore::ChimeraDuelItemVendor Vendor; // 0x3C
    ::System::UInt32 EffectID; // 0x40
    ::RPG::GameCore::ChimeraDuelItemType Type; // 0x44
    ::System::UInt32 ItemID; // 0x48
    ::System::UInt32 Price; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F662960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6625D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelItemRow) == 0x50, "ChimeraDuelItemRow size mismatch");
static_assert(offsetof(ChimeraDuelItemRow, ShopItemIconPath) == 0x10, "ChimeraDuelItemRow.ShopItemIconPath offset mismatch");
static_assert(offsetof(ChimeraDuelItemRow, SkillIDList) == 0x18, "ChimeraDuelItemRow.SkillIDList offset mismatch");
static_assert(offsetof(ChimeraDuelItemRow, ChimeraItemIconPath) == 0x20, "ChimeraDuelItemRow.ChimeraItemIconPath offset mismatch");
static_assert(offsetof(ChimeraDuelItemRow, ItemName) == 0x28, "ChimeraDuelItemRow.ItemName offset mismatch");
static_assert(offsetof(ChimeraDuelItemRow, Rarity) == 0x38, "ChimeraDuelItemRow.Rarity offset mismatch");
static_assert(offsetof(ChimeraDuelItemRow, Vendor) == 0x3C, "ChimeraDuelItemRow.Vendor offset mismatch");
static_assert(offsetof(ChimeraDuelItemRow, EffectID) == 0x40, "ChimeraDuelItemRow.EffectID offset mismatch");
static_assert(offsetof(ChimeraDuelItemRow, Type) == 0x44, "ChimeraDuelItemRow.Type offset mismatch");
static_assert(offsetof(ChimeraDuelItemRow, ItemID) == 0x48, "ChimeraDuelItemRow.ItemID offset mismatch");
static_assert(offsetof(ChimeraDuelItemRow, Price) == 0x4C, "ChimeraDuelItemRow.Price offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
