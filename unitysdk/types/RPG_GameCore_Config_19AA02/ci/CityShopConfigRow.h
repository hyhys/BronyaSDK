#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CITYSHOPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F672DF0)
#define RPG_GAMECORE_CITYSHOPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F672630)

namespace RPG::GameCore {
namespace offsets {
struct CityShopConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13494u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldImgPath = 0x10u;
    static constexpr ::std::size_t kField_WorldID = 0x18u;
    static constexpr ::std::size_t kField_ItemID = 0x1Cu;
    static constexpr ::std::size_t kField_MaxLevel = 0x20u;
    static constexpr ::std::size_t kField_RewardListGroupID = 0x24u;
    static constexpr ::std::size_t kField_ShopID = 0x28u;
    static constexpr ::std::size_t kField_HintOverNum = 0x2Cu;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F672DF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F672630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CityShopConfigRow_TypeDefinitionIndex = 13494u;
#pragma pack(push, 1)
class CityShopConfigRow : public ::Il2CppObject {
public:
    ::System::String* WorldImgPath; // 0x10
    ::System::UInt32 WorldID; // 0x18
    ::System::UInt32 ItemID; // 0x1C
    ::System::UInt32 MaxLevel; // 0x20
    ::System::UInt32 RewardListGroupID; // 0x24
    ::System::UInt32 ShopID; // 0x28
    ::System::UInt32 HintOverNum; // 0x2C
    ::RPG::Client::TextID Name; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F672DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CITYSHOPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CITYSHOPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CityShopConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F672630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CityShopConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CITYSHOPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CityShopConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CITYSHOPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CityShopConfigRow) == 0x40, "CityShopConfigRow size mismatch");
static_assert(offsetof(CityShopConfigRow, WorldImgPath) == 0x10, "CityShopConfigRow.WorldImgPath offset mismatch");
static_assert(offsetof(CityShopConfigRow, WorldID) == 0x18, "CityShopConfigRow.WorldID offset mismatch");
static_assert(offsetof(CityShopConfigRow, ItemID) == 0x1C, "CityShopConfigRow.ItemID offset mismatch");
static_assert(offsetof(CityShopConfigRow, MaxLevel) == 0x20, "CityShopConfigRow.MaxLevel offset mismatch");
static_assert(offsetof(CityShopConfigRow, RewardListGroupID) == 0x24, "CityShopConfigRow.RewardListGroupID offset mismatch");
static_assert(offsetof(CityShopConfigRow, ShopID) == 0x28, "CityShopConfigRow.ShopID offset mismatch");
static_assert(offsetof(CityShopConfigRow, HintOverNum) == 0x2C, "CityShopConfigRow.HintOverNum offset mismatch");
static_assert(offsetof(CityShopConfigRow, Name) == 0x30, "CityShopConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
