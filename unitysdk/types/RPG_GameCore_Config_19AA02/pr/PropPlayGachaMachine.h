#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPPLAYGACHAMACHINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA415E0)
#define RPG_GAMECORE_PROPPLAYGACHAMACHINE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA41580)
#define RPG_GAMECORE_PROPPLAYGACHAMACHINE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA41610)

namespace RPG::GameCore {
namespace offsets {
struct PropPlayGachaMachine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23007u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_RollShopId = 0x20u;
    static constexpr ::std::size_t kField_IsTigerMachine = 0x28u;
    static constexpr ::std::size_t kField_RewardCallback = 0x30u;
    static constexpr ::std::size_t kField_OnUIExit = 0x38u;
    static constexpr ::std::size_t kField_OnGachaCloseUI = 0x40u;
    static constexpr ::std::size_t kField_GachaAnimDelay = 0x48u;
    static constexpr ::std::size_t kField_IsRandomReward = 0x4Cu;
    static constexpr ::std::size_t kField_RewardGrade = 0x50u;
    static constexpr ::std::size_t kField_IsRandomSlotNum = 0x54u;
    static constexpr ::std::size_t kField_SlotNum = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA415E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA41580u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA41610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropPlayGachaMachine_TypeDefinitionIndex = 23007u;
#pragma pack(push, 1)
class PropPlayGachaMachine : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* RollShopId; // 0x20
    ::System::Boolean IsTigerMachine; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* RewardCallback; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUIExit; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnGachaCloseUI; // 0x40
    ::System::Single GachaAnimDelay; // 0x48
    ::System::Boolean IsRandomReward; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Int32 RewardGrade; // 0x50
    ::System::Boolean IsRandomSlotNum; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Int32 SlotNum; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA415E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPPLAYGACHAMACHINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPPLAYGACHAMACHINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPlayGachaMachine**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA41580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropPlayGachaMachine** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPPLAYGACHAMACHINE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPlayGachaMachine**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPPLAYGACHAMACHINE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPlayGachaMachine*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA41610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropPlayGachaMachine* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPPLAYGACHAMACHINE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropPlayGachaMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPPLAYGACHAMACHINE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropPlayGachaMachine) == 0x60, "PropPlayGachaMachine size mismatch");
static_assert(offsetof(PropPlayGachaMachine, TargetType) == 0x18, "PropPlayGachaMachine.TargetType offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, RollShopId) == 0x20, "PropPlayGachaMachine.RollShopId offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, IsTigerMachine) == 0x28, "PropPlayGachaMachine.IsTigerMachine offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, RewardCallback) == 0x30, "PropPlayGachaMachine.RewardCallback offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, OnUIExit) == 0x38, "PropPlayGachaMachine.OnUIExit offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, OnGachaCloseUI) == 0x40, "PropPlayGachaMachine.OnGachaCloseUI offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, GachaAnimDelay) == 0x48, "PropPlayGachaMachine.GachaAnimDelay offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, IsRandomReward) == 0x4C, "PropPlayGachaMachine.IsRandomReward offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, RewardGrade) == 0x50, "PropPlayGachaMachine.RewardGrade offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, IsRandomSlotNum) == 0x54, "PropPlayGachaMachine.IsRandomSlotNum offset mismatch");
static_assert(offsetof(PropPlayGachaMachine, SlotNum) == 0x58, "PropPlayGachaMachine.SlotNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
