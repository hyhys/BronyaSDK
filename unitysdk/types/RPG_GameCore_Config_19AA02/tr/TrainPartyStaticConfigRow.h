#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyStaticType.h"

#define RPG_GAMECORE_TRAINPARTYSTATICCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF2960)
#define RPG_GAMECORE_TRAINPARTYSTATICCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF2710)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyStaticConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15855u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_SlotList = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_UseLowLight = 0x28u;
    static constexpr ::std::size_t kField_AreaID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF2960u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF2710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyStaticConfigRow_TypeDefinitionIndex = 15855u;
#pragma pack(push, 1)
class TrainPartyStaticConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* SlotList; // 0x18
    ::RPG::GameCore::TrainPartyStaticType Type; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::Boolean UseLowLight; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 AreaID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSTATICCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSTATICCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyStaticConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyStaticConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSTATICCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyStaticConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSTATICCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyStaticConfigRow) == 0x30, "TrainPartyStaticConfigRow size mismatch");
static_assert(offsetof(TrainPartyStaticConfigRow, IconPath) == 0x10, "TrainPartyStaticConfigRow.IconPath offset mismatch");
static_assert(offsetof(TrainPartyStaticConfigRow, SlotList) == 0x18, "TrainPartyStaticConfigRow.SlotList offset mismatch");
static_assert(offsetof(TrainPartyStaticConfigRow, Type) == 0x20, "TrainPartyStaticConfigRow.Type offset mismatch");
static_assert(offsetof(TrainPartyStaticConfigRow, ID) == 0x24, "TrainPartyStaticConfigRow.ID offset mismatch");
static_assert(offsetof(TrainPartyStaticConfigRow, UseLowLight) == 0x28, "TrainPartyStaticConfigRow.UseLowLight offset mismatch");
static_assert(offsetof(TrainPartyStaticConfigRow, AreaID) == 0x2C, "TrainPartyStaticConfigRow.AreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
