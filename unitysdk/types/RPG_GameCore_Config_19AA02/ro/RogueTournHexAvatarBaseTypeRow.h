#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUETOURNHEXAVATARBASETYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF6370)
#define RPG_GAMECORE_ROGUETOURNHEXAVATARBASETYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF5D10)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournHexAvatarBaseTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15553u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarType = 0x10u;
    static constexpr ::std::size_t kField_AvatarDamageType = 0x18u;
    static constexpr ::std::size_t kField_MiracleID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF6370u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF5D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHexAvatarBaseTypeRow_TypeDefinitionIndex = 15553u;
#pragma pack(push, 1)
class RogueTournHexAvatarBaseTypeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* AvatarType; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* AvatarDamageType; // 0x18
    ::System::UInt32 MiracleID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHEXAVATARBASETYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHEXAVATARBASETYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHexAvatarBaseTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournHexAvatarBaseTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHEXAVATARBASETYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHexAvatarBaseTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHEXAVATARBASETYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHexAvatarBaseTypeRow) == 0x28, "RogueTournHexAvatarBaseTypeRow size mismatch");
static_assert(offsetof(RogueTournHexAvatarBaseTypeRow, AvatarType) == 0x10, "RogueTournHexAvatarBaseTypeRow.AvatarType offset mismatch");
static_assert(offsetof(RogueTournHexAvatarBaseTypeRow, AvatarDamageType) == 0x18, "RogueTournHexAvatarBaseTypeRow.AvatarDamageType offset mismatch");
static_assert(offsetof(RogueTournHexAvatarBaseTypeRow, MiracleID) == 0x20, "RogueTournHexAvatarBaseTypeRow.MiracleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
