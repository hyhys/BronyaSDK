#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesEventType.h"

#define RPG_GAMECORE_PLANETFESEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E9450)
#define RPG_GAMECORE_PLANETFESEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E91D0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12654u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_StayInterval = 0x18u;
    static constexpr ::std::size_t kField_InitialAppearCD = 0x1Cu;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_ReenterAppearCD = 0x24u;
    static constexpr ::std::size_t kField_FailRecurCD = 0x28u;
    static constexpr ::std::size_t kField_RecurCD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E9450u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E91D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesEventRow_TypeDefinitionIndex = 12654u;
#pragma pack(push, 1)
class PlanetFesEventRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
    ::System::UInt32 StayInterval; // 0x18
    ::System::UInt32 InitialAppearCD; // 0x1C
    ::RPG::GameCore::PlanetFesEventType ID; // 0x20
    ::System::UInt32 ReenterAppearCD; // 0x24
    ::System::UInt32 FailRecurCD; // 0x28
    ::System::UInt32 RecurCD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesEventRow) == 0x30, "PlanetFesEventRow size mismatch");
static_assert(offsetof(PlanetFesEventRow, UnlockIDList) == 0x10, "PlanetFesEventRow.UnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesEventRow, StayInterval) == 0x18, "PlanetFesEventRow.StayInterval offset mismatch");
static_assert(offsetof(PlanetFesEventRow, InitialAppearCD) == 0x1C, "PlanetFesEventRow.InitialAppearCD offset mismatch");
static_assert(offsetof(PlanetFesEventRow, ID) == 0x20, "PlanetFesEventRow.ID offset mismatch");
static_assert(offsetof(PlanetFesEventRow, ReenterAppearCD) == 0x24, "PlanetFesEventRow.ReenterAppearCD offset mismatch");
static_assert(offsetof(PlanetFesEventRow, FailRecurCD) == 0x28, "PlanetFesEventRow.FailRecurCD offset mismatch");
static_assert(offsetof(PlanetFesEventRow, RecurCD) == 0x2C, "PlanetFesEventRow.RecurCD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
