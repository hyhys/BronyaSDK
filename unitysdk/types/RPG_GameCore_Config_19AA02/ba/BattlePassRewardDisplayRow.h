#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEPASSREWARDDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5229B0)
#define RPG_GAMECORE_BATTLEPASSREWARDDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F522320)

namespace RPG::GameCore {
namespace offsets {
struct BattlePassRewardDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13311u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardIcon = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_RewardItem = 0x1Cu;
    static constexpr ::std::size_t kField_IsNew = 0x20u;
    static constexpr ::std::size_t kField_NumShow = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5229B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F522320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassRewardDisplayRow_TypeDefinitionIndex = 13311u;
#pragma pack(push, 1)
class BattlePassRewardDisplayRow : public ::Il2CppObject {
public:
    ::System::String* RewardIcon; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 RewardItem; // 0x1C
    ::System::Boolean IsNew; // 0x20
    ::System::Boolean NumShow; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5229B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPASSREWARDDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPASSREWARDDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePassRewardDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F522320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePassRewardDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPASSREWARDDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePassRewardDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPASSREWARDDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassRewardDisplayRow) == 0x28, "BattlePassRewardDisplayRow size mismatch");
static_assert(offsetof(BattlePassRewardDisplayRow, RewardIcon) == 0x10, "BattlePassRewardDisplayRow.RewardIcon offset mismatch");
static_assert(offsetof(BattlePassRewardDisplayRow, ID) == 0x18, "BattlePassRewardDisplayRow.ID offset mismatch");
static_assert(offsetof(BattlePassRewardDisplayRow, RewardItem) == 0x1C, "BattlePassRewardDisplayRow.RewardItem offset mismatch");
static_assert(offsetof(BattlePassRewardDisplayRow, IsNew) == 0x20, "BattlePassRewardDisplayRow.IsNew offset mismatch");
static_assert(offsetof(BattlePassRewardDisplayRow, NumShow) == 0x21, "BattlePassRewardDisplayRow.NumShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
