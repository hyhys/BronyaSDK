#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLAYERROOMSLOTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FF3D0)
#define RPG_GAMECORE_PLAYERROOMSLOTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9FF110)

namespace RPG::GameCore {
namespace offsets {
struct PlayerRoomSlotConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15066u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeList = 0x10u;
    static constexpr ::std::size_t kField_TagList = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_SubArea = 0x30u;
    static constexpr ::std::size_t kField_SortID = 0x34u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_CameraStaticID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9FF3D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9FF110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerRoomSlotConfigRow_TypeDefinitionIndex = 15066u;
#pragma pack(push, 1)
class PlayerRoomSlotConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::SlotDisplayType>* TypeList; // 0x10
    ::Il2CppArray<::System::UInt32>* TagList; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 SubArea; // 0x30
    ::System::UInt32 SortID; // 0x34
    ::System::UInt32 ID; // 0x38
    ::System::UInt32 CameraStaticID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9FF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERROOMSLOTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERROOMSLOTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerRoomSlotConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9FF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerRoomSlotConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERROOMSLOTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerRoomSlotConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERROOMSLOTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerRoomSlotConfigRow) == 0x40, "PlayerRoomSlotConfigRow size mismatch");
static_assert(offsetof(PlayerRoomSlotConfigRow, TypeList) == 0x10, "PlayerRoomSlotConfigRow.TypeList offset mismatch");
static_assert(offsetof(PlayerRoomSlotConfigRow, TagList) == 0x18, "PlayerRoomSlotConfigRow.TagList offset mismatch");
static_assert(offsetof(PlayerRoomSlotConfigRow, Name) == 0x20, "PlayerRoomSlotConfigRow.Name offset mismatch");
static_assert(offsetof(PlayerRoomSlotConfigRow, SubArea) == 0x30, "PlayerRoomSlotConfigRow.SubArea offset mismatch");
static_assert(offsetof(PlayerRoomSlotConfigRow, SortID) == 0x34, "PlayerRoomSlotConfigRow.SortID offset mismatch");
static_assert(offsetof(PlayerRoomSlotConfigRow, ID) == 0x38, "PlayerRoomSlotConfigRow.ID offset mismatch");
static_assert(offsetof(PlayerRoomSlotConfigRow, CameraStaticID) == 0x3C, "PlayerRoomSlotConfigRow.CameraStaticID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
