#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_STANCELEVELEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC74C10)
#define RPG_GAMECORE_STANCELEVELEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC74240)

namespace RPG::GameCore {
namespace offsets {
struct StanceLevelEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15704u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_LevelDifference = 0x14u;
    static constexpr ::std::size_t kField_StanceLevelEffect = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC74C10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC74240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StanceLevelEffectRow_TypeDefinitionIndex = 15704u;
#pragma pack(push, 1)
class StanceLevelEffectRow : public ::Il2CppObject {
public:
    ::System::Int32 ID; // 0x10
    ::System::Int32 LevelDifference; // 0x14
    ::RPG::GameCore::FixPoint StanceLevelEffect; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC74C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STANCELEVELEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STANCELEVELEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StanceLevelEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC74240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StanceLevelEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STANCELEVELEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StanceLevelEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STANCELEVELEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StanceLevelEffectRow) == 0x20, "StanceLevelEffectRow size mismatch");
static_assert(offsetof(StanceLevelEffectRow, ID) == 0x10, "StanceLevelEffectRow.ID offset mismatch");
static_assert(offsetof(StanceLevelEffectRow, LevelDifference) == 0x14, "StanceLevelEffectRow.LevelDifference offset mismatch");
static_assert(offsetof(StanceLevelEffectRow, StanceLevelEffect) == 0x18, "StanceLevelEffectRow.StanceLevelEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
