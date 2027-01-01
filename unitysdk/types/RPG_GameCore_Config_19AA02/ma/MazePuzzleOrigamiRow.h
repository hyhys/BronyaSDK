#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_MAZEPUZZLEORIGAMIROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9327C0)
#define RPG_GAMECORE_MAZEPUZZLEORIGAMIROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F932400)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleOrigamiRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14599u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainPropStateList = 0x10u;
    static constexpr ::std::size_t kField_NpcGroupID = 0x18u;
    static constexpr ::std::size_t kField_MainPropID = 0x1Cu;
    static constexpr ::std::size_t kField_TargetSubPropState = 0x20u;
    static constexpr ::std::size_t kField_NpcInstanceID = 0x24u;
    static constexpr ::std::size_t kField_SubPropID = 0x28u;
    static constexpr ::std::size_t kField_MirrorMainPropID = 0x2Cu;
    static constexpr ::std::size_t kField_FloorID = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x34u;
    static constexpr ::std::size_t kField_ColonyID = 0x38u;
    static constexpr ::std::size_t kField_CreateNpcPropState = 0x3Cu;
    static constexpr ::std::size_t kField_MirrorGroupID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9327C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F932400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleOrigamiRow_TypeDefinitionIndex = 14599u;
#pragma pack(push, 1)
class MazePuzzleOrigamiRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::PropState>* MainPropStateList; // 0x10
    ::System::UInt32 NpcGroupID; // 0x18
    ::System::UInt32 MainPropID; // 0x1C
    ::RPG::GameCore::PropState TargetSubPropState; // 0x20
    ::System::UInt32 NpcInstanceID; // 0x24
    ::System::UInt32 SubPropID; // 0x28
    ::System::UInt32 MirrorMainPropID; // 0x2C
    ::System::UInt32 FloorID; // 0x30
    ::System::UInt32 GroupID; // 0x34
    ::System::UInt32 ColonyID; // 0x38
    ::RPG::GameCore::PropState CreateNpcPropState; // 0x3C
    ::System::UInt32 MirrorGroupID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9327C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEORIGAMIROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEORIGAMIROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleOrigamiRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F932400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleOrigamiRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLEORIGAMIROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleOrigamiRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLEORIGAMIROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleOrigamiRow) == 0x48, "MazePuzzleOrigamiRow size mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, MainPropStateList) == 0x10, "MazePuzzleOrigamiRow.MainPropStateList offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, NpcGroupID) == 0x18, "MazePuzzleOrigamiRow.NpcGroupID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, MainPropID) == 0x1C, "MazePuzzleOrigamiRow.MainPropID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, TargetSubPropState) == 0x20, "MazePuzzleOrigamiRow.TargetSubPropState offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, NpcInstanceID) == 0x24, "MazePuzzleOrigamiRow.NpcInstanceID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, SubPropID) == 0x28, "MazePuzzleOrigamiRow.SubPropID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, MirrorMainPropID) == 0x2C, "MazePuzzleOrigamiRow.MirrorMainPropID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, FloorID) == 0x30, "MazePuzzleOrigamiRow.FloorID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, GroupID) == 0x34, "MazePuzzleOrigamiRow.GroupID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, ColonyID) == 0x38, "MazePuzzleOrigamiRow.ColonyID offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, CreateNpcPropState) == 0x3C, "MazePuzzleOrigamiRow.CreateNpcPropState offset mismatch");
static_assert(offsetof(MazePuzzleOrigamiRow, MirrorGroupID) == 0x40, "MazePuzzleOrigamiRow.MirrorGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
