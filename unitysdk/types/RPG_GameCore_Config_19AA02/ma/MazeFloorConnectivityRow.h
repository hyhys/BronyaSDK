#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEFLOORCONNECTIVITYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92B200)
#define RPG_GAMECORE_MAZEFLOORCONNECTIVITYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F92AB50)

namespace RPG::GameCore {
namespace offsets {
struct MazeFloorConnectivityRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14577u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WayPointGroupID = 0x10u;
    static constexpr ::std::size_t kField_WayPointEntityID = 0x14u;
    static constexpr ::std::size_t kField_ToFloorID = 0x18u;
    static constexpr ::std::size_t kField_FromFloorID = 0x1Cu;
    static constexpr ::std::size_t kField_LockAreaMapID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92B200u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F92AB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeFloorConnectivityRow_TypeDefinitionIndex = 14577u;
#pragma pack(push, 1)
class MazeFloorConnectivityRow : public ::Il2CppObject {
public:
    ::System::UInt32 WayPointGroupID; // 0x10
    ::System::UInt32 WayPointEntityID; // 0x14
    ::System::UInt32 ToFloorID; // 0x18
    ::System::UInt32 FromFloorID; // 0x1C
    ::System::UInt32 LockAreaMapID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEFLOORCONNECTIVITYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEFLOORCONNECTIVITYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeFloorConnectivityRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F92AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeFloorConnectivityRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEFLOORCONNECTIVITYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeFloorConnectivityRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEFLOORCONNECTIVITYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeFloorConnectivityRow) == 0x28, "MazeFloorConnectivityRow size mismatch");
static_assert(offsetof(MazeFloorConnectivityRow, WayPointGroupID) == 0x10, "MazeFloorConnectivityRow.WayPointGroupID offset mismatch");
static_assert(offsetof(MazeFloorConnectivityRow, WayPointEntityID) == 0x14, "MazeFloorConnectivityRow.WayPointEntityID offset mismatch");
static_assert(offsetof(MazeFloorConnectivityRow, ToFloorID) == 0x18, "MazeFloorConnectivityRow.ToFloorID offset mismatch");
static_assert(offsetof(MazeFloorConnectivityRow, FromFloorID) == 0x1C, "MazeFloorConnectivityRow.FromFloorID offset mismatch");
static_assert(offsetof(MazeFloorConnectivityRow, LockAreaMapID) == 0x20, "MazeFloorConnectivityRow.LockAreaMapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
