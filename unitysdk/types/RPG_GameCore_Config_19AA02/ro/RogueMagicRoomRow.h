#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicRoomType.h"

#define RPG_GAMECORE_ROGUEMAGICROOMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC6060)
#define RPG_GAMECORE_ROGUEMAGICROOMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC5F20)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicRoomRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15384u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueRoomID = 0x10u;
    static constexpr ::std::size_t kField_RogueRoomType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC6060u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC5F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicRoomRow_TypeDefinitionIndex = 15384u;
#pragma pack(push, 1)
class RogueMagicRoomRow : public ::Il2CppObject {
public:
    ::System::UInt32 RogueRoomID; // 0x10
    ::RPG::GameCore::RogueMagicRoomType RogueRoomType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICROOMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICROOMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicRoomRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicRoomRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICROOMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicRoomRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICROOMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicRoomRow) == 0x18, "RogueMagicRoomRow size mismatch");
static_assert(offsetof(RogueMagicRoomRow, RogueRoomID) == 0x10, "RogueMagicRoomRow.RogueRoomID offset mismatch");
static_assert(offsetof(RogueMagicRoomRow, RogueRoomType) == 0x14, "RogueMagicRoomRow.RogueRoomType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
