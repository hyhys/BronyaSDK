#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSDICESLOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAD9610)
#define RPG_GAMECORE_ROGUENOUSDICESLOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAD9360)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousDiceSlotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15429u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraMaxRarity = 0x10u;
    static constexpr ::std::size_t kField_SlotID = 0x14u;
    static constexpr ::std::size_t kField_UpgradedSlotName = 0x18u;
    static constexpr ::std::size_t kField_SlotName = 0x28u;
    static constexpr ::std::size_t kField_MaxRarity = 0x38u;
    static constexpr ::std::size_t kField_SlotUnlockID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAD9610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAD9360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDiceSlotRow_TypeDefinitionIndex = 15429u;
#pragma pack(push, 1)
class RogueNousDiceSlotRow : public ::Il2CppObject {
public:
    ::System::UInt32 ExtraMaxRarity; // 0x10
    ::System::UInt32 SlotID; // 0x14
    ::RPG::Client::TextID UpgradedSlotName; // 0x18
    ::RPG::Client::TextID SlotName; // 0x28
    ::System::UInt32 MaxRarity; // 0x38
    ::System::UInt32 SlotUnlockID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAD9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDICESLOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDICESLOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDiceSlotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAD9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousDiceSlotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDICESLOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDiceSlotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDICESLOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDiceSlotRow) == 0x40, "RogueNousDiceSlotRow size mismatch");
static_assert(offsetof(RogueNousDiceSlotRow, ExtraMaxRarity) == 0x10, "RogueNousDiceSlotRow.ExtraMaxRarity offset mismatch");
static_assert(offsetof(RogueNousDiceSlotRow, SlotID) == 0x14, "RogueNousDiceSlotRow.SlotID offset mismatch");
static_assert(offsetof(RogueNousDiceSlotRow, UpgradedSlotName) == 0x18, "RogueNousDiceSlotRow.UpgradedSlotName offset mismatch");
static_assert(offsetof(RogueNousDiceSlotRow, SlotName) == 0x28, "RogueNousDiceSlotRow.SlotName offset mismatch");
static_assert(offsetof(RogueNousDiceSlotRow, MaxRarity) == 0x38, "RogueNousDiceSlotRow.MaxRarity offset mismatch");
static_assert(offsetof(RogueNousDiceSlotRow, SlotUnlockID) == 0x3C, "RogueNousDiceSlotRow.SlotUnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
