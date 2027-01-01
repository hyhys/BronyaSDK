#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xF641EF0)
#define RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0xF641D30)
#define RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CACHE_OFFSET UNITYSDK_OFFSET(0xF641F50)
#define RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CREATEPLAYMISSIONTALKCONFIG_OFFSET UNITYSDK_OFFSET(0xF64DA30)

namespace RPG::Client {
namespace offsets {
struct TalkModule__MissionTalkCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71181u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkSentenceIDs = 0x10u;
    static constexpr ::std::size_t kField_SubMissionID = 0x18u;
    static constexpr ::std::size_t kField_CurIndex = 0x1Cu;
    static constexpr ::std::size_t kField_CurFloorID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF641EF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF641D30u;
    static constexpr ::std::uintptr_t kRva_Cache = 0xF641F50u;
    static constexpr ::std::uintptr_t kRva_CreatePlayMissionTalkConfig = 0xF64DA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkModule__MissionTalkCache_TypeDefinitionIndex = 71181u;
#pragma pack(push, 1)
class TalkModule__MissionTalkCache : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* TalkSentenceIDs; // 0x10
    ::System::UInt32 SubMissionID; // 0x18
    ::System::UInt32 CurIndex; // 0x1C
    ::System::UInt32 CurFloorID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF641EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF641D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cache = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Cache { static constexpr ::std::uintptr_t rva = 0xF641F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cache"; using Fn = Fn_Cache; };
    ::System::Void Cache(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CACHE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreatePlayMissionTalkConfig = ::RPG::GameCore::PlayMissionTalk* (*)(void*, const ::MethodInfo*);
    struct Hook_CreatePlayMissionTalkConfig { static constexpr ::std::uintptr_t rva = 0xF64DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayMissionTalkConfig"; using Fn = Fn_CreatePlayMissionTalkConfig; };
    ::RPG::GameCore::PlayMissionTalk* CreatePlayMissionTalkConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CREATEPLAYMISSIONTALKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlayMissionTalk* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_MISSIONTALKCACHE_CREATEPLAYMISSIONTALKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkModule__MissionTalkCache) == 0x28, "TalkModule__MissionTalkCache size mismatch");
static_assert(offsetof(TalkModule__MissionTalkCache, TalkSentenceIDs) == 0x10, "TalkModule__MissionTalkCache.TalkSentenceIDs offset mismatch");
static_assert(offsetof(TalkModule__MissionTalkCache, SubMissionID) == 0x18, "TalkModule__MissionTalkCache.SubMissionID offset mismatch");
static_assert(offsetof(TalkModule__MissionTalkCache, CurIndex) == 0x1C, "TalkModule__MissionTalkCache.CurIndex offset mismatch");
static_assert(offsetof(TalkModule__MissionTalkCache, CurFloorID) == 0x20, "TalkModule__MissionTalkCache.CurFloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
