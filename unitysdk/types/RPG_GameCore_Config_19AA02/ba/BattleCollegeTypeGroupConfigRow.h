#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLECOLLEGETYPEGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5129B0)
#define RPG_GAMECORE_BATTLECOLLEGETYPEGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F5126C0)

namespace RPG::GameCore {
namespace offsets {
struct BattleCollegeTypeGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13278u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabIconPath = 0x10u;
    static constexpr ::std::size_t kField_BackGroundImagePath = 0x18u;
    static constexpr ::std::size_t kField_UnlockConditions = 0x20u;
    static constexpr ::std::size_t kField_BattleCollegeTypeGroupIDTitle = 0x28u;
    static constexpr ::std::size_t kField_BattleCollegeTypeGroupID = 0x38u;
    static constexpr ::std::size_t kField_IsAdvanced = 0x3Cu;
    static constexpr ::std::size_t kField_RewardID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5129B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F5126C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCollegeTypeGroupConfigRow_TypeDefinitionIndex = 13278u;
#pragma pack(push, 1)
class BattleCollegeTypeGroupConfigRow : public ::Il2CppObject {
public:
    ::System::String* TabIconPath; // 0x10
    ::System::String* BackGroundImagePath; // 0x18
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockConditions; // 0x20
    ::RPG::Client::TextID BattleCollegeTypeGroupIDTitle; // 0x28
    ::System::UInt32 BattleCollegeTypeGroupID; // 0x38
    ::System::Boolean IsAdvanced; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 RewardID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5129B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGETYPEGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGETYPEGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeTypeGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F5126C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCollegeTypeGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOLLEGETYPEGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCollegeTypeGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOLLEGETYPEGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCollegeTypeGroupConfigRow) == 0x48, "BattleCollegeTypeGroupConfigRow size mismatch");
static_assert(offsetof(BattleCollegeTypeGroupConfigRow, TabIconPath) == 0x10, "BattleCollegeTypeGroupConfigRow.TabIconPath offset mismatch");
static_assert(offsetof(BattleCollegeTypeGroupConfigRow, BackGroundImagePath) == 0x18, "BattleCollegeTypeGroupConfigRow.BackGroundImagePath offset mismatch");
static_assert(offsetof(BattleCollegeTypeGroupConfigRow, UnlockConditions) == 0x20, "BattleCollegeTypeGroupConfigRow.UnlockConditions offset mismatch");
static_assert(offsetof(BattleCollegeTypeGroupConfigRow, BattleCollegeTypeGroupIDTitle) == 0x28, "BattleCollegeTypeGroupConfigRow.BattleCollegeTypeGroupIDTitle offset mismatch");
static_assert(offsetof(BattleCollegeTypeGroupConfigRow, BattleCollegeTypeGroupID) == 0x38, "BattleCollegeTypeGroupConfigRow.BattleCollegeTypeGroupID offset mismatch");
static_assert(offsetof(BattleCollegeTypeGroupConfigRow, IsAdvanced) == 0x3C, "BattleCollegeTypeGroupConfigRow.IsAdvanced offset mismatch");
static_assert(offsetof(BattleCollegeTypeGroupConfigRow, RewardID) == 0x40, "BattleCollegeTypeGroupConfigRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
