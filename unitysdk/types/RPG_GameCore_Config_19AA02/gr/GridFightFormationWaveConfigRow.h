#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTFORMATIONWAVECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CD260)
#define RPG_GAMECORE_GRIDFIGHTFORMATIONWAVECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CD030)

namespace RPG::GameCore {
namespace offsets {
struct GridFightFormationWaveConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14119u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ability = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_MaxTeammateCount = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_ClearPreviousAbility = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CD260u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CD030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFormationWaveConfigRow_TypeDefinitionIndex = 14119u;
#pragma pack(push, 1)
class GridFightFormationWaveConfigRow : public ::Il2CppObject {
public:
    ::System::String* Ability; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x18
    ::System::UInt32 MaxTeammateCount; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::Boolean ClearPreviousAbility; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTFORMATIONWAVECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTFORMATIONWAVECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightFormationWaveConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightFormationWaveConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTFORMATIONWAVECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightFormationWaveConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTFORMATIONWAVECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFormationWaveConfigRow) == 0x30, "GridFightFormationWaveConfigRow size mismatch");
static_assert(offsetof(GridFightFormationWaveConfigRow, Ability) == 0x10, "GridFightFormationWaveConfigRow.Ability offset mismatch");
static_assert(offsetof(GridFightFormationWaveConfigRow, ParamList) == 0x18, "GridFightFormationWaveConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightFormationWaveConfigRow, MaxTeammateCount) == 0x20, "GridFightFormationWaveConfigRow.MaxTeammateCount offset mismatch");
static_assert(offsetof(GridFightFormationWaveConfigRow, ID) == 0x24, "GridFightFormationWaveConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightFormationWaveConfigRow, ClearPreviousAbility) == 0x28, "GridFightFormationWaveConfigRow.ClearPreviousAbility offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
