#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_SLOTUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1730)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct SlotUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79004u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x0u;
    static constexpr ::std::size_t kField_IsEquipped = 0x8u;
    static constexpr ::std::size_t kField_EquippedLevel = 0xCu;
    static constexpr ::std::size_t kField_EquippedRarityIcon = 0x10u;
    static constexpr ::std::size_t kField_EquippedRarity = 0x18u;
    static constexpr ::std::size_t kField_SlotIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SlotUiData_TypeDefinitionIndex = 79004u;
#pragma pack(push, 1)
struct SlotUiData {
    ::System::String* ImagePath; // 0x0
    ::System::Boolean IsEquipped; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::UInt32 EquippedLevel; // 0xC
    ::System::String* EquippedRarityIcon; // 0x10
    ::System::UInt32 EquippedRarity; // 0x18
    ::System::UInt32 SlotIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::INPDCDFPKON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::INPDCDFPKON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_SLOTUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INPDCDFPKON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_SLOTUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SlotUiData) == 0x20, "SlotUiData size mismatch");
static_assert(offsetof(SlotUiData, ImagePath) == 0x0, "SlotUiData.ImagePath offset mismatch");
static_assert(offsetof(SlotUiData, IsEquipped) == 0x8, "SlotUiData.IsEquipped offset mismatch");
static_assert(offsetof(SlotUiData, EquippedLevel) == 0xC, "SlotUiData.EquippedLevel offset mismatch");
static_assert(offsetof(SlotUiData, EquippedRarityIcon) == 0x10, "SlotUiData.EquippedRarityIcon offset mismatch");
static_assert(offsetof(SlotUiData, EquippedRarity) == 0x18, "SlotUiData.EquippedRarity offset mismatch");
static_assert(offsetof(SlotUiData, SlotIndex) == 0x1C, "SlotUiData.SlotIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
