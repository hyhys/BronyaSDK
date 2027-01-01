#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYEROUTFITBASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F9C90)
#define RPG_GAMECORE_PLAYEROUTFITBASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F9B40)

namespace RPG::GameCore {
namespace offsets {
struct PlayerOutfitBaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15030u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotTypeList = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x18u;
    static constexpr ::std::size_t kField_OutfitID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F9C90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F9B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerOutfitBaseRow_TypeDefinitionIndex = 15030u;
#pragma pack(push, 1)
class PlayerOutfitBaseRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::PlayerOutfitSlotType>* SlotTypeList; // 0x10
    ::System::UInt32 ItemID; // 0x18
    ::System::UInt32 OutfitID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYEROUTFITBASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYEROUTFITBASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerOutfitBaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerOutfitBaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYEROUTFITBASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerOutfitBaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYEROUTFITBASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerOutfitBaseRow) == 0x20, "PlayerOutfitBaseRow size mismatch");
static_assert(offsetof(PlayerOutfitBaseRow, SlotTypeList) == 0x10, "PlayerOutfitBaseRow.SlotTypeList offset mismatch");
static_assert(offsetof(PlayerOutfitBaseRow, ItemID) == 0x18, "PlayerOutfitBaseRow.ItemID offset mismatch");
static_assert(offsetof(PlayerOutfitBaseRow, OutfitID) == 0x1C, "PlayerOutfitBaseRow.OutfitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
