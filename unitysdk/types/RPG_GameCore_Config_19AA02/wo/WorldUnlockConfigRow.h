#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_WORLDUNLOCKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD6A620)
#define RPG_GAMECORE_WORLDUNLOCKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD69EC0)

namespace RPG::GameCore {
namespace offsets {
struct WorldUnlockConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14539u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitMainMissionList = 0x10u;
    static constexpr ::std::size_t kField_NewWorldHintDialogPrefab = 0x18u;
    static constexpr ::std::size_t kField_DirectUnlockCondition = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_PreWorldID = 0x2Cu;
    static constexpr ::std::size_t kField_WorldPreUnlockStartMission = 0x30u;
    static constexpr ::std::size_t kField_WorldPreUnlockEndMission = 0x34u;
    static constexpr ::std::size_t kField_NewWorldHintDialogActivityID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD6A620u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD69EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldUnlockConfigRow_TypeDefinitionIndex = 14539u;
#pragma pack(push, 1)
class WorldUnlockConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* InitMainMissionList; // 0x10
    ::System::String* NewWorldHintDialogPrefab; // 0x18
    ::System::String* DirectUnlockCondition; // 0x20
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 PreWorldID; // 0x2C
    ::System::UInt32 WorldPreUnlockStartMission; // 0x30
    ::System::UInt32 WorldPreUnlockEndMission; // 0x34
    ::System::UInt32 NewWorldHintDialogActivityID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD6A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLDUNLOCKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLDUNLOCKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WorldUnlockConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD69EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::WorldUnlockConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLDUNLOCKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WorldUnlockConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLDUNLOCKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldUnlockConfigRow) == 0x40, "WorldUnlockConfigRow size mismatch");
static_assert(offsetof(WorldUnlockConfigRow, InitMainMissionList) == 0x10, "WorldUnlockConfigRow.InitMainMissionList offset mismatch");
static_assert(offsetof(WorldUnlockConfigRow, NewWorldHintDialogPrefab) == 0x18, "WorldUnlockConfigRow.NewWorldHintDialogPrefab offset mismatch");
static_assert(offsetof(WorldUnlockConfigRow, DirectUnlockCondition) == 0x20, "WorldUnlockConfigRow.DirectUnlockCondition offset mismatch");
static_assert(offsetof(WorldUnlockConfigRow, ID) == 0x28, "WorldUnlockConfigRow.ID offset mismatch");
static_assert(offsetof(WorldUnlockConfigRow, PreWorldID) == 0x2C, "WorldUnlockConfigRow.PreWorldID offset mismatch");
static_assert(offsetof(WorldUnlockConfigRow, WorldPreUnlockStartMission) == 0x30, "WorldUnlockConfigRow.WorldPreUnlockStartMission offset mismatch");
static_assert(offsetof(WorldUnlockConfigRow, WorldPreUnlockEndMission) == 0x34, "WorldUnlockConfigRow.WorldPreUnlockEndMission offset mismatch");
static_assert(offsetof(WorldUnlockConfigRow, NewWorldHintDialogActivityID) == 0x38, "WorldUnlockConfigRow.NewWorldHintDialogActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
