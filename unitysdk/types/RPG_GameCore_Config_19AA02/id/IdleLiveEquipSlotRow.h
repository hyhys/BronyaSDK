#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveEquipType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEEQUIPSLOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F868130)
#define RPG_GAMECORE_IDLELIVEEQUIPSLOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F867F10)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveEquipSlotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12173u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F868130u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F867F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipSlotRow_TypeDefinitionIndex = 12173u;
#pragma pack(push, 1)
class IdleLiveEquipSlotRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::UInt32 UnlockID; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::RPG::GameCore::IdleLiveEquipType Type; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Title; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F868130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPSLOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPSLOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipSlotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F867F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveEquipSlotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPSLOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipSlotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPSLOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipSlotRow) == 0x38, "IdleLiveEquipSlotRow size mismatch");
static_assert(offsetof(IdleLiveEquipSlotRow, ImagePath) == 0x10, "IdleLiveEquipSlotRow.ImagePath offset mismatch");
static_assert(offsetof(IdleLiveEquipSlotRow, UnlockID) == 0x18, "IdleLiveEquipSlotRow.UnlockID offset mismatch");
static_assert(offsetof(IdleLiveEquipSlotRow, ID) == 0x1C, "IdleLiveEquipSlotRow.ID offset mismatch");
static_assert(offsetof(IdleLiveEquipSlotRow, Type) == 0x20, "IdleLiveEquipSlotRow.Type offset mismatch");
static_assert(offsetof(IdleLiveEquipSlotRow, Title) == 0x28, "IdleLiveEquipSlotRow.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
