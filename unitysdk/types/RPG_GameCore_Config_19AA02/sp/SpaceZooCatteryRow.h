#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SPACEZOOCATTERYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4C8F0)
#define RPG_GAMECORE_SPACEZOOCATTERYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC4C700)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooCatteryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12807u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NpcGroupID = 0x10u;
    static constexpr ::std::size_t kField_CatteryID = 0x14u;
    static constexpr ::std::size_t kField_FloorID = 0x18u;
    static constexpr ::std::size_t kField_NpcInstanceID = 0x1Cu;
    static constexpr ::std::size_t kField_UnlockMissionID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4C8F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC4C700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooCatteryRow_TypeDefinitionIndex = 12807u;
#pragma pack(push, 1)
class SpaceZooCatteryRow : public ::Il2CppObject {
public:
    ::System::UInt32 NpcGroupID; // 0x10
    ::System::UInt32 CatteryID; // 0x14
    ::System::UInt32 FloorID; // 0x18
    ::System::UInt32 NpcInstanceID; // 0x1C
    ::System::UInt32 UnlockMissionID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOCATTERYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOCATTERYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooCatteryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC4C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooCatteryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOCATTERYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooCatteryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOCATTERYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooCatteryRow) == 0x28, "SpaceZooCatteryRow size mismatch");
static_assert(offsetof(SpaceZooCatteryRow, NpcGroupID) == 0x10, "SpaceZooCatteryRow.NpcGroupID offset mismatch");
static_assert(offsetof(SpaceZooCatteryRow, CatteryID) == 0x14, "SpaceZooCatteryRow.CatteryID offset mismatch");
static_assert(offsetof(SpaceZooCatteryRow, FloorID) == 0x18, "SpaceZooCatteryRow.FloorID offset mismatch");
static_assert(offsetof(SpaceZooCatteryRow, NpcInstanceID) == 0x1C, "SpaceZooCatteryRow.NpcInstanceID offset mismatch");
static_assert(offsetof(SpaceZooCatteryRow, UnlockMissionID) == 0x20, "SpaceZooCatteryRow.UnlockMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
