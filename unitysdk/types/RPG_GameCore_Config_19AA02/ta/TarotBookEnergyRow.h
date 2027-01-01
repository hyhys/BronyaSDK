#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTBOOKENERGYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCF720)
#define RPG_GAMECORE_TAROTBOOKENERGYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCCF4E0)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookEnergyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15762u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toast = 0x10u;
    static constexpr ::std::size_t kField_IsRepetitive = 0x20u;
    static constexpr ::std::size_t kField_IsSilence = 0x21u;
    static constexpr ::std::size_t kField_SubmissionID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCCF720u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCCF4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookEnergyRow_TypeDefinitionIndex = 15762u;
#pragma pack(push, 1)
class TarotBookEnergyRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Toast; // 0x10
    ::System::Boolean IsRepetitive; // 0x20
    ::System::Boolean IsSilence; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 SubmissionID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCCF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKENERGYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKENERGYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookEnergyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCCF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookEnergyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKENERGYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookEnergyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKENERGYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookEnergyRow) == 0x28, "TarotBookEnergyRow size mismatch");
static_assert(offsetof(TarotBookEnergyRow, Toast) == 0x10, "TarotBookEnergyRow.Toast offset mismatch");
static_assert(offsetof(TarotBookEnergyRow, IsRepetitive) == 0x20, "TarotBookEnergyRow.IsRepetitive offset mismatch");
static_assert(offsetof(TarotBookEnergyRow, IsSilence) == 0x21, "TarotBookEnergyRow.IsSilence offset mismatch");
static_assert(offsetof(TarotBookEnergyRow, SubmissionID) == 0x24, "TarotBookEnergyRow.SubmissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
