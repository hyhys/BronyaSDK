#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUETOURNLAYERROOMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF7B50)
#define RPG_GAMECORE_ROGUETOURNLAYERROOMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF7910)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournLayerRoomRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15482u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Door1 = 0x10u;
    static constexpr ::std::size_t kField_Door3 = 0x18u;
    static constexpr ::std::size_t kField_Door2 = 0x20u;
    static constexpr ::std::size_t kField_LayerID = 0x28u;
    static constexpr ::std::size_t kField_RoomIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF7B50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF7910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournLayerRoomRow_TypeDefinitionIndex = 15482u;
#pragma pack(push, 1)
class RogueTournLayerRoomRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* Door1; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* Door3; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* Door2; // 0x20
    ::System::UInt32 LayerID; // 0x28
    ::System::UInt32 RoomIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNLAYERROOMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNLAYERROOMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournLayerRoomRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournLayerRoomRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNLAYERROOMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournLayerRoomRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNLAYERROOMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournLayerRoomRow) == 0x30, "RogueTournLayerRoomRow size mismatch");
static_assert(offsetof(RogueTournLayerRoomRow, Door1) == 0x10, "RogueTournLayerRoomRow.Door1 offset mismatch");
static_assert(offsetof(RogueTournLayerRoomRow, Door3) == 0x18, "RogueTournLayerRoomRow.Door3 offset mismatch");
static_assert(offsetof(RogueTournLayerRoomRow, Door2) == 0x20, "RogueTournLayerRoomRow.Door2 offset mismatch");
static_assert(offsetof(RogueTournLayerRoomRow, LayerID) == 0x28, "RogueTournLayerRoomRow.LayerID offset mismatch");
static_assert(offsetof(RogueTournLayerRoomRow, RoomIndex) == 0x2C, "RogueTournLayerRoomRow.RoomIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
