#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE6CB580)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_LATESTUPDATEREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6CAA70)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_LATESTUPDATEREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6CAA80)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_MEMORYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6CAA90)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_MEMORYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6CAAA0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_STORYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6CAAB0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_STORYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6CAAC0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_BOSSREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6CAAD0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_BOSSREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE6CAAE0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE6CAAF0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE6CABB0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE6CAC10)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_ONREDDOTREFRESHGUIDE_OFFSET UNITYSDK_OFFSET(0xE6CB020)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_ONREDDOTREFRESHCHALLENGE_OFFSET UNITYSDK_OFFSET(0xE6CB070)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xE6CAB40)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATELATESTUPDATE_OFFSET UNITYSDK_OFFSET(0xE6CB0E0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATESTORY_OFFSET UNITYSDK_OFFSET(0xE6CB2F0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATEMEMORY_OFFSET UNITYSDK_OFFSET(0xE6CB240)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATEBOSS_OFFSET UNITYSDK_OFFSET(0xE6CB3A0)
#define RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATESUBTAB_OFFSET UNITYSDK_OFFSET(0xE6CB450)

namespace RPG::Client {
namespace offsets {
struct HandbookGuideChallengeFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69977u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedDotGuideSubTabIDs = 0x10u;
    static constexpr ::std::size_t kField_ShowLatestUpdateRedDot = 0x18u;
    static constexpr ::std::size_t kField_m_BossRewardCanTake_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_LatestUpdateRewardCanTake_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_StoryRewardCanTake_k_u_BackingField = 0x1Bu;
    static constexpr ::std::size_t kField_m_MemoryRewardCanTake_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6CB580u;
    static constexpr ::std::uintptr_t kRva_get_LatestUpdateRewardCanTake = 0xE6CAA70u;
    static constexpr ::std::uintptr_t kRva_set_LatestUpdateRewardCanTake = 0xE6CAA80u;
    static constexpr ::std::uintptr_t kRva_get_MemoryRewardCanTake = 0xE6CAA90u;
    static constexpr ::std::uintptr_t kRva_set_MemoryRewardCanTake = 0xE6CAAA0u;
    static constexpr ::std::uintptr_t kRva_get_StoryRewardCanTake = 0xE6CAAB0u;
    static constexpr ::std::uintptr_t kRva_set_StoryRewardCanTake = 0xE6CAAC0u;
    static constexpr ::std::uintptr_t kRva_get_BossRewardCanTake = 0xE6CAAD0u;
    static constexpr ::std::uintptr_t kRva_set_BossRewardCanTake = 0xE6CAAE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE6CAAF0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE6CABB0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xE6CAC10u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnRedDotRefreshGuide = 0xE6CB020u;
    static constexpr ::std::uintptr_t kRva_m_OnRedDotRefreshChallenge = 0xE6CB070u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRedDot = 0xE6CAB40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLatestUpdate = 0xE6CB0E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStory = 0xE6CB2F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMemory = 0xE6CB240u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBoss = 0xE6CB3A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSubTab = 0xE6CB450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGuideChallengeFilter_TypeDefinitionIndex = 69977u;
#pragma pack(push, 1)
class HandbookGuideChallengeFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* RedDotGuideSubTabIDs; // 0x10
    ::System::Boolean ShowLatestUpdateRedDot; // 0x18
    ::System::Boolean m_BossRewardCanTake_k_u_BackingField; // 0x19
    ::System::Boolean m_LatestUpdateRewardCanTake_k_u_BackingField; // 0x1A
    ::System::Boolean m_StoryRewardCanTake_k_u_BackingField; // 0x1B
    ::System::Boolean m_MemoryRewardCanTake_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6CB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LatestUpdateRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestUpdateRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE6CAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestUpdateRewardCanTake"; using Fn = Fn_get_LatestUpdateRewardCanTake; };
    ::System::Boolean get_LatestUpdateRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_LATESTUPDATEREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_LATESTUPDATEREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LatestUpdateRewardCanTake = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LatestUpdateRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE6CAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LatestUpdateRewardCanTake"; using Fn = Fn_set_LatestUpdateRewardCanTake; };
    ::System::Void set_LatestUpdateRewardCanTake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_LATESTUPDATEREWARDCANTAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_LATESTUPDATEREWARDCANTAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MemoryRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemoryRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE6CAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemoryRewardCanTake"; using Fn = Fn_get_MemoryRewardCanTake; };
    ::System::Boolean get_MemoryRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_MEMORYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_MEMORYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MemoryRewardCanTake = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MemoryRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE6CAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MemoryRewardCanTake"; using Fn = Fn_set_MemoryRewardCanTake; };
    ::System::Void set_MemoryRewardCanTake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_MEMORYREWARDCANTAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_MEMORYREWARDCANTAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE6CAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryRewardCanTake"; using Fn = Fn_get_StoryRewardCanTake; };
    ::System::Boolean get_StoryRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_STORYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_STORYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryRewardCanTake = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_StoryRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE6CAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryRewardCanTake"; using Fn = Fn_set_StoryRewardCanTake; };
    ::System::Void set_StoryRewardCanTake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_STORYREWARDCANTAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_STORYREWARDCANTAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE6CAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossRewardCanTake"; using Fn = Fn_get_BossRewardCanTake; };
    ::System::Boolean get_BossRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_BOSSREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_GET_BOSSREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossRewardCanTake = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BossRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE6CAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossRewardCanTake"; using Fn = Fn_set_BossRewardCanTake; };
    ::System::Void set_BossRewardCanTake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_BOSSREWARDCANTAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_SET_BOSSREWARDCANTAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE6CAAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE6CABB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE6CAC10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnRedDotRefreshGuide = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRedDotRefreshGuide { static constexpr ::std::uintptr_t rva = 0xE6CB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRedDotRefreshGuide"; using Fn = Fn_m_OnRedDotRefreshGuide; };
    ::System::Void m_OnRedDotRefreshGuide(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_ONREDDOTREFRESHGUIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_ONREDDOTREFRESHGUIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRedDotRefreshChallenge = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRedDotRefreshChallenge { static constexpr ::std::uintptr_t rva = 0xE6CB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRedDotRefreshChallenge"; using Fn = Fn_m_OnRedDotRefreshChallenge; };
    ::System::Void m_OnRedDotRefreshChallenge(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_ONREDDOTREFRESHCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_ONREDDOTREFRESHCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRedDot { static constexpr ::std::uintptr_t rva = 0xE6CAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRedDot"; using Fn = Fn_m_UpdateRedDot; };
    ::System::Void m_UpdateRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATEREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLatestUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLatestUpdate { static constexpr ::std::uintptr_t rva = 0xE6CB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLatestUpdate"; using Fn = Fn_m_UpdateLatestUpdate; };
    ::System::Void m_UpdateLatestUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATELATESTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATELATESTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateStory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateStory { static constexpr ::std::uintptr_t rva = 0xE6CB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStory"; using Fn = Fn_m_UpdateStory; };
    ::System::Void m_UpdateStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATESTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATESTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateMemory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMemory { static constexpr ::std::uintptr_t rva = 0xE6CB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMemory"; using Fn = Fn_m_UpdateMemory; };
    ::System::Void m_UpdateMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATEMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATEMEMORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateBoss = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateBoss { static constexpr ::std::uintptr_t rva = 0xE6CB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBoss"; using Fn = Fn_m_UpdateBoss; };
    ::System::Void m_UpdateBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATEBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATEBOSS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateSubTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSubTab { static constexpr ::std::uintptr_t rva = 0xE6CB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSubTab"; using Fn = Fn_m_UpdateSubTab; };
    ::System::Void m_UpdateSubTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATESUBTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDECHALLENGEFILTER_UPDATESUBTAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGuideChallengeFilter) == 0x20, "HandbookGuideChallengeFilter size mismatch");
static_assert(offsetof(HandbookGuideChallengeFilter, RedDotGuideSubTabIDs) == 0x10, "HandbookGuideChallengeFilter.RedDotGuideSubTabIDs offset mismatch");
static_assert(offsetof(HandbookGuideChallengeFilter, ShowLatestUpdateRedDot) == 0x18, "HandbookGuideChallengeFilter.ShowLatestUpdateRedDot offset mismatch");
static_assert(offsetof(HandbookGuideChallengeFilter, m_BossRewardCanTake_k_u_BackingField) == 0x19, "HandbookGuideChallengeFilter.m_BossRewardCanTake_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGuideChallengeFilter, m_LatestUpdateRewardCanTake_k_u_BackingField) == 0x1A, "HandbookGuideChallengeFilter.m_LatestUpdateRewardCanTake_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGuideChallengeFilter, m_StoryRewardCanTake_k_u_BackingField) == 0x1B, "HandbookGuideChallengeFilter.m_StoryRewardCanTake_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookGuideChallengeFilter, m_MemoryRewardCanTake_k_u_BackingField) == 0x1C, "HandbookGuideChallengeFilter.m_MemoryRewardCanTake_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
