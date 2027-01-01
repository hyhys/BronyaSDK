#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraPhaseTargetType.h"

#define RPG_GAMECORE_CHIMERAPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66CF50)
#define RPG_GAMECORE_CHIMERAPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66CCF0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraPhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13470u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoundList = 0x10u;
    static constexpr ::std::size_t kField_TargetParam = 0x18u;
    static constexpr ::std::size_t kField_PhaseID = 0x20u;
    static constexpr ::std::size_t kField_NextPhaseID = 0x24u;
    static constexpr ::std::size_t kField_LeaderChariotState = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66CF50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66CCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraPhaseRow_TypeDefinitionIndex = 13470u;
#pragma pack(push, 1)
class ChimeraPhaseRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RoundList; // 0x10
    ::Il2CppArray<::System::UInt32>* TargetParam; // 0x18
    ::System::UInt32 PhaseID; // 0x20
    ::System::UInt32 NextPhaseID; // 0x24
    ::System::Int32 LeaderChariotState; // 0x28
    ::RPG::GameCore::ChimeraPhaseTargetType TargetType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraPhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraPhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraPhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraPhaseRow) == 0x30, "ChimeraPhaseRow size mismatch");
static_assert(offsetof(ChimeraPhaseRow, RoundList) == 0x10, "ChimeraPhaseRow.RoundList offset mismatch");
static_assert(offsetof(ChimeraPhaseRow, TargetParam) == 0x18, "ChimeraPhaseRow.TargetParam offset mismatch");
static_assert(offsetof(ChimeraPhaseRow, PhaseID) == 0x20, "ChimeraPhaseRow.PhaseID offset mismatch");
static_assert(offsetof(ChimeraPhaseRow, NextPhaseID) == 0x24, "ChimeraPhaseRow.NextPhaseID offset mismatch");
static_assert(offsetof(ChimeraPhaseRow, LeaderChariotState) == 0x28, "ChimeraPhaseRow.LeaderChariotState offset mismatch");
static_assert(offsetof(ChimeraPhaseRow, TargetType) == 0x2C, "ChimeraPhaseRow.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
