#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwordTrainingActionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA0860)
#define RPG_GAMECORE_SWORDTRAININGACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA03F0)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingActionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12865u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionPerformPrefab = 0x10u;
    static constexpr ::std::size_t kField_DisplayEffectHintList = 0x18u;
    static constexpr ::std::size_t kField_ActionImage = 0x20u;
    static constexpr ::std::size_t kField_ActionPlanImage = 0x28u;
    static constexpr ::std::size_t kField_EffectIDList = 0x30u;
    static constexpr ::std::size_t kField_ActionIcon = 0x38u;
    static constexpr ::std::size_t kField_ActionName = 0x40u;
    static constexpr ::std::size_t kField_ActionID = 0x50u;
    static constexpr ::std::size_t kField_ActionLevel = 0x54u;
    static constexpr ::std::size_t kField_ActionSubName = 0x58u;
    static constexpr ::std::size_t kField_ActionType = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA0860u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA03F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingActionRow_TypeDefinitionIndex = 12865u;
#pragma pack(push, 1)
class SwordTrainingActionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* ActionPerformPrefab; // 0x10
    ::Il2CppArray<::RPG::GameCore::SwordTrainingStatusConfig*>* DisplayEffectHintList; // 0x18
    ::System::String* ActionImage; // 0x20
    ::System::String* ActionPlanImage; // 0x28
    ::Il2CppArray<::System::UInt32>* EffectIDList; // 0x30
    ::System::String* ActionIcon; // 0x38
    ::RPG::Client::TextID ActionName; // 0x40
    ::System::UInt32 ActionID; // 0x50
    ::System::UInt32 ActionLevel; // 0x54
    ::RPG::Client::TextID ActionSubName; // 0x58
    ::RPG::GameCore::SwordTrainingActionType ActionType; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingActionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingActionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingActionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingActionRow) == 0x70, "SwordTrainingActionRow size mismatch");
static_assert(offsetof(SwordTrainingActionRow, ActionPerformPrefab) == 0x10, "SwordTrainingActionRow.ActionPerformPrefab offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, DisplayEffectHintList) == 0x18, "SwordTrainingActionRow.DisplayEffectHintList offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, ActionImage) == 0x20, "SwordTrainingActionRow.ActionImage offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, ActionPlanImage) == 0x28, "SwordTrainingActionRow.ActionPlanImage offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, EffectIDList) == 0x30, "SwordTrainingActionRow.EffectIDList offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, ActionIcon) == 0x38, "SwordTrainingActionRow.ActionIcon offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, ActionName) == 0x40, "SwordTrainingActionRow.ActionName offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, ActionID) == 0x50, "SwordTrainingActionRow.ActionID offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, ActionLevel) == 0x54, "SwordTrainingActionRow.ActionLevel offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, ActionSubName) == 0x58, "SwordTrainingActionRow.ActionSubName offset mismatch");
static_assert(offsetof(SwordTrainingActionRow, ActionType) == 0x68, "SwordTrainingActionRow.ActionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
