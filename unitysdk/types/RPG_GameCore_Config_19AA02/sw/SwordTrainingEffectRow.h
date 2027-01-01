#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwordTrainingEffectType.h"

#define RPG_GAMECORE_SWORDTRAININGEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA26B0)
#define RPG_GAMECORE_SWORDTRAININGEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA2450)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12856u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnhanceActionList = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_Count = 0x20u;
    static constexpr ::std::size_t kField_Condition = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_EffectType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA26B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA2450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingEffectRow_TypeDefinitionIndex = 12856u;
#pragma pack(push, 1)
class SwordTrainingEffectRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EnhanceActionList; // 0x10
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x18
    ::System::UInt32 Count; // 0x20
    ::System::UInt32 Condition; // 0x24
    ::System::UInt32 ID; // 0x28
    ::RPG::GameCore::SwordTrainingEffectType EffectType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingEffectRow) == 0x30, "SwordTrainingEffectRow size mismatch");
static_assert(offsetof(SwordTrainingEffectRow, EnhanceActionList) == 0x10, "SwordTrainingEffectRow.EnhanceActionList offset mismatch");
static_assert(offsetof(SwordTrainingEffectRow, ParamList) == 0x18, "SwordTrainingEffectRow.ParamList offset mismatch");
static_assert(offsetof(SwordTrainingEffectRow, Count) == 0x20, "SwordTrainingEffectRow.Count offset mismatch");
static_assert(offsetof(SwordTrainingEffectRow, Condition) == 0x24, "SwordTrainingEffectRow.Condition offset mismatch");
static_assert(offsetof(SwordTrainingEffectRow, ID) == 0x28, "SwordTrainingEffectRow.ID offset mismatch");
static_assert(offsetof(SwordTrainingEffectRow, EffectType) == 0x2C, "SwordTrainingEffectRow.EffectType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
