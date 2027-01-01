#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEMIRACLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FACDA90)
#define RPG_GAMECORE_ROGUEMIRACLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FACD330)

namespace RPG::GameCore {
namespace offsets {
struct RogueMiracleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15251u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockHandbookMiracleID = 0x10u;
    static constexpr ::std::size_t kField_MiracleID = 0x14u;
    static constexpr ::std::size_t kField_MiracleEffectDisplayID = 0x18u;
    static constexpr ::std::size_t kField_MiracleDisplayID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FACDA90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FACD330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleRow_TypeDefinitionIndex = 15251u;
#pragma pack(push, 1)
class RogueMiracleRow : public ::Il2CppObject {
public:
    ::System::UInt32 UnlockHandbookMiracleID; // 0x10
    ::System::UInt32 MiracleID; // 0x14
    ::System::UInt32 MiracleEffectDisplayID; // 0x18
    ::System::UInt32 MiracleDisplayID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FACDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMIRACLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMIRACLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMiracleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FACD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMiracleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMIRACLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMiracleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMIRACLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleRow) == 0x20, "RogueMiracleRow size mismatch");
static_assert(offsetof(RogueMiracleRow, UnlockHandbookMiracleID) == 0x10, "RogueMiracleRow.UnlockHandbookMiracleID offset mismatch");
static_assert(offsetof(RogueMiracleRow, MiracleID) == 0x14, "RogueMiracleRow.MiracleID offset mismatch");
static_assert(offsetof(RogueMiracleRow, MiracleEffectDisplayID) == 0x18, "RogueMiracleRow.MiracleEffectDisplayID offset mismatch");
static_assert(offsetof(RogueMiracleRow, MiracleDisplayID) == 0x1C, "RogueMiracleRow.MiracleDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
