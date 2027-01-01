#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESAVATAREVENTOPTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E4760)
#define RPG_GAMECORE_PLANETFESAVATAREVENTOPTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E4480)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAvatarEventOptionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12659u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextOptionList = 0x10u;
    static constexpr ::std::size_t kField_ActivityRewardID = 0x18u;
    static constexpr ::std::size_t kField_EventOptionID = 0x1Cu;
    static constexpr ::std::size_t kField_OptionBubbleTalk = 0x20u;
    static constexpr ::std::size_t kField_RewardPoolID = 0x30u;
    static constexpr ::std::size_t kField_EventContent = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E4760u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E4480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarEventOptionRow_TypeDefinitionIndex = 12659u;
#pragma pack(push, 1)
class PlanetFesAvatarEventOptionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NextOptionList; // 0x10
    ::System::UInt32 ActivityRewardID; // 0x18
    ::System::UInt32 EventOptionID; // 0x1C
    ::RPG::Client::TextID OptionBubbleTalk; // 0x20
    ::System::UInt32 RewardPoolID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID EventContent; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATAREVENTOPTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATAREVENTOPTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarEventOptionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAvatarEventOptionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATAREVENTOPTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarEventOptionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATAREVENTOPTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarEventOptionRow) == 0x48, "PlanetFesAvatarEventOptionRow size mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionRow, NextOptionList) == 0x10, "PlanetFesAvatarEventOptionRow.NextOptionList offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionRow, ActivityRewardID) == 0x18, "PlanetFesAvatarEventOptionRow.ActivityRewardID offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionRow, EventOptionID) == 0x1C, "PlanetFesAvatarEventOptionRow.EventOptionID offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionRow, OptionBubbleTalk) == 0x20, "PlanetFesAvatarEventOptionRow.OptionBubbleTalk offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionRow, RewardPoolID) == 0x30, "PlanetFesAvatarEventOptionRow.RewardPoolID offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventOptionRow, EventContent) == 0x38, "PlanetFesAvatarEventOptionRow.EventContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
