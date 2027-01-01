#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingStageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGSTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F653FE0)
#define RPG_GAMECORE_CHENLINGSTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F653BE0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11423u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPathInBattle = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_CommanderName = 0x30u;
    static constexpr ::std::size_t kField_FinishUnlockDeckID = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_Type = 0x48u;
    static constexpr ::std::size_t kField_UnlockSubMissionID = 0x4Cu;
    static constexpr ::std::size_t kField_LockDeckID = 0x50u;
    static constexpr ::std::size_t kField_CampID = 0x54u;
    static constexpr ::std::size_t kField_NextID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F653FE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F653BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingStageRow_TypeDefinitionIndex = 11423u;
#pragma pack(push, 1)
class ChenLingStageRow : public ::Il2CppObject {
public:
    ::System::String* IconPathInBattle; // 0x10
    ::System::String* IconPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::RPG::Client::TextID CommanderName; // 0x30
    ::System::UInt32 FinishUnlockDeckID; // 0x40
    ::System::UInt32 ID; // 0x44
    ::RPG::GameCore::ChenLingStageType Type; // 0x48
    ::System::UInt32 UnlockSubMissionID; // 0x4C
    ::System::UInt32 LockDeckID; // 0x50
    ::System::UInt32 CampID; // 0x54
    ::System::UInt32 NextID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F653FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F653BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGSTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGSTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingStageRow) == 0x60, "ChenLingStageRow size mismatch");
static_assert(offsetof(ChenLingStageRow, IconPathInBattle) == 0x10, "ChenLingStageRow.IconPathInBattle offset mismatch");
static_assert(offsetof(ChenLingStageRow, IconPath) == 0x18, "ChenLingStageRow.IconPath offset mismatch");
static_assert(offsetof(ChenLingStageRow, Name) == 0x20, "ChenLingStageRow.Name offset mismatch");
static_assert(offsetof(ChenLingStageRow, CommanderName) == 0x30, "ChenLingStageRow.CommanderName offset mismatch");
static_assert(offsetof(ChenLingStageRow, FinishUnlockDeckID) == 0x40, "ChenLingStageRow.FinishUnlockDeckID offset mismatch");
static_assert(offsetof(ChenLingStageRow, ID) == 0x44, "ChenLingStageRow.ID offset mismatch");
static_assert(offsetof(ChenLingStageRow, Type) == 0x48, "ChenLingStageRow.Type offset mismatch");
static_assert(offsetof(ChenLingStageRow, UnlockSubMissionID) == 0x4C, "ChenLingStageRow.UnlockSubMissionID offset mismatch");
static_assert(offsetof(ChenLingStageRow, LockDeckID) == 0x50, "ChenLingStageRow.LockDeckID offset mismatch");
static_assert(offsetof(ChenLingStageRow, CampID) == 0x54, "ChenLingStageRow.CampID offset mismatch");
static_assert(offsetof(ChenLingStageRow, NextID) == 0x58, "ChenLingStageRow.NextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
