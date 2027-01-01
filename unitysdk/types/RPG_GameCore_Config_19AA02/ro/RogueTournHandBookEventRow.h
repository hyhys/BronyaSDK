#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNHANDBOOKEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF52B0)
#define RPG_GAMECORE_ROGUETOURNHANDBOOKEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF4FA0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournHandBookEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15563u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockNPCProgressIDList = 0x10u;
    static constexpr ::std::size_t kField_ImageID = 0x18u;
    static constexpr ::std::size_t kField_IsUsed = 0x1Cu;
    static constexpr ::std::size_t kField_EventTitle = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_TypeDisplayID = 0x34u;
    static constexpr ::std::size_t kField_EventHandbookID = 0x38u;
    static constexpr ::std::size_t kField_UnlockDisplayID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF52B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF4FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandBookEventRow_TypeDefinitionIndex = 15563u;
#pragma pack(push, 1)
class RogueTournHandBookEventRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::AJMGAPOCNJK*>* UnlockNPCProgressIDList; // 0x10
    ::System::UInt32 ImageID; // 0x18
    ::System::Boolean IsUsed; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::TextID EventTitle; // 0x20
    ::System::UInt32 Priority; // 0x30
    ::System::UInt32 TypeDisplayID; // 0x34
    ::System::UInt32 EventHandbookID; // 0x38
    ::System::UInt32 UnlockDisplayID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHANDBOOKEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHANDBOOKEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHandBookEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournHandBookEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHANDBOOKEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHandBookEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHANDBOOKEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHandBookEventRow) == 0x40, "RogueTournHandBookEventRow size mismatch");
static_assert(offsetof(RogueTournHandBookEventRow, UnlockNPCProgressIDList) == 0x10, "RogueTournHandBookEventRow.UnlockNPCProgressIDList offset mismatch");
static_assert(offsetof(RogueTournHandBookEventRow, ImageID) == 0x18, "RogueTournHandBookEventRow.ImageID offset mismatch");
static_assert(offsetof(RogueTournHandBookEventRow, IsUsed) == 0x1C, "RogueTournHandBookEventRow.IsUsed offset mismatch");
static_assert(offsetof(RogueTournHandBookEventRow, EventTitle) == 0x20, "RogueTournHandBookEventRow.EventTitle offset mismatch");
static_assert(offsetof(RogueTournHandBookEventRow, Priority) == 0x30, "RogueTournHandBookEventRow.Priority offset mismatch");
static_assert(offsetof(RogueTournHandBookEventRow, TypeDisplayID) == 0x34, "RogueTournHandBookEventRow.TypeDisplayID offset mismatch");
static_assert(offsetof(RogueTournHandBookEventRow, EventHandbookID) == 0x38, "RogueTournHandBookEventRow.EventHandbookID offset mismatch");
static_assert(offsetof(RogueTournHandBookEventRow, UnlockDisplayID) == 0x3C, "RogueTournHandBookEventRow.UnlockDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
