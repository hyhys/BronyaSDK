#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUETOURNROOMGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFA530)
#define RPG_GAMECORE_ROGUETOURNROOMGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFA3E0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournRoomGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15484u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoomTypeList = 0x10u;
    static constexpr ::std::size_t kField_RoomGroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFA530u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFA3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRoomGroupRow_TypeDefinitionIndex = 15484u;
#pragma pack(push, 1)
class RogueTournRoomGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::RogueTournRoomType>* RoomTypeList; // 0x10
    ::System::UInt32 RoomGroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNROOMGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNROOMGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournRoomGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournRoomGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNROOMGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournRoomGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNROOMGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRoomGroupRow) == 0x20, "RogueTournRoomGroupRow size mismatch");
static_assert(offsetof(RogueTournRoomGroupRow, RoomTypeList) == 0x10, "RogueTournRoomGroupRow.RoomTypeList offset mismatch");
static_assert(offsetof(RogueTournRoomGroupRow, RoomGroupID) == 0x18, "RogueTournRoomGroupRow.RoomGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
