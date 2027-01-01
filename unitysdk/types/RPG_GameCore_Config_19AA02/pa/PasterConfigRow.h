#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TravelBrochurePasterType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PASTERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B62B0)
#define RPG_GAMECORE_PASTERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9B4B60)

namespace RPG::GameCore {
namespace offsets {
struct PasterConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15897u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextPasterPrefab = 0x10u;
    static constexpr ::std::size_t kField_TravelBrochureID = 0x18u;
    static constexpr ::std::size_t kField_PasterTextmap = 0x20u;
    static constexpr ::std::size_t kField_PasterUnlockDesc = 0x30u;
    static constexpr ::std::size_t kField_DefaultUnlock = 0x40u;
    static constexpr ::std::size_t kField_Type = 0x44u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::size_t kField_IncreaseCompletion = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B62B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9B4B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PasterConfigRow_TypeDefinitionIndex = 15897u;
#pragma pack(push, 1)
class PasterConfigRow : public ::Il2CppObject {
public:
    ::System::String* TextPasterPrefab; // 0x10
    ::Il2CppArray<::System::UInt32>* TravelBrochureID; // 0x18
    ::RPG::Client::TextID PasterTextmap; // 0x20
    ::RPG::Client::TextID PasterUnlockDesc; // 0x30
    ::System::Boolean DefaultUnlock; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::GameCore::TravelBrochurePasterType Type; // 0x44
    ::System::UInt32 ID; // 0x48
    ::System::UInt32 IncreaseCompletion; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PASTERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PASTERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PasterConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9B4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PasterConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PASTERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PasterConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PASTERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PasterConfigRow) == 0x50, "PasterConfigRow size mismatch");
static_assert(offsetof(PasterConfigRow, TextPasterPrefab) == 0x10, "PasterConfigRow.TextPasterPrefab offset mismatch");
static_assert(offsetof(PasterConfigRow, TravelBrochureID) == 0x18, "PasterConfigRow.TravelBrochureID offset mismatch");
static_assert(offsetof(PasterConfigRow, PasterTextmap) == 0x20, "PasterConfigRow.PasterTextmap offset mismatch");
static_assert(offsetof(PasterConfigRow, PasterUnlockDesc) == 0x30, "PasterConfigRow.PasterUnlockDesc offset mismatch");
static_assert(offsetof(PasterConfigRow, DefaultUnlock) == 0x40, "PasterConfigRow.DefaultUnlock offset mismatch");
static_assert(offsetof(PasterConfigRow, Type) == 0x44, "PasterConfigRow.Type offset mismatch");
static_assert(offsetof(PasterConfigRow, ID) == 0x48, "PasterConfigRow.ID offset mismatch");
static_assert(offsetof(PasterConfigRow, IncreaseCompletion) == 0x4C, "PasterConfigRow.IncreaseCompletion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
