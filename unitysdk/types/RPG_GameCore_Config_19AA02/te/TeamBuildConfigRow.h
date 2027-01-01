#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TEAMBUILDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD32E0)
#define RPG_GAMECORE_TEAMBUILDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD2F30)

namespace RPG::GameCore {
namespace offsets {
struct TeamBuildConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15799u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackupGroupList1 = 0x10u;
    static constexpr ::std::size_t kField_MemberList = 0x18u;
    static constexpr ::std::size_t kField_BackupList1 = 0x20u;
    static constexpr ::std::size_t kField_BackupGroupList3 = 0x28u;
    static constexpr ::std::size_t kField_BackupList2 = 0x30u;
    static constexpr ::std::size_t kField_BackupGroupList2 = 0x38u;
    static constexpr ::std::size_t kField_BackupList3 = 0x40u;
    static constexpr ::std::size_t kField_Position = 0x48u;
    static constexpr ::std::size_t kField_TeamID = 0x4Cu;
    static constexpr ::std::size_t kField_AvatarID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD32E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD2F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBuildConfigRow_TypeDefinitionIndex = 15799u;
#pragma pack(push, 1)
class TeamBuildConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BackupGroupList1; // 0x10
    ::Il2CppArray<::System::UInt32>* MemberList; // 0x18
    ::Il2CppArray<::System::UInt32>* BackupList1; // 0x20
    ::Il2CppArray<::System::UInt32>* BackupGroupList3; // 0x28
    ::Il2CppArray<::System::UInt32>* BackupList2; // 0x30
    ::Il2CppArray<::System::UInt32>* BackupGroupList2; // 0x38
    ::Il2CppArray<::System::UInt32>* BackupList3; // 0x40
    ::System::UInt32 Position; // 0x48
    ::System::UInt32 TeamID; // 0x4C
    ::System::UInt32 AvatarID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMBUILDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMBUILDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamBuildConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamBuildConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMBUILDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamBuildConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMBUILDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBuildConfigRow) == 0x58, "TeamBuildConfigRow size mismatch");
static_assert(offsetof(TeamBuildConfigRow, BackupGroupList1) == 0x10, "TeamBuildConfigRow.BackupGroupList1 offset mismatch");
static_assert(offsetof(TeamBuildConfigRow, MemberList) == 0x18, "TeamBuildConfigRow.MemberList offset mismatch");
static_assert(offsetof(TeamBuildConfigRow, BackupList1) == 0x20, "TeamBuildConfigRow.BackupList1 offset mismatch");
static_assert(offsetof(TeamBuildConfigRow, BackupGroupList3) == 0x28, "TeamBuildConfigRow.BackupGroupList3 offset mismatch");
static_assert(offsetof(TeamBuildConfigRow, BackupList2) == 0x30, "TeamBuildConfigRow.BackupList2 offset mismatch");
static_assert(offsetof(TeamBuildConfigRow, BackupGroupList2) == 0x38, "TeamBuildConfigRow.BackupGroupList2 offset mismatch");
static_assert(offsetof(TeamBuildConfigRow, BackupList3) == 0x40, "TeamBuildConfigRow.BackupList3 offset mismatch");
static_assert(offsetof(TeamBuildConfigRow, Position) == 0x48, "TeamBuildConfigRow.Position offset mismatch");
static_assert(offsetof(TeamBuildConfigRow, TeamID) == 0x4C, "TeamBuildConfigRow.TeamID offset mismatch");
static_assert(offsetof(TeamBuildConfigRow, AvatarID) == 0x50, "TeamBuildConfigRow.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
