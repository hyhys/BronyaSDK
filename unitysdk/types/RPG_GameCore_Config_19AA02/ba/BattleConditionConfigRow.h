#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLECONDITIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F513E60)
#define RPG_GAMECORE_BATTLECONDITIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F513700)

namespace RPG::GameCore {
namespace offsets {
struct BattleConditionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13282u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityName = 0x10u;
    static constexpr ::std::size_t kField_ConditionDes = 0x18u;
    static constexpr ::std::size_t kField_TargetParam = 0x28u;
    static constexpr ::std::size_t kField_IsShowProgress = 0x2Cu;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_WinOrLose = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F513E60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F513700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleConditionConfigRow_TypeDefinitionIndex = 13282u;
#pragma pack(push, 1)
class BattleConditionConfigRow : public ::Il2CppObject {
public:
    ::System::String* AbilityName; // 0x10
    ::RPG::Client::TextID ConditionDes; // 0x18
    ::System::UInt32 TargetParam; // 0x28
    ::System::UInt32 IsShowProgress; // 0x2C
    ::System::UInt32 ID; // 0x30
    ::System::Boolean WinOrLose; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F513E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECONDITIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECONDITIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleConditionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F513700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleConditionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECONDITIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleConditionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECONDITIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleConditionConfigRow) == 0x38, "BattleConditionConfigRow size mismatch");
static_assert(offsetof(BattleConditionConfigRow, AbilityName) == 0x10, "BattleConditionConfigRow.AbilityName offset mismatch");
static_assert(offsetof(BattleConditionConfigRow, ConditionDes) == 0x18, "BattleConditionConfigRow.ConditionDes offset mismatch");
static_assert(offsetof(BattleConditionConfigRow, TargetParam) == 0x28, "BattleConditionConfigRow.TargetParam offset mismatch");
static_assert(offsetof(BattleConditionConfigRow, IsShowProgress) == 0x2C, "BattleConditionConfigRow.IsShowProgress offset mismatch");
static_assert(offsetof(BattleConditionConfigRow, ID) == 0x30, "BattleConditionConfigRow.ID offset mismatch");
static_assert(offsetof(BattleConditionConfigRow, WinOrLose) == 0x34, "BattleConditionConfigRow.WinOrLose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
