#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLESWITCHHANDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F933C10)
#define RPG_GAMECORE_MAZEPUZZLESWITCHHANDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9337B0)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleSwitchHandRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14613u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChestID = 0x10u;
    static constexpr ::std::size_t kField_CoinPropID = 0x18u;
    static constexpr ::std::size_t kField_ColliderPath = 0x20u;
    static constexpr ::std::size_t kField_SwitchHandID = 0x28u;
    static constexpr ::std::size_t kField_GroupIDList = 0x30u;
    static constexpr ::std::size_t kField_ControllerListID = 0x38u;
    static constexpr ::std::size_t kField_BanJoyStick = 0x40u;
    static constexpr ::std::size_t kField_IsRaid = 0x41u;
    static constexpr ::std::size_t kField_BanRocketPunch = 0x42u;
    static constexpr ::std::size_t kField_FloorID = 0x44u;
    static constexpr ::std::size_t kField_PlaneID = 0x48u;
    static constexpr ::std::size_t kField_SwitchID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F933C10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9337B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleSwitchHandRow_TypeDefinitionIndex = 14613u;
#pragma pack(push, 1)
class MazePuzzleSwitchHandRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChestID; // 0x10
    ::Il2CppArray<::JMMACJPIGDN*>* CoinPropID; // 0x18
    ::System::String* ColliderPath; // 0x20
    ::Il2CppArray<::System::UInt32>* SwitchHandID; // 0x28
    ::Il2CppArray<::System::UInt32>* GroupIDList; // 0x30
    ::Il2CppArray<::JMMACJPIGDN*>* ControllerListID; // 0x38
    ::System::Boolean BanJoyStick; // 0x40
    ::System::Boolean IsRaid; // 0x41
    ::System::Boolean BanRocketPunch; // 0x42
    ::std::uint8_t _pad_0x43[0x1];
    ::System::UInt32 FloorID; // 0x44
    ::System::UInt32 PlaneID; // 0x48
    ::System::UInt32 SwitchID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F933C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLESWITCHHANDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLESWITCHHANDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleSwitchHandRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9337B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleSwitchHandRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLESWITCHHANDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleSwitchHandRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLESWITCHHANDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleSwitchHandRow) == 0x50, "MazePuzzleSwitchHandRow size mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, ChestID) == 0x10, "MazePuzzleSwitchHandRow.ChestID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, CoinPropID) == 0x18, "MazePuzzleSwitchHandRow.CoinPropID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, ColliderPath) == 0x20, "MazePuzzleSwitchHandRow.ColliderPath offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, SwitchHandID) == 0x28, "MazePuzzleSwitchHandRow.SwitchHandID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, GroupIDList) == 0x30, "MazePuzzleSwitchHandRow.GroupIDList offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, ControllerListID) == 0x38, "MazePuzzleSwitchHandRow.ControllerListID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, BanJoyStick) == 0x40, "MazePuzzleSwitchHandRow.BanJoyStick offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, IsRaid) == 0x41, "MazePuzzleSwitchHandRow.IsRaid offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, BanRocketPunch) == 0x42, "MazePuzzleSwitchHandRow.BanRocketPunch offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, FloorID) == 0x44, "MazePuzzleSwitchHandRow.FloorID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, PlaneID) == 0x48, "MazePuzzleSwitchHandRow.PlaneID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchHandRow, SwitchID) == 0x4C, "MazePuzzleSwitchHandRow.SwitchID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
