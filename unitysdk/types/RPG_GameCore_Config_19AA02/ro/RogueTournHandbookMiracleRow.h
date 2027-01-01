#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMiracleCategory.h"

#define RPG_GAMECORE_ROGUETOURNHANDBOOKMIRACLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF5490)
#define RPG_GAMECORE_ROGUETOURNHANDBOOKMIRACLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF52C0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournHandbookMiracleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15555u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockDesc = 0x10u;
    static constexpr ::std::size_t kField_MiracleDisplayID = 0x14u;
    static constexpr ::std::size_t kField_HandbookMiracleID = 0x18u;
    static constexpr ::std::size_t kField_MiracleEffectID = 0x1Cu;
    static constexpr ::std::size_t kField_MiracleCategory = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF5490u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF52C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandbookMiracleRow_TypeDefinitionIndex = 15555u;
#pragma pack(push, 1)
class RogueTournHandbookMiracleRow : public ::Il2CppObject {
public:
    ::System::UInt32 UnlockDesc; // 0x10
    ::System::UInt32 MiracleDisplayID; // 0x14
    ::System::UInt32 HandbookMiracleID; // 0x18
    ::System::UInt32 MiracleEffectID; // 0x1C
    ::RPG::GameCore::RogueMiracleCategory MiracleCategory; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHANDBOOKMIRACLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHANDBOOKMIRACLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHandbookMiracleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournHandbookMiracleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHANDBOOKMIRACLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHandbookMiracleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHANDBOOKMIRACLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHandbookMiracleRow) == 0x28, "RogueTournHandbookMiracleRow size mismatch");
static_assert(offsetof(RogueTournHandbookMiracleRow, UnlockDesc) == 0x10, "RogueTournHandbookMiracleRow.UnlockDesc offset mismatch");
static_assert(offsetof(RogueTournHandbookMiracleRow, MiracleDisplayID) == 0x14, "RogueTournHandbookMiracleRow.MiracleDisplayID offset mismatch");
static_assert(offsetof(RogueTournHandbookMiracleRow, HandbookMiracleID) == 0x18, "RogueTournHandbookMiracleRow.HandbookMiracleID offset mismatch");
static_assert(offsetof(RogueTournHandbookMiracleRow, MiracleEffectID) == 0x1C, "RogueTournHandbookMiracleRow.MiracleEffectID offset mismatch");
static_assert(offsetof(RogueTournHandbookMiracleRow, MiracleCategory) == 0x20, "RogueTournHandbookMiracleRow.MiracleCategory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
