#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINVISITORCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF5420)
#define RPG_GAMECORE_TRAINVISITORCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF3C60)

namespace RPG::GameCore {
namespace offsets {
struct TrainVisitorConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15892u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageResident = 0x10u;
    static constexpr ::std::size_t kField_MissionID = 0x20u;
    static constexpr ::std::size_t kField_VisitorID = 0x24u;
    static constexpr ::std::size_t kField_MessageLeave = 0x28u;
    static constexpr ::std::size_t kField_AvatarID = 0x38u;
    static constexpr ::std::size_t kField_MessageCome = 0x40u;
    static constexpr ::std::size_t kField_ToastFinishMainMission = 0x50u;
    static constexpr ::std::size_t kField_LockMissionID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF5420u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF3C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainVisitorConfigRow_TypeDefinitionIndex = 15892u;
#pragma pack(push, 1)
class TrainVisitorConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID MessageResident; // 0x10
    ::System::UInt32 MissionID; // 0x20
    ::System::UInt32 VisitorID; // 0x24
    ::RPG::Client::TextID MessageLeave; // 0x28
    ::System::UInt32 AvatarID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID MessageCome; // 0x40
    ::System::Boolean ToastFinishMainMission; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 LockMissionID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINVISITORCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINVISITORCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainVisitorConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainVisitorConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINVISITORCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainVisitorConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINVISITORCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainVisitorConfigRow) == 0x58, "TrainVisitorConfigRow size mismatch");
static_assert(offsetof(TrainVisitorConfigRow, MessageResident) == 0x10, "TrainVisitorConfigRow.MessageResident offset mismatch");
static_assert(offsetof(TrainVisitorConfigRow, MissionID) == 0x20, "TrainVisitorConfigRow.MissionID offset mismatch");
static_assert(offsetof(TrainVisitorConfigRow, VisitorID) == 0x24, "TrainVisitorConfigRow.VisitorID offset mismatch");
static_assert(offsetof(TrainVisitorConfigRow, MessageLeave) == 0x28, "TrainVisitorConfigRow.MessageLeave offset mismatch");
static_assert(offsetof(TrainVisitorConfigRow, AvatarID) == 0x38, "TrainVisitorConfigRow.AvatarID offset mismatch");
static_assert(offsetof(TrainVisitorConfigRow, MessageCome) == 0x40, "TrainVisitorConfigRow.MessageCome offset mismatch");
static_assert(offsetof(TrainVisitorConfigRow, ToastFinishMainMission) == 0x50, "TrainVisitorConfigRow.ToastFinishMainMission offset mismatch");
static_assert(offsetof(TrainVisitorConfigRow, LockMissionID) == 0x54, "TrainVisitorConfigRow.LockMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
