#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerQuantifyTagType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERTAGCOMBINATIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F8B30)
#define RPG_GAMECORE_DRINKMAKERTAGCOMBINATIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F8870)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerTagCombinationRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13592u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExcludeTags = 0x10u;
    static constexpr ::std::size_t kField_HintStr = 0x18u;
    static constexpr ::std::size_t kField_IncludeTags = 0x20u;
    static constexpr ::std::size_t kField_TagCombinationID = 0x28u;
    static constexpr ::std::size_t kField_HintIconType = 0x2Cu;
    static constexpr ::std::size_t kField_TagRequestDesc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F8B30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F8870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerTagCombinationRow_TypeDefinitionIndex = 13592u;
#pragma pack(push, 1)
class DrinkMakerTagCombinationRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ExcludeTags; // 0x10
    ::System::String* HintStr; // 0x18
    ::Il2CppArray<::System::UInt32>* IncludeTags; // 0x20
    ::System::UInt32 TagCombinationID; // 0x28
    ::RPG::GameCore::DrinkMakerQuantifyTagType HintIconType; // 0x2C
    ::RPG::Client::TextID TagRequestDesc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERTAGCOMBINATIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERTAGCOMBINATIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerTagCombinationRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerTagCombinationRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERTAGCOMBINATIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerTagCombinationRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERTAGCOMBINATIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerTagCombinationRow) == 0x40, "DrinkMakerTagCombinationRow size mismatch");
static_assert(offsetof(DrinkMakerTagCombinationRow, ExcludeTags) == 0x10, "DrinkMakerTagCombinationRow.ExcludeTags offset mismatch");
static_assert(offsetof(DrinkMakerTagCombinationRow, HintStr) == 0x18, "DrinkMakerTagCombinationRow.HintStr offset mismatch");
static_assert(offsetof(DrinkMakerTagCombinationRow, IncludeTags) == 0x20, "DrinkMakerTagCombinationRow.IncludeTags offset mismatch");
static_assert(offsetof(DrinkMakerTagCombinationRow, TagCombinationID) == 0x28, "DrinkMakerTagCombinationRow.TagCombinationID offset mismatch");
static_assert(offsetof(DrinkMakerTagCombinationRow, HintIconType) == 0x2C, "DrinkMakerTagCombinationRow.HintIconType offset mismatch");
static_assert(offsetof(DrinkMakerTagCombinationRow, TagRequestDesc) == 0x30, "DrinkMakerTagCombinationRow.TagRequestDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
