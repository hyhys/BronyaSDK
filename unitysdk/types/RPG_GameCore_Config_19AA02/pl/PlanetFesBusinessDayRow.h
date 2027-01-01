#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESBUSINESSDAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E86D0)
#define RPG_GAMECORE_PLANETFESBUSINESSDAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E7ED0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesBusinessDayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12649u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NaturalDay = 0x10u;
    static constexpr ::std::size_t kField_BusinessDay = 0x14u;
    static constexpr ::std::size_t kField_MiddleBonusNum = 0x18u;
    static constexpr ::std::size_t kField_AvatarEventNum = 0x1Cu;
    static constexpr ::std::size_t kField_PamNum = 0x20u;
    static constexpr ::std::size_t kField_GameNum = 0x24u;
    static constexpr ::std::size_t kField_StartText = 0x28u;
    static constexpr ::std::size_t kField_LargeBonusNum = 0x38u;
    static constexpr ::std::size_t kField_LittleBonusNum = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E86D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E7ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesBusinessDayRow_TypeDefinitionIndex = 12649u;
#pragma pack(push, 1)
class PlanetFesBusinessDayRow : public ::Il2CppObject {
public:
    ::System::UInt32 NaturalDay; // 0x10
    ::System::UInt32 BusinessDay; // 0x14
    ::System::UInt32 MiddleBonusNum; // 0x18
    ::System::UInt32 AvatarEventNum; // 0x1C
    ::System::UInt32 PamNum; // 0x20
    ::System::UInt32 GameNum; // 0x24
    ::RPG::Client::TextID StartText; // 0x28
    ::System::UInt32 LargeBonusNum; // 0x38
    ::System::UInt32 LittleBonusNum; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESBUSINESSDAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESBUSINESSDAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesBusinessDayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesBusinessDayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESBUSINESSDAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesBusinessDayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESBUSINESSDAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesBusinessDayRow) == 0x40, "PlanetFesBusinessDayRow size mismatch");
static_assert(offsetof(PlanetFesBusinessDayRow, NaturalDay) == 0x10, "PlanetFesBusinessDayRow.NaturalDay offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayRow, BusinessDay) == 0x14, "PlanetFesBusinessDayRow.BusinessDay offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayRow, MiddleBonusNum) == 0x18, "PlanetFesBusinessDayRow.MiddleBonusNum offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayRow, AvatarEventNum) == 0x1C, "PlanetFesBusinessDayRow.AvatarEventNum offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayRow, PamNum) == 0x20, "PlanetFesBusinessDayRow.PamNum offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayRow, GameNum) == 0x24, "PlanetFesBusinessDayRow.GameNum offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayRow, StartText) == 0x28, "PlanetFesBusinessDayRow.StartText offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayRow, LargeBonusNum) == 0x38, "PlanetFesBusinessDayRow.LargeBonusNum offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayRow, LittleBonusNum) == 0x3C, "PlanetFesBusinessDayRow.LittleBonusNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
