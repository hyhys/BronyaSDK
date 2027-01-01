#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86C7B0)
#define RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86C500)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveSpEquipSlotRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12186u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_TeamSlot = 0x18u;
    static constexpr ::std::size_t kField_Title = 0x20u;
    static constexpr ::std::size_t kField_UnlockHint = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_UnlockID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86C7B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86C500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSpEquipSlotRow_TypeDefinitionIndex = 12186u;
#pragma pack(push, 1)
class IdleLiveSpEquipSlotRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::UInt32 TeamSlot; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Title; // 0x20
    ::RPG::Client::TextID UnlockHint; // 0x30
    ::System::UInt32 ID; // 0x40
    ::System::UInt32 UnlockID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpEquipSlotRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSpEquipSlotRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpEquipSlotRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPEQUIPSLOTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSpEquipSlotRow) == 0x48, "IdleLiveSpEquipSlotRow size mismatch");
static_assert(offsetof(IdleLiveSpEquipSlotRow, ImagePath) == 0x10, "IdleLiveSpEquipSlotRow.ImagePath offset mismatch");
static_assert(offsetof(IdleLiveSpEquipSlotRow, TeamSlot) == 0x18, "IdleLiveSpEquipSlotRow.TeamSlot offset mismatch");
static_assert(offsetof(IdleLiveSpEquipSlotRow, Title) == 0x20, "IdleLiveSpEquipSlotRow.Title offset mismatch");
static_assert(offsetof(IdleLiveSpEquipSlotRow, UnlockHint) == 0x30, "IdleLiveSpEquipSlotRow.UnlockHint offset mismatch");
static_assert(offsetof(IdleLiveSpEquipSlotRow, ID) == 0x40, "IdleLiveSpEquipSlotRow.ID offset mismatch");
static_assert(offsetof(IdleLiveSpEquipSlotRow, UnlockID) == 0x44, "IdleLiveSpEquipSlotRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
