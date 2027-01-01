#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMiracleCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"

#define RPG_GAMECORE_ROGUETOURNMIRACLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF8B50)
#define RPG_GAMECORE_ROGUETOURNMIRACLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF83E0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournMiracleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15547u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiracleDisplayID = 0x10u;
    static constexpr ::std::size_t kField_MiracleCategory = 0x14u;
    static constexpr ::std::size_t kField_MiracleID = 0x18u;
    static constexpr ::std::size_t kField_MiracleEffectID = 0x1Cu;
    static constexpr ::std::size_t kField_HandbookMiracleID = 0x20u;
    static constexpr ::std::size_t kField_TournMode = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF8B50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF83E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournMiracleRow_TypeDefinitionIndex = 15547u;
#pragma pack(push, 1)
class RogueTournMiracleRow : public ::Il2CppObject {
public:
    ::System::UInt32 MiracleDisplayID; // 0x10
    ::RPG::GameCore::RogueMiracleCategory MiracleCategory; // 0x14
    ::System::UInt32 MiracleID; // 0x18
    ::System::UInt32 MiracleEffectID; // 0x1C
    ::System::UInt32 HandbookMiracleID; // 0x20
    ::RPG::GameCore::RogueTournMode TournMode; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNMIRACLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNMIRACLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournMiracleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournMiracleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNMIRACLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournMiracleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNMIRACLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournMiracleRow) == 0x28, "RogueTournMiracleRow size mismatch");
static_assert(offsetof(RogueTournMiracleRow, MiracleDisplayID) == 0x10, "RogueTournMiracleRow.MiracleDisplayID offset mismatch");
static_assert(offsetof(RogueTournMiracleRow, MiracleCategory) == 0x14, "RogueTournMiracleRow.MiracleCategory offset mismatch");
static_assert(offsetof(RogueTournMiracleRow, MiracleID) == 0x18, "RogueTournMiracleRow.MiracleID offset mismatch");
static_assert(offsetof(RogueTournMiracleRow, MiracleEffectID) == 0x1C, "RogueTournMiracleRow.MiracleEffectID offset mismatch");
static_assert(offsetof(RogueTournMiracleRow, HandbookMiracleID) == 0x20, "RogueTournMiracleRow.HandbookMiracleID offset mismatch");
static_assert(offsetof(RogueTournMiracleRow, TournMode) == 0x24, "RogueTournMiracleRow.TournMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
