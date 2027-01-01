#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MuseumTargetRewardType.h"

#define RPG_GAMECORE_MUSEUMTARGETROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98F5D0)
#define RPG_GAMECORE_MUSEUMTARGETROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F98EE90)

namespace RPG::GameCore {
namespace offsets {
struct MuseumTargetRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14763u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MuseumMissionList = 0x10u;
    static constexpr ::std::size_t kField_TypeParameter = 0x18u;
    static constexpr ::std::size_t kField_TargetID = 0x1Cu;
    static constexpr ::std::size_t kField_TriggerPhase = 0x20u;
    static constexpr ::std::size_t kField_TriggerTurns = 0x24u;
    static constexpr ::std::size_t kField_Order = 0x28u;
    static constexpr ::std::size_t kField_RewardType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98F5D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F98EE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumTargetRow_TypeDefinitionIndex = 14763u;
#pragma pack(push, 1)
class MuseumTargetRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MuseumMissionList; // 0x10
    ::System::UInt32 TypeParameter; // 0x18
    ::System::UInt32 TargetID; // 0x1C
    ::System::UInt32 TriggerPhase; // 0x20
    ::System::UInt32 TriggerTurns; // 0x24
    ::System::UInt32 Order; // 0x28
    ::RPG::GameCore::MuseumTargetRewardType RewardType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMTARGETROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMTARGETROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumTargetRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F98EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumTargetRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMTARGETROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumTargetRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMTARGETROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumTargetRow) == 0x30, "MuseumTargetRow size mismatch");
static_assert(offsetof(MuseumTargetRow, MuseumMissionList) == 0x10, "MuseumTargetRow.MuseumMissionList offset mismatch");
static_assert(offsetof(MuseumTargetRow, TypeParameter) == 0x18, "MuseumTargetRow.TypeParameter offset mismatch");
static_assert(offsetof(MuseumTargetRow, TargetID) == 0x1C, "MuseumTargetRow.TargetID offset mismatch");
static_assert(offsetof(MuseumTargetRow, TriggerPhase) == 0x20, "MuseumTargetRow.TriggerPhase offset mismatch");
static_assert(offsetof(MuseumTargetRow, TriggerTurns) == 0x24, "MuseumTargetRow.TriggerTurns offset mismatch");
static_assert(offsetof(MuseumTargetRow, Order) == 0x28, "MuseumTargetRow.Order offset mismatch");
static_assert(offsetof(MuseumTargetRow, RewardType) == 0x2C, "MuseumTargetRow.RewardType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
