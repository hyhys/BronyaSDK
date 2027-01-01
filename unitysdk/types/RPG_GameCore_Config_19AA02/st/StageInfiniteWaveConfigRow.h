#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STAGEINFINITEWAVECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC68450)
#define RPG_GAMECORE_STAGEINFINITEWAVECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC68170)

namespace RPG::GameCore {
namespace offsets {
struct StageInfiniteWaveConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15676u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ability = 0x10u;
    static constexpr ::std::size_t kField_MonsterGroupIDList = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_ClearPreviousAbility = 0x28u;
    static constexpr ::std::size_t kField_MaxTeammateCount = 0x2Cu;
    static constexpr ::std::size_t kField_MaxMonsterCount = 0x30u;
    static constexpr ::std::size_t kField_InfiniteWaveID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC68450u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC68170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageInfiniteWaveConfigRow_TypeDefinitionIndex = 15676u;
#pragma pack(push, 1)
class StageInfiniteWaveConfigRow : public ::Il2CppObject {
public:
    ::System::String* Ability; // 0x10
    ::Il2CppArray<::System::UInt32>* MonsterGroupIDList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::System::Boolean ClearPreviousAbility; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 MaxTeammateCount; // 0x2C
    ::System::Int32 MaxMonsterCount; // 0x30
    ::System::UInt32 InfiniteWaveID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC68450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINFINITEWAVECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINFINITEWAVECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInfiniteWaveConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC68170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageInfiniteWaveConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINFINITEWAVECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInfiniteWaveConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINFINITEWAVECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageInfiniteWaveConfigRow) == 0x38, "StageInfiniteWaveConfigRow size mismatch");
static_assert(offsetof(StageInfiniteWaveConfigRow, Ability) == 0x10, "StageInfiniteWaveConfigRow.Ability offset mismatch");
static_assert(offsetof(StageInfiniteWaveConfigRow, MonsterGroupIDList) == 0x18, "StageInfiniteWaveConfigRow.MonsterGroupIDList offset mismatch");
static_assert(offsetof(StageInfiniteWaveConfigRow, ParamList) == 0x20, "StageInfiniteWaveConfigRow.ParamList offset mismatch");
static_assert(offsetof(StageInfiniteWaveConfigRow, ClearPreviousAbility) == 0x28, "StageInfiniteWaveConfigRow.ClearPreviousAbility offset mismatch");
static_assert(offsetof(StageInfiniteWaveConfigRow, MaxTeammateCount) == 0x2C, "StageInfiniteWaveConfigRow.MaxTeammateCount offset mismatch");
static_assert(offsetof(StageInfiniteWaveConfigRow, MaxMonsterCount) == 0x30, "StageInfiniteWaveConfigRow.MaxMonsterCount offset mismatch");
static_assert(offsetof(StageInfiniteWaveConfigRow, InfiniteWaveID) == 0x34, "StageInfiniteWaveConfigRow.InfiniteWaveID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
