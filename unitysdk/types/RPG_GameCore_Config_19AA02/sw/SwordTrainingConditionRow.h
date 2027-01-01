#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwordTrainingConditionType.h"

#define RPG_GAMECORE_SWORDTRAININGCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA2440)
#define RPG_GAMECORE_SWORDTRAININGCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA22B0)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12892u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_CheckType = 0x18u;
    static constexpr ::std::size_t kField_ConditionID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA2440u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA22B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingConditionRow_TypeDefinitionIndex = 12892u;
#pragma pack(push, 1)
class SwordTrainingConditionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::RPG::GameCore::SwordTrainingConditionType CheckType; // 0x18
    ::System::UInt32 ConditionID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGCONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGCONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGCONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGCONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingConditionRow) == 0x20, "SwordTrainingConditionRow size mismatch");
static_assert(offsetof(SwordTrainingConditionRow, ParamList) == 0x10, "SwordTrainingConditionRow.ParamList offset mismatch");
static_assert(offsetof(SwordTrainingConditionRow, CheckType) == 0x18, "SwordTrainingConditionRow.CheckType offset mismatch");
static_assert(offsetof(SwordTrainingConditionRow, ConditionID) == 0x1C, "SwordTrainingConditionRow.ConditionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
