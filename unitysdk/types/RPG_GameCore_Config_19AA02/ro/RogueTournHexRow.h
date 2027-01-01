#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"

#define RPG_GAMECORE_ROGUETOURNHEXROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF68B0)
#define RPG_GAMECORE_ROGUETOURNHEXROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF6610)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournHexRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15549u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraEffect = 0x10u;
    static constexpr ::std::size_t kField_AvatarType = 0x18u;
    static constexpr ::std::size_t kField_AvatarDamageType = 0x20u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x28u;
    static constexpr ::std::size_t kField_TournMode = 0x2Cu;
    static constexpr ::std::size_t kField_DisplayID = 0x30u;
    static constexpr ::std::size_t kField_HexID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF68B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF6610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHexRow_TypeDefinitionIndex = 15549u;
#pragma pack(push, 1)
class RogueTournHexRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ExtraEffect; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* AvatarType; // 0x18
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* AvatarDamageType; // 0x20
    ::System::UInt32 MazeBuffID; // 0x28
    ::RPG::GameCore::RogueTournMode TournMode; // 0x2C
    ::System::UInt32 DisplayID; // 0x30
    ::System::UInt32 HexID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHEXROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHEXROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHexRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournHexRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNHEXROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournHexRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNHEXROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHexRow) == 0x38, "RogueTournHexRow size mismatch");
static_assert(offsetof(RogueTournHexRow, ExtraEffect) == 0x10, "RogueTournHexRow.ExtraEffect offset mismatch");
static_assert(offsetof(RogueTournHexRow, AvatarType) == 0x18, "RogueTournHexRow.AvatarType offset mismatch");
static_assert(offsetof(RogueTournHexRow, AvatarDamageType) == 0x20, "RogueTournHexRow.AvatarDamageType offset mismatch");
static_assert(offsetof(RogueTournHexRow, MazeBuffID) == 0x28, "RogueTournHexRow.MazeBuffID offset mismatch");
static_assert(offsetof(RogueTournHexRow, TournMode) == 0x2C, "RogueTournHexRow.TournMode offset mismatch");
static_assert(offsetof(RogueTournHexRow, DisplayID) == 0x30, "RogueTournHexRow.DisplayID offset mismatch");
static_assert(offsetof(RogueTournHexRow, HexID) == 0x34, "RogueTournHexRow.HexID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
