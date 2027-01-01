#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DRINKMAKERDAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F0AD0)
#define RPG_GAMECORE_DRINKMAKERDAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F04B0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerDayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13618u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuestSequenceList = 0x10u;
    static constexpr ::std::size_t kField_FinishDaySubMissionIDList = 0x18u;
    static constexpr ::std::size_t kField_CanStartSubMissionID = 0x20u;
    static constexpr ::std::size_t kField_DayID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F0AD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F04B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerDayRow_TypeDefinitionIndex = 13618u;
#pragma pack(push, 1)
class DrinkMakerDayRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* GuestSequenceList; // 0x10
    ::Il2CppArray<::System::UInt32>* FinishDaySubMissionIDList; // 0x18
    ::System::UInt32 CanStartSubMissionID; // 0x20
    ::System::UInt32 DayID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerDayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerDayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerDayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerDayRow) == 0x28, "DrinkMakerDayRow size mismatch");
static_assert(offsetof(DrinkMakerDayRow, GuestSequenceList) == 0x10, "DrinkMakerDayRow.GuestSequenceList offset mismatch");
static_assert(offsetof(DrinkMakerDayRow, FinishDaySubMissionIDList) == 0x18, "DrinkMakerDayRow.FinishDaySubMissionIDList offset mismatch");
static_assert(offsetof(DrinkMakerDayRow, CanStartSubMissionID) == 0x20, "DrinkMakerDayRow.CanStartSubMissionID offset mismatch");
static_assert(offsetof(DrinkMakerDayRow, DayID) == 0x24, "DrinkMakerDayRow.DayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
