#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildProtductType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EVOLVEBUILDSHOPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7277C0)
#define RPG_GAMECORE_EVOLVEBUILDSHOPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7271C0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildShopRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11839u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemBackground = 0x10u;
    static constexpr ::std::size_t kField_ItemIcon = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_PriceList = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x34u;
    static constexpr ::std::size_t kField_Season = 0x38u;
    static constexpr ::std::size_t kField_ShopDesc = 0x40u;
    static constexpr ::std::size_t kField_TotalBuff = 0x50u;
    static constexpr ::std::size_t kField_LvMax = 0x60u;
    static constexpr ::std::size_t kField_ShopType = 0x64u;
    static constexpr ::std::size_t kField_Name = 0x68u;
    static constexpr ::std::size_t kField_Category = 0x78u;
    static constexpr ::std::size_t kField_BuffTextFormat = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7277C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7271C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildShopRow_TypeDefinitionIndex = 11839u;
#pragma pack(push, 1)
class EvolveBuildShopRow : public ::Il2CppObject {
public:
    ::System::String* ItemBackground; // 0x10
    ::System::String* ItemIcon; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::Il2CppArray<::EFCGFNDLBGK*>* PriceList; // 0x28
    ::System::UInt32 ID; // 0x30
    ::System::UInt32 MazeBuffID; // 0x34
    ::RPG::GameCore::EvolveBuildSeason Season; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID ShopDesc; // 0x40
    ::RPG::Client::TextID TotalBuff; // 0x50
    ::System::UInt32 LvMax; // 0x60
    ::RPG::GameCore::EvolveBuildProtductType ShopType; // 0x64
    ::RPG::Client::TextID Name; // 0x68
    ::RPG::Client::TextID Category; // 0x78
    ::RPG::Client::TextID BuffTextFormat; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7277C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSHOPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSHOPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildShopRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7271C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildShopRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDSHOPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildShopRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDSHOPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildShopRow) == 0x98, "EvolveBuildShopRow size mismatch");
static_assert(offsetof(EvolveBuildShopRow, ItemBackground) == 0x10, "EvolveBuildShopRow.ItemBackground offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, ItemIcon) == 0x18, "EvolveBuildShopRow.ItemIcon offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, ParamList) == 0x20, "EvolveBuildShopRow.ParamList offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, PriceList) == 0x28, "EvolveBuildShopRow.PriceList offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, ID) == 0x30, "EvolveBuildShopRow.ID offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, MazeBuffID) == 0x34, "EvolveBuildShopRow.MazeBuffID offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, Season) == 0x38, "EvolveBuildShopRow.Season offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, ShopDesc) == 0x40, "EvolveBuildShopRow.ShopDesc offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, TotalBuff) == 0x50, "EvolveBuildShopRow.TotalBuff offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, LvMax) == 0x60, "EvolveBuildShopRow.LvMax offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, ShopType) == 0x64, "EvolveBuildShopRow.ShopType offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, Name) == 0x68, "EvolveBuildShopRow.Name offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, Category) == 0x78, "EvolveBuildShopRow.Category offset mismatch");
static_assert(offsetof(EvolveBuildShopRow, BuffTextFormat) == 0x88, "EvolveBuildShopRow.BuffTextFormat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
