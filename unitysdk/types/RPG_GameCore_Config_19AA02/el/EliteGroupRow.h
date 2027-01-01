#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ELITEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70DAB0)
#define RPG_GAMECORE_ELITEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F70D2D0)

namespace RPG::GameCore {
namespace offsets {
struct EliteGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14707u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedRatio = 0x10u;
    static constexpr ::std::size_t kField_AttackRatio = 0x18u;
    static constexpr ::std::size_t kField_EliteGroup = 0x20u;
    static constexpr ::std::size_t kField_StanceRatio = 0x28u;
    static constexpr ::std::size_t kField_DefenceRatio = 0x30u;
    static constexpr ::std::size_t kField_HPRatio = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70DAB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F70D2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EliteGroupRow_TypeDefinitionIndex = 14707u;
#pragma pack(push, 1)
class EliteGroupRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint SpeedRatio; // 0x10
    ::RPG::GameCore::FixPoint AttackRatio; // 0x18
    ::System::UInt32 EliteGroup; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::FixPoint StanceRatio; // 0x28
    ::RPG::GameCore::FixPoint DefenceRatio; // 0x30
    ::RPG::GameCore::FixPoint HPRatio; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELITEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELITEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EliteGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F70D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EliteGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELITEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EliteGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELITEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EliteGroupRow) == 0x40, "EliteGroupRow size mismatch");
static_assert(offsetof(EliteGroupRow, SpeedRatio) == 0x10, "EliteGroupRow.SpeedRatio offset mismatch");
static_assert(offsetof(EliteGroupRow, AttackRatio) == 0x18, "EliteGroupRow.AttackRatio offset mismatch");
static_assert(offsetof(EliteGroupRow, EliteGroup) == 0x20, "EliteGroupRow.EliteGroup offset mismatch");
static_assert(offsetof(EliteGroupRow, StanceRatio) == 0x28, "EliteGroupRow.StanceRatio offset mismatch");
static_assert(offsetof(EliteGroupRow, DefenceRatio) == 0x30, "EliteGroupRow.DefenceRatio offset mismatch");
static_assert(offsetof(EliteGroupRow, HPRatio) == 0x38, "EliteGroupRow.HPRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
