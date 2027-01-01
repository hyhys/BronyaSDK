#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERROGUERECORDDATAGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF04FED0)
#define RPG_CLIENT_PLAYERROGUERECORDDATAGROUP_SYNCDATA_OFFSET UNITYSDK_OFFSET(0xF04FBB0)
#define RPG_CLIENT_PLAYERROGUERECORDDATAGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xF04FE60)

namespace RPG::Client {
namespace offsets {
struct PlayerRogueRecordDataGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66918u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TournRogueRecordData = 0x10u;
    static constexpr ::std::size_t kField_ChessRogueRecordData = 0x18u;
    static constexpr ::std::size_t kField_MagicRogueRecordData = 0x20u;
    static constexpr ::std::size_t kField_NousChessRogueRecordData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04FED0u;
    static constexpr ::std::uintptr_t kRva_SyncData = 0xF04FBB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF04FE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerRogueRecordDataGroup_TypeDefinitionIndex = 66918u;
#pragma pack(push, 1)
class PlayerRogueRecordDataGroup : public ::Il2CppObject {
public:
    ::RPG::Client::PlayerRogueTournRecordData* TournRogueRecordData; // 0x10
    ::RPG::Client::PlayerChessRogueRecordData* ChessRogueRecordData; // 0x18
    ::RPG::Client::PlayerMagicRogueRecordData* MagicRogueRecordData; // 0x20
    ::RPG::Client::PlayerNousChessRogueRecordData* NousChessRogueRecordData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERROGUERECORDDATAGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERROGUERECORDDATAGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncData = ::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*);
    struct Hook_SyncData { static constexpr ::std::uintptr_t rva = 0xF04FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData; };
    ::System::Void SyncData(::BGPIHMLLNGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERROGUERECORDDATAGROUP_SYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERROGUERECORDDATAGROUP_SYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlayerRogueRecordDataGroup* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF04FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlayerRogueRecordDataGroup* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERROGUERECORDDATAGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerRogueRecordDataGroup* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERROGUERECORDDATAGROUP_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerRogueRecordDataGroup) == 0x30, "PlayerRogueRecordDataGroup size mismatch");
static_assert(offsetof(PlayerRogueRecordDataGroup, TournRogueRecordData) == 0x10, "PlayerRogueRecordDataGroup.TournRogueRecordData offset mismatch");
static_assert(offsetof(PlayerRogueRecordDataGroup, ChessRogueRecordData) == 0x18, "PlayerRogueRecordDataGroup.ChessRogueRecordData offset mismatch");
static_assert(offsetof(PlayerRogueRecordDataGroup, MagicRogueRecordData) == 0x20, "PlayerRogueRecordDataGroup.MagicRogueRecordData offset mismatch");
static_assert(offsetof(PlayerRogueRecordDataGroup, NousChessRogueRecordData) == 0x28, "PlayerRogueRecordDataGroup.NousChessRogueRecordData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
