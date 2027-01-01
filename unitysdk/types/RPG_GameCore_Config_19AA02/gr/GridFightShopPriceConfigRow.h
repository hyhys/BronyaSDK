#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSHOPPRICECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E3B70)
#define RPG_GAMECORE_GRIDFIGHTSHOPPRICECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E3890)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShopPriceConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14073u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SellGoldStar4 = 0x10u;
    static constexpr ::std::size_t kField_Rarity = 0x14u;
    static constexpr ::std::size_t kField_SellGoldStar2 = 0x18u;
    static constexpr ::std::size_t kField_SellGoldStar1 = 0x1Cu;
    static constexpr ::std::size_t kField_BuyGoldStar2 = 0x20u;
    static constexpr ::std::size_t kField_SellGoldStar3 = 0x24u;
    static constexpr ::std::size_t kField_BuyGoldStar1 = 0x28u;
    static constexpr ::std::size_t kField_BuyGoldStar4 = 0x2Cu;
    static constexpr ::std::size_t kField_BuyGoldStar3 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E3B70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E3890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopPriceConfigRow_TypeDefinitionIndex = 14073u;
#pragma pack(push, 1)
class GridFightShopPriceConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 SellGoldStar4; // 0x10
    ::System::UInt32 Rarity; // 0x14
    ::System::UInt32 SellGoldStar2; // 0x18
    ::System::UInt32 SellGoldStar1; // 0x1C
    ::System::UInt32 BuyGoldStar2; // 0x20
    ::System::UInt32 SellGoldStar3; // 0x24
    ::System::UInt32 BuyGoldStar1; // 0x28
    ::System::UInt32 BuyGoldStar4; // 0x2C
    ::System::UInt32 BuyGoldStar3; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOPPRICECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOPPRICECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShopPriceConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightShopPriceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOPPRICECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShopPriceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOPPRICECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopPriceConfigRow) == 0x38, "GridFightShopPriceConfigRow size mismatch");
static_assert(offsetof(GridFightShopPriceConfigRow, SellGoldStar4) == 0x10, "GridFightShopPriceConfigRow.SellGoldStar4 offset mismatch");
static_assert(offsetof(GridFightShopPriceConfigRow, Rarity) == 0x14, "GridFightShopPriceConfigRow.Rarity offset mismatch");
static_assert(offsetof(GridFightShopPriceConfigRow, SellGoldStar2) == 0x18, "GridFightShopPriceConfigRow.SellGoldStar2 offset mismatch");
static_assert(offsetof(GridFightShopPriceConfigRow, SellGoldStar1) == 0x1C, "GridFightShopPriceConfigRow.SellGoldStar1 offset mismatch");
static_assert(offsetof(GridFightShopPriceConfigRow, BuyGoldStar2) == 0x20, "GridFightShopPriceConfigRow.BuyGoldStar2 offset mismatch");
static_assert(offsetof(GridFightShopPriceConfigRow, SellGoldStar3) == 0x24, "GridFightShopPriceConfigRow.SellGoldStar3 offset mismatch");
static_assert(offsetof(GridFightShopPriceConfigRow, BuyGoldStar1) == 0x28, "GridFightShopPriceConfigRow.BuyGoldStar1 offset mismatch");
static_assert(offsetof(GridFightShopPriceConfigRow, BuyGoldStar4) == 0x2C, "GridFightShopPriceConfigRow.BuyGoldStar4 offset mismatch");
static_assert(offsetof(GridFightShopPriceConfigRow, BuyGoldStar3) == 0x30, "GridFightShopPriceConfigRow.BuyGoldStar3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
