#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DispelOrder.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DISPELSTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EA9D0)
#define RPG_GAMECORE_DISPELSTATUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6EA990)
#define RPG_GAMECORE_DISPELSTATUS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6EA9F0)

namespace RPG::GameCore {
namespace offsets {
struct DispelStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23754u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_OnlyAlive = 0x20u;
    static constexpr ::std::size_t kField_OnlyCanDispel = 0x21u;
    static constexpr ::std::size_t kField_BuffType = 0x24u;
    static constexpr ::std::size_t kField_BehaviorFlags = 0x28u;
    static constexpr ::std::size_t kField_Numbers = 0x30u;
    static constexpr ::std::size_t kField_Order = 0x38u;
    static constexpr ::std::size_t kField_DispelCountKey = 0x40u;
    static constexpr ::std::size_t kField_Condition = 0x48u;
    static constexpr ::std::size_t kField_IsSilentDispel = 0x50u;
    static constexpr ::std::size_t kField_MuteAllVisualEffect = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EA9D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6EA990u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6EA9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DispelStatus_TypeDefinitionIndex = 23754u;
#pragma pack(push, 1)
class DispelStatus : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean OnlyAlive; // 0x20
    ::System::Boolean OnlyCanDispel; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::EnumStatusType BuffType; // 0x24
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* BehaviorFlags; // 0x28
    ::RPG::GameCore::DynamicFloat* Numbers; // 0x30
    ::RPG::GameCore::DispelOrder Order; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* DispelCountKey; // 0x40
    ::RPG::GameCore::PredicateConfig* Condition; // 0x48
    ::System::Boolean IsSilentDispel; // 0x50
    ::System::Boolean MuteAllVisualEffect; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISPELSTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISPELSTATUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DispelStatus**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6EA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DispelStatus** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISPELSTATUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DispelStatus**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISPELSTATUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DispelStatus*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6EA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DispelStatus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISPELSTATUS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DispelStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISPELSTATUS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DispelStatus) == 0x58, "DispelStatus size mismatch");
static_assert(offsetof(DispelStatus, TargetType) == 0x18, "DispelStatus.TargetType offset mismatch");
static_assert(offsetof(DispelStatus, OnlyAlive) == 0x20, "DispelStatus.OnlyAlive offset mismatch");
static_assert(offsetof(DispelStatus, OnlyCanDispel) == 0x21, "DispelStatus.OnlyCanDispel offset mismatch");
static_assert(offsetof(DispelStatus, BuffType) == 0x24, "DispelStatus.BuffType offset mismatch");
static_assert(offsetof(DispelStatus, BehaviorFlags) == 0x28, "DispelStatus.BehaviorFlags offset mismatch");
static_assert(offsetof(DispelStatus, Numbers) == 0x30, "DispelStatus.Numbers offset mismatch");
static_assert(offsetof(DispelStatus, Order) == 0x38, "DispelStatus.Order offset mismatch");
static_assert(offsetof(DispelStatus, DispelCountKey) == 0x40, "DispelStatus.DispelCountKey offset mismatch");
static_assert(offsetof(DispelStatus, Condition) == 0x48, "DispelStatus.Condition offset mismatch");
static_assert(offsetof(DispelStatus, IsSilentDispel) == 0x50, "DispelStatus.IsSilentDispel offset mismatch");
static_assert(offsetof(DispelStatus, MuteAllVisualEffect) == 0x51, "DispelStatus.MuteAllVisualEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
