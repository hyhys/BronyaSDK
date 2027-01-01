#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RollShopType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROLLSHOPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFFFB0)
#define RPG_GAMECORE_ROLLSHOPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFFB90)

namespace RPG::GameCore {
namespace offsets {
struct RollShopConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15602u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialGroupList = 0x10u;
    static constexpr ::std::size_t kField_RollShopType = 0x18u;
    static constexpr ::std::size_t kField_IntroduceID = 0x1Cu;
    static constexpr ::std::size_t kField_SecretGroupID = 0x20u;
    static constexpr ::std::size_t kField_T3GroupID = 0x24u;
    static constexpr ::std::size_t kField_T1GroupID = 0x28u;
    static constexpr ::std::size_t kField_CostItemNum = 0x2Cu;
    static constexpr ::std::size_t kField_ShopName = 0x30u;
    static constexpr ::std::size_t kField_CostItemID = 0x40u;
    static constexpr ::std::size_t kField_RollShopID = 0x44u;
    static constexpr ::std::size_t kField_T4GroupID = 0x48u;
    static constexpr ::std::size_t kField_T2GroupID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFFFB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFFB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollShopConfigRow_TypeDefinitionIndex = 15602u;
#pragma pack(push, 1)
class RollShopConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::MDEOCLLALOD*>* SpecialGroupList; // 0x10
    ::RPG::GameCore::RollShopType RollShopType; // 0x18
    ::System::Int32 IntroduceID; // 0x1C
    ::System::UInt32 SecretGroupID; // 0x20
    ::System::UInt32 T3GroupID; // 0x24
    ::System::UInt32 T1GroupID; // 0x28
    ::System::UInt32 CostItemNum; // 0x2C
    ::RPG::Client::TextID ShopName; // 0x30
    ::System::UInt32 CostItemID; // 0x40
    ::System::UInt32 RollShopID; // 0x44
    ::System::UInt32 T4GroupID; // 0x48
    ::System::UInt32 T2GroupID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLSHOPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLSHOPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollShopConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RollShopConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROLLSHOPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RollShopConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROLLSHOPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollShopConfigRow) == 0x50, "RollShopConfigRow size mismatch");
static_assert(offsetof(RollShopConfigRow, SpecialGroupList) == 0x10, "RollShopConfigRow.SpecialGroupList offset mismatch");
static_assert(offsetof(RollShopConfigRow, RollShopType) == 0x18, "RollShopConfigRow.RollShopType offset mismatch");
static_assert(offsetof(RollShopConfigRow, IntroduceID) == 0x1C, "RollShopConfigRow.IntroduceID offset mismatch");
static_assert(offsetof(RollShopConfigRow, SecretGroupID) == 0x20, "RollShopConfigRow.SecretGroupID offset mismatch");
static_assert(offsetof(RollShopConfigRow, T3GroupID) == 0x24, "RollShopConfigRow.T3GroupID offset mismatch");
static_assert(offsetof(RollShopConfigRow, T1GroupID) == 0x28, "RollShopConfigRow.T1GroupID offset mismatch");
static_assert(offsetof(RollShopConfigRow, CostItemNum) == 0x2C, "RollShopConfigRow.CostItemNum offset mismatch");
static_assert(offsetof(RollShopConfigRow, ShopName) == 0x30, "RollShopConfigRow.ShopName offset mismatch");
static_assert(offsetof(RollShopConfigRow, CostItemID) == 0x40, "RollShopConfigRow.CostItemID offset mismatch");
static_assert(offsetof(RollShopConfigRow, RollShopID) == 0x44, "RollShopConfigRow.RollShopID offset mismatch");
static_assert(offsetof(RollShopConfigRow, T4GroupID) == 0x48, "RollShopConfigRow.T4GroupID offset mismatch");
static_assert(offsetof(RollShopConfigRow, T2GroupID) == 0x4C, "RollShopConfigRow.T2GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
