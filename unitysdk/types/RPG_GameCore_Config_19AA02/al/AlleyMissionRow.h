#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ALLEYMISSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A38E0)
#define RPG_GAMECORE_ALLEYMISSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A3250)

namespace RPG::GameCore {
namespace offsets {
struct AlleyMissionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13040u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventEffect = 0x10u;
    static constexpr ::std::size_t kField_MissionID = 0x18u;
    static constexpr ::std::size_t kField_IsMissionTrack = 0x1Cu;
    static constexpr ::std::size_t kField_IsUrgent = 0x1Du;
    static constexpr ::std::size_t kField_NextMission = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A38E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A3250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyMissionRow_TypeDefinitionIndex = 13040u;
#pragma pack(push, 1)
class AlleyMissionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EventEffect; // 0x10
    ::System::UInt32 MissionID; // 0x18
    ::System::Boolean IsMissionTrack; // 0x1C
    ::System::Boolean IsUrgent; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::UInt32 NextMission; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMISSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMISSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMissionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyMissionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMISSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMissionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMISSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyMissionRow) == 0x28, "AlleyMissionRow size mismatch");
static_assert(offsetof(AlleyMissionRow, EventEffect) == 0x10, "AlleyMissionRow.EventEffect offset mismatch");
static_assert(offsetof(AlleyMissionRow, MissionID) == 0x18, "AlleyMissionRow.MissionID offset mismatch");
static_assert(offsetof(AlleyMissionRow, IsMissionTrack) == 0x1C, "AlleyMissionRow.IsMissionTrack offset mismatch");
static_assert(offsetof(AlleyMissionRow, IsUrgent) == 0x1D, "AlleyMissionRow.IsUrgent offset mismatch");
static_assert(offsetof(AlleyMissionRow, NextMission) == 0x20, "AlleyMissionRow.NextMission offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
