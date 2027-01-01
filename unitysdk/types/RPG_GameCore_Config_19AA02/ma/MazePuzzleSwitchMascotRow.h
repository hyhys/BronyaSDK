#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLESWITCHMASCOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F934000)
#define RPG_GAMECORE_MAZEPUZZLESWITCHMASCOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F933C20)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleSwitchMascotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14617u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Section2LoadEntityList = 0x10u;
    static constexpr ::std::size_t kField_ControllerBlackHoleID = 0x18u;
    static constexpr ::std::size_t kField_Section3LoadEntityList = 0x20u;
    static constexpr ::std::size_t kField_ChestID = 0x28u;
    static constexpr ::std::size_t kField_Section1LoadEntityList = 0x30u;
    static constexpr ::std::size_t kField_ColliderPath = 0x38u;
    static constexpr ::std::size_t kField_EntryBlackHoleID = 0x40u;
    static constexpr ::std::size_t kField_CoinPropID = 0x48u;
    static constexpr ::std::size_t kField_SwitchID = 0x50u;
    static constexpr ::std::size_t kField_PlaneID = 0x54u;
    static constexpr ::std::size_t kField_FloorID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F934000u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F933C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleSwitchMascotRow_TypeDefinitionIndex = 14617u;
#pragma pack(push, 1)
class MazePuzzleSwitchMascotRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::KOJOJDPPIEO*>* Section2LoadEntityList; // 0x10
    ::Il2CppArray<::System::UInt32>* ControllerBlackHoleID; // 0x18
    ::Il2CppArray<::KOJOJDPPIEO*>* Section3LoadEntityList; // 0x20
    ::Il2CppArray<::System::UInt32>* ChestID; // 0x28
    ::Il2CppArray<::KOJOJDPPIEO*>* Section1LoadEntityList; // 0x30
    ::System::String* ColliderPath; // 0x38
    ::Il2CppArray<::System::UInt32>* EntryBlackHoleID; // 0x40
    ::Il2CppArray<::GIAKECJMGIF*>* CoinPropID; // 0x48
    ::System::UInt32 SwitchID; // 0x50
    ::System::UInt32 PlaneID; // 0x54
    ::System::UInt32 FloorID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F934000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLESWITCHMASCOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLESWITCHMASCOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleSwitchMascotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F933C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleSwitchMascotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLESWITCHMASCOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleSwitchMascotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLESWITCHMASCOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleSwitchMascotRow) == 0x60, "MazePuzzleSwitchMascotRow size mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, Section2LoadEntityList) == 0x10, "MazePuzzleSwitchMascotRow.Section2LoadEntityList offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, ControllerBlackHoleID) == 0x18, "MazePuzzleSwitchMascotRow.ControllerBlackHoleID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, Section3LoadEntityList) == 0x20, "MazePuzzleSwitchMascotRow.Section3LoadEntityList offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, ChestID) == 0x28, "MazePuzzleSwitchMascotRow.ChestID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, Section1LoadEntityList) == 0x30, "MazePuzzleSwitchMascotRow.Section1LoadEntityList offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, ColliderPath) == 0x38, "MazePuzzleSwitchMascotRow.ColliderPath offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, EntryBlackHoleID) == 0x40, "MazePuzzleSwitchMascotRow.EntryBlackHoleID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, CoinPropID) == 0x48, "MazePuzzleSwitchMascotRow.CoinPropID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, SwitchID) == 0x50, "MazePuzzleSwitchMascotRow.SwitchID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, PlaneID) == 0x54, "MazePuzzleSwitchMascotRow.PlaneID offset mismatch");
static_assert(offsetof(MazePuzzleSwitchMascotRow, FloorID) == 0x58, "MazePuzzleSwitchMascotRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
