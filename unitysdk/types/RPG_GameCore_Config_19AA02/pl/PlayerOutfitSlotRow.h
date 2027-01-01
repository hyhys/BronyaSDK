#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlayerOutfitSlotType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLAYEROUTFITSLOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FA110)
#define RPG_GAMECORE_PLAYEROUTFITSLOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F9E50)

namespace RPG::GameCore {
namespace offsets {
struct PlayerOutfitSlotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15034u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotIconPath = 0x10u;
    static constexpr ::std::size_t kField_VirtualCameraPath = 0x18u;
    static constexpr ::std::size_t kField_LimitBaseType = 0x20u;
    static constexpr ::std::size_t kField_SlotType = 0x24u;
    static constexpr ::std::size_t kField_SlotTipsIntroID = 0x28u;
    static constexpr ::std::size_t kField_DefaultOutfitID = 0x2Cu;
    static constexpr ::std::size_t kField_SlotName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FA110u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F9E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerOutfitSlotRow_TypeDefinitionIndex = 15034u;
#pragma pack(push, 1)
class PlayerOutfitSlotRow : public ::Il2CppObject {
public:
    ::System::String* SlotIconPath; // 0x10
    ::System::String* VirtualCameraPath; // 0x18
    ::RPG::GameCore::AvatarBaseType LimitBaseType; // 0x20
    ::RPG::GameCore::PlayerOutfitSlotType SlotType; // 0x24
    ::System::UInt32 SlotTipsIntroID; // 0x28
    ::System::UInt32 DefaultOutfitID; // 0x2C
    ::RPG::Client::TextID SlotName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYEROUTFITSLOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYEROUTFITSLOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerOutfitSlotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerOutfitSlotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYEROUTFITSLOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerOutfitSlotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYEROUTFITSLOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerOutfitSlotRow) == 0x40, "PlayerOutfitSlotRow size mismatch");
static_assert(offsetof(PlayerOutfitSlotRow, SlotIconPath) == 0x10, "PlayerOutfitSlotRow.SlotIconPath offset mismatch");
static_assert(offsetof(PlayerOutfitSlotRow, VirtualCameraPath) == 0x18, "PlayerOutfitSlotRow.VirtualCameraPath offset mismatch");
static_assert(offsetof(PlayerOutfitSlotRow, LimitBaseType) == 0x20, "PlayerOutfitSlotRow.LimitBaseType offset mismatch");
static_assert(offsetof(PlayerOutfitSlotRow, SlotType) == 0x24, "PlayerOutfitSlotRow.SlotType offset mismatch");
static_assert(offsetof(PlayerOutfitSlotRow, SlotTipsIntroID) == 0x28, "PlayerOutfitSlotRow.SlotTipsIntroID offset mismatch");
static_assert(offsetof(PlayerOutfitSlotRow, DefaultOutfitID) == 0x2C, "PlayerOutfitSlotRow.DefaultOutfitID offset mismatch");
static_assert(offsetof(PlayerOutfitSlotRow, SlotName) == 0x30, "PlayerOutfitSlotRow.SlotName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
