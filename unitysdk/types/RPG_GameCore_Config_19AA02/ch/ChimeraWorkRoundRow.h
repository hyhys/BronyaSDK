#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERAWORKROUNDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F670740)
#define RPG_GAMECORE_CHIMERAWORKROUNDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6703C0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraWorkRoundRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13457u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ArrangeHintImage = 0x10u;
    static constexpr ::std::size_t kField_WorkList = 0x18u;
    static constexpr ::std::size_t kField_OptionList = 0x20u;
    static constexpr ::std::size_t kField_RecommendedArrangementPresets = 0x28u;
    static constexpr ::std::size_t kField_NewChimeraList = 0x30u;
    static constexpr ::std::size_t kField_IsSSR = 0x38u;
    static constexpr ::std::size_t kField_RoundID = 0x3Cu;
    static constexpr ::std::size_t kField_DisplayTeamID = 0x40u;
    static constexpr ::std::size_t kField_WarningText = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F670740u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6703C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkRoundRow_TypeDefinitionIndex = 13457u;
#pragma pack(push, 1)
class ChimeraWorkRoundRow : public ::Il2CppObject {
public:
    ::System::String* ArrangeHintImage; // 0x10
    ::Il2CppArray<::System::UInt32>* WorkList; // 0x18
    ::Il2CppArray<::System::UInt32>* OptionList; // 0x20
    ::Il2CppArray<::System::UInt32>* RecommendedArrangementPresets; // 0x28
    ::Il2CppArray<::System::UInt32>* NewChimeraList; // 0x30
    ::System::Boolean IsSSR; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 RoundID; // 0x3C
    ::System::UInt32 DisplayTeamID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID WarningText; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F670740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKROUNDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKROUNDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkRoundRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6703C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraWorkRoundRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAWORKROUNDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraWorkRoundRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAWORKROUNDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkRoundRow) == 0x58, "ChimeraWorkRoundRow size mismatch");
static_assert(offsetof(ChimeraWorkRoundRow, ArrangeHintImage) == 0x10, "ChimeraWorkRoundRow.ArrangeHintImage offset mismatch");
static_assert(offsetof(ChimeraWorkRoundRow, WorkList) == 0x18, "ChimeraWorkRoundRow.WorkList offset mismatch");
static_assert(offsetof(ChimeraWorkRoundRow, OptionList) == 0x20, "ChimeraWorkRoundRow.OptionList offset mismatch");
static_assert(offsetof(ChimeraWorkRoundRow, RecommendedArrangementPresets) == 0x28, "ChimeraWorkRoundRow.RecommendedArrangementPresets offset mismatch");
static_assert(offsetof(ChimeraWorkRoundRow, NewChimeraList) == 0x30, "ChimeraWorkRoundRow.NewChimeraList offset mismatch");
static_assert(offsetof(ChimeraWorkRoundRow, IsSSR) == 0x38, "ChimeraWorkRoundRow.IsSSR offset mismatch");
static_assert(offsetof(ChimeraWorkRoundRow, RoundID) == 0x3C, "ChimeraWorkRoundRow.RoundID offset mismatch");
static_assert(offsetof(ChimeraWorkRoundRow, DisplayTeamID) == 0x40, "ChimeraWorkRoundRow.DisplayTeamID offset mismatch");
static_assert(offsetof(ChimeraWorkRoundRow, WarningText) == 0x48, "ChimeraWorkRoundRow.WarningText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
