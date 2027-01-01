#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleScoringDisplayType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SCORINGGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB43F10)
#define RPG_GAMECORE_SCORINGGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB43860)

namespace RPG::GameCore {
namespace offsets {
struct ScoringGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13322u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScoringIDList = 0x10u;
    static constexpr ::std::size_t kField_ScoreName = 0x18u;
    static constexpr ::std::size_t kField_DisplayType = 0x28u;
    static constexpr ::std::size_t kField_ScoringGroupID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB43F10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB43860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScoringGroupRow_TypeDefinitionIndex = 13322u;
#pragma pack(push, 1)
class ScoringGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ScoringIDList; // 0x10
    ::RPG::Client::TextID ScoreName; // 0x18
    ::RPG::GameCore::BattleScoringDisplayType DisplayType; // 0x28
    ::System::UInt32 ScoringGroupID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB43F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCORINGGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCORINGGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScoringGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB43860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScoringGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCORINGGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScoringGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCORINGGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScoringGroupRow) == 0x30, "ScoringGroupRow size mismatch");
static_assert(offsetof(ScoringGroupRow, ScoringIDList) == 0x10, "ScoringGroupRow.ScoringIDList offset mismatch");
static_assert(offsetof(ScoringGroupRow, ScoreName) == 0x18, "ScoringGroupRow.ScoreName offset mismatch");
static_assert(offsetof(ScoringGroupRow, DisplayType) == 0x28, "ScoringGroupRow.DisplayType offset mismatch");
static_assert(offsetof(ScoringGroupRow, ScoringGroupID) == 0x2C, "ScoringGroupRow.ScoringGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
