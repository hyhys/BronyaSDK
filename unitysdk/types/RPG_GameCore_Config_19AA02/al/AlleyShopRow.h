#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ALLEYSHOPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A69C0)
#define RPG_GAMECORE_ALLEYSHOPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A6320)

namespace RPG::GameCore {
namespace offsets {
struct AlleyShopRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13029u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopGoods = 0x10u;
    static constexpr ::std::size_t kField_EnergyColor = 0x18u;
    static constexpr ::std::size_t kField_ShopEnergy = 0x20u;
    static constexpr ::std::size_t kField_ShopID = 0x24u;
    static constexpr ::std::size_t kField_ShopBox = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A69C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A6320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyShopRow_TypeDefinitionIndex = 13029u;
#pragma pack(push, 1)
class AlleyShopRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ShopGoodsMap*>* ShopGoods; // 0x10
    ::Il2CppArray<::System::UInt32>* EnergyColor; // 0x18
    ::System::UInt32 ShopEnergy; // 0x20
    ::System::UInt32 ShopID; // 0x24
    ::System::UInt32 ShopBox; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSHOPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSHOPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyShopRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyShopRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSHOPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyShopRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSHOPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyShopRow) == 0x30, "AlleyShopRow size mismatch");
static_assert(offsetof(AlleyShopRow, ShopGoods) == 0x10, "AlleyShopRow.ShopGoods offset mismatch");
static_assert(offsetof(AlleyShopRow, EnergyColor) == 0x18, "AlleyShopRow.EnergyColor offset mismatch");
static_assert(offsetof(AlleyShopRow, ShopEnergy) == 0x20, "AlleyShopRow.ShopEnergy offset mismatch");
static_assert(offsetof(AlleyShopRow, ShopID) == 0x24, "AlleyShopRow.ShopID offset mismatch");
static_assert(offsetof(AlleyShopRow, ShopBox) == 0x28, "AlleyShopRow.ShopBox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
