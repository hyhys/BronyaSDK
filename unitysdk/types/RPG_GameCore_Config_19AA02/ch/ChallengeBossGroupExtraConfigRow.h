#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHALLENGEBOSSGROUPEXTRACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F61CD50)
#define RPG_GAMECORE_CHALLENGEBOSSGROUPEXTRACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F61C580)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeBossGroupExtraConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13392u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffList2 = 0x10u;
    static constexpr ::std::size_t kField_ThemeIconPicPath = 0x18u;
    static constexpr ::std::size_t kField_BossPositionPrefabPath2 = 0x20u;
    static constexpr ::std::size_t kField_ThemePosterTabPicPath = 0x28u;
    static constexpr ::std::size_t kField_BossPositionDetailPrefabPath3 = 0x30u;
    static constexpr ::std::size_t kField_BossPositionPrefabPath1 = 0x38u;
    static constexpr ::std::size_t kField_BuffList1 = 0x40u;
    static constexpr ::std::size_t kField_BuffList3 = 0x48u;
    static constexpr ::std::size_t kField_BossPositionEntrancePrefabPath3 = 0x50u;
    static constexpr ::std::size_t kField_GroupID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F61CD50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F61C580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossGroupExtraConfigRow_TypeDefinitionIndex = 13392u;
#pragma pack(push, 1)
class ChallengeBossGroupExtraConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BuffList2; // 0x10
    ::System::String* ThemeIconPicPath; // 0x18
    ::System::String* BossPositionPrefabPath2; // 0x20
    ::System::String* ThemePosterTabPicPath; // 0x28
    ::System::String* BossPositionDetailPrefabPath3; // 0x30
    ::System::String* BossPositionPrefabPath1; // 0x38
    ::Il2CppArray<::System::UInt32>* BuffList1; // 0x40
    ::Il2CppArray<::System::UInt32>* BuffList3; // 0x48
    ::System::String* BossPositionEntrancePrefabPath3; // 0x50
    ::System::UInt32 GroupID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F61CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEBOSSGROUPEXTRACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEBOSSGROUPEXTRACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeBossGroupExtraConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F61C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeBossGroupExtraConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEBOSSGROUPEXTRACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeBossGroupExtraConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEBOSSGROUPEXTRACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossGroupExtraConfigRow) == 0x60, "ChallengeBossGroupExtraConfigRow size mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, BuffList2) == 0x10, "ChallengeBossGroupExtraConfigRow.BuffList2 offset mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, ThemeIconPicPath) == 0x18, "ChallengeBossGroupExtraConfigRow.ThemeIconPicPath offset mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, BossPositionPrefabPath2) == 0x20, "ChallengeBossGroupExtraConfigRow.BossPositionPrefabPath2 offset mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, ThemePosterTabPicPath) == 0x28, "ChallengeBossGroupExtraConfigRow.ThemePosterTabPicPath offset mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, BossPositionDetailPrefabPath3) == 0x30, "ChallengeBossGroupExtraConfigRow.BossPositionDetailPrefabPath3 offset mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, BossPositionPrefabPath1) == 0x38, "ChallengeBossGroupExtraConfigRow.BossPositionPrefabPath1 offset mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, BuffList1) == 0x40, "ChallengeBossGroupExtraConfigRow.BuffList1 offset mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, BuffList3) == 0x48, "ChallengeBossGroupExtraConfigRow.BuffList3 offset mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, BossPositionEntrancePrefabPath3) == 0x50, "ChallengeBossGroupExtraConfigRow.BossPositionEntrancePrefabPath3 offset mismatch");
static_assert(offsetof(ChallengeBossGroupExtraConfigRow, GroupID) == 0x58, "ChallengeBossGroupExtraConfigRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
