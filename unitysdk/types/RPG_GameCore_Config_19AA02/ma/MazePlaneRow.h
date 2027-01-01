#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlaneType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAZEPLANEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92D920)
#define RPG_GAMECORE_MAZEPLANEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F92D1A0)

namespace RPG::GameCore {
namespace offsets {
struct MazePlaneRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14568u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorIDList = 0x10u;
    static constexpr ::std::size_t kField_WorldID = 0x18u;
    static constexpr ::std::size_t kField_PlaneID = 0x1Cu;
    static constexpr ::std::size_t kField_PlaneName = 0x20u;
    static constexpr ::std::size_t kField_SubType = 0x30u;
    static constexpr ::std::size_t kField_StartFloorID = 0x34u;
    static constexpr ::std::size_t kField_PlaneType = 0x38u;
    static constexpr ::std::size_t kField_MazePoolType = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92D920u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F92D1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePlaneRow_TypeDefinitionIndex = 14568u;
#pragma pack(push, 1)
class MazePlaneRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FloorIDList; // 0x10
    ::System::UInt32 WorldID; // 0x18
    ::System::UInt32 PlaneID; // 0x1C
    ::RPG::Client::TextID PlaneName; // 0x20
    ::System::UInt32 SubType; // 0x30
    ::System::UInt32 StartFloorID; // 0x34
    ::RPG::GameCore::PlaneType PlaneType; // 0x38
    ::System::UInt32 MazePoolType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPLANEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPLANEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePlaneRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F92D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePlaneRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPLANEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePlaneRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPLANEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePlaneRow) == 0x40, "MazePlaneRow size mismatch");
static_assert(offsetof(MazePlaneRow, FloorIDList) == 0x10, "MazePlaneRow.FloorIDList offset mismatch");
static_assert(offsetof(MazePlaneRow, WorldID) == 0x18, "MazePlaneRow.WorldID offset mismatch");
static_assert(offsetof(MazePlaneRow, PlaneID) == 0x1C, "MazePlaneRow.PlaneID offset mismatch");
static_assert(offsetof(MazePlaneRow, PlaneName) == 0x20, "MazePlaneRow.PlaneName offset mismatch");
static_assert(offsetof(MazePlaneRow, SubType) == 0x30, "MazePlaneRow.SubType offset mismatch");
static_assert(offsetof(MazePlaneRow, StartFloorID) == 0x34, "MazePlaneRow.StartFloorID offset mismatch");
static_assert(offsetof(MazePlaneRow, PlaneType) == 0x38, "MazePlaneRow.PlaneType offset mismatch");
static_assert(offsetof(MazePlaneRow, MazePoolType) == 0x3C, "MazePlaneRow.MazePoolType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
