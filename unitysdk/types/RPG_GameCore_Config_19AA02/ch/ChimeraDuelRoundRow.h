#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHIMERADUELROUNDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6687C0)
#define RPG_GAMECORE_CHIMERADUELROUNDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F668510)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelRoundRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11480u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopItemWeightList = 0x10u;
    static constexpr ::std::size_t kField_ShopUnlockTutorial = 0x18u;
    static constexpr ::std::size_t kField_ShopChimeraWeightList = 0x20u;
    static constexpr ::std::size_t kField_RoundID = 0x28u;
    static constexpr ::std::size_t kField_ShopItemSlotCount = 0x2Cu;
    static constexpr ::std::size_t kField_ShopChimeraSlotCount = 0x30u;
    static constexpr ::std::size_t kField_ShopChimeraGroup = 0x34u;
    static constexpr ::std::size_t kField_ShopItemGroup = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6687C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F668510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelRoundRow_TypeDefinitionIndex = 11480u;
#pragma pack(push, 1)
class ChimeraDuelRoundRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ShopItemWeightList; // 0x10
    ::System::String* ShopUnlockTutorial; // 0x18
    ::Il2CppArray<::System::UInt32>* ShopChimeraWeightList; // 0x20
    ::System::UInt32 RoundID; // 0x28
    ::System::UInt32 ShopItemSlotCount; // 0x2C
    ::System::UInt32 ShopChimeraSlotCount; // 0x30
    ::System::UInt32 ShopChimeraGroup; // 0x34
    ::System::UInt32 ShopItemGroup; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6687C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELROUNDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELROUNDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRoundRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F668510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelRoundRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELROUNDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRoundRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELROUNDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelRoundRow) == 0x40, "ChimeraDuelRoundRow size mismatch");
static_assert(offsetof(ChimeraDuelRoundRow, ShopItemWeightList) == 0x10, "ChimeraDuelRoundRow.ShopItemWeightList offset mismatch");
static_assert(offsetof(ChimeraDuelRoundRow, ShopUnlockTutorial) == 0x18, "ChimeraDuelRoundRow.ShopUnlockTutorial offset mismatch");
static_assert(offsetof(ChimeraDuelRoundRow, ShopChimeraWeightList) == 0x20, "ChimeraDuelRoundRow.ShopChimeraWeightList offset mismatch");
static_assert(offsetof(ChimeraDuelRoundRow, RoundID) == 0x28, "ChimeraDuelRoundRow.RoundID offset mismatch");
static_assert(offsetof(ChimeraDuelRoundRow, ShopItemSlotCount) == 0x2C, "ChimeraDuelRoundRow.ShopItemSlotCount offset mismatch");
static_assert(offsetof(ChimeraDuelRoundRow, ShopChimeraSlotCount) == 0x30, "ChimeraDuelRoundRow.ShopChimeraSlotCount offset mismatch");
static_assert(offsetof(ChimeraDuelRoundRow, ShopChimeraGroup) == 0x34, "ChimeraDuelRoundRow.ShopChimeraGroup offset mismatch");
static_assert(offsetof(ChimeraDuelRoundRow, ShopItemGroup) == 0x38, "ChimeraDuelRoundRow.ShopItemGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
