#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLEWOLFBROROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9342C0)
#define RPG_GAMECORE_MAZEPUZZLEWOLFBROROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F934010)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleWolfBroRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14603u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupIDList = 0x10u;
    static constexpr ::std::size_t kField_MonsterGroupIDList = 0x18u;
    static constexpr ::std::size_t kField_WolfBroID = 0x20u;
    static constexpr ::std::size_t kField_StartState = 0x24u;
    static constexpr ::std::size_t kField_CloseState = 0x28u;
    static constexpr ::std::size_t kField_ControlGroupID = 0x2Cu;
    static constexpr ::std::size_t kField_PlaneID = 0x30u;
    static constexpr ::std::size_t kField_FloorID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9342C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F934010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleWolfBroRow_TypeDefinitionIndex = 14603u;
#pragma pack(push, 1)
class MazePuzzleWolfBroRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* GroupIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* MonsterGroupIDList; // 0x18
    ::System::UInt32 WolfBroID; // 0x20
    ::System::UInt32 StartState; // 0x24
    ::System::UInt32 CloseState; // 0x28
    ::System::UInt32 ControlGroupID; // 0x2C
    ::System::UInt32 PlaneID; // 0x30
    ::System::UInt32 FloorID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9342C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEWOLFBROROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEWOLFBROROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleWolfBroRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F934010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleWolfBroRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEWOLFBROROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleWolfBroRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEWOLFBROROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleWolfBroRow) == 0x38, "MazePuzzleWolfBroRow size mismatch");
static_assert(offsetof(MazePuzzleWolfBroRow, GroupIDList) == 0x10, "MazePuzzleWolfBroRow.GroupIDList offset mismatch");
static_assert(offsetof(MazePuzzleWolfBroRow, MonsterGroupIDList) == 0x18, "MazePuzzleWolfBroRow.MonsterGroupIDList offset mismatch");
static_assert(offsetof(MazePuzzleWolfBroRow, WolfBroID) == 0x20, "MazePuzzleWolfBroRow.WolfBroID offset mismatch");
static_assert(offsetof(MazePuzzleWolfBroRow, StartState) == 0x24, "MazePuzzleWolfBroRow.StartState offset mismatch");
static_assert(offsetof(MazePuzzleWolfBroRow, CloseState) == 0x28, "MazePuzzleWolfBroRow.CloseState offset mismatch");
static_assert(offsetof(MazePuzzleWolfBroRow, ControlGroupID) == 0x2C, "MazePuzzleWolfBroRow.ControlGroupID offset mismatch");
static_assert(offsetof(MazePuzzleWolfBroRow, PlaneID) == 0x30, "MazePuzzleWolfBroRow.PlaneID offset mismatch");
static_assert(offsetof(MazePuzzleWolfBroRow, FloorID) == 0x34, "MazePuzzleWolfBroRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
