#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournRoomType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournVariantType.h"

#define RPG_GAMECORE_ROGUETOURNROOMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFA710)
#define RPG_GAMECORE_ROGUETOURNROOMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFA540)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournRoomRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15486u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TournMode = 0x10u;
    static constexpr ::std::size_t kField_VariantType = 0x14u;
    static constexpr ::std::size_t kField_RogueRoomType = 0x18u;
    static constexpr ::std::size_t kField_RogueRoomID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFA710u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFA540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournRoomRow_TypeDefinitionIndex = 15486u;
#pragma pack(push, 1)
class RogueTournRoomRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournMode TournMode; // 0x10
    ::RPG::GameCore::RogueTournVariantType VariantType; // 0x14
    ::RPG::GameCore::RogueTournRoomType RogueRoomType; // 0x18
    ::System::UInt32 RogueRoomID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNROOMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNROOMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournRoomRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournRoomRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNROOMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournRoomRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNROOMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournRoomRow) == 0x20, "RogueTournRoomRow size mismatch");
static_assert(offsetof(RogueTournRoomRow, TournMode) == 0x10, "RogueTournRoomRow.TournMode offset mismatch");
static_assert(offsetof(RogueTournRoomRow, VariantType) == 0x14, "RogueTournRoomRow.VariantType offset mismatch");
static_assert(offsetof(RogueTournRoomRow, RogueRoomType) == 0x18, "RogueTournRoomRow.RogueRoomType offset mismatch");
static_assert(offsetof(RogueTournRoomRow, RogueRoomID) == 0x1C, "RogueTournRoomRow.RogueRoomID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
