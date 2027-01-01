#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_HANDBOOKGUIDEFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE6CE0E0)
#define RPG_CLIENT_HANDBOOKGUIDEFILTER_GET_SHOWGROWTHTARGETNEW_OFFSET UNITYSDK_OFFSET(0xE6CCBB0)
#define RPG_CLIENT_HANDBOOKGUIDEFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xE6CCC50)
#define RPG_CLIENT_HANDBOOKGUIDEFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE6CCD60)
#define RPG_CLIENT_HANDBOOKGUIDEFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xE6CCE00)
#define RPG_CLIENT_HANDBOOKGUIDEFILTER_ONREDDOTREFRESHGUIDE_OFFSET UNITYSDK_OFFSET(0xE6CD1E0)
#define RPG_CLIENT_HANDBOOKGUIDEFILTER_UPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xE6CD230)
#define RPG_CLIENT_HANDBOOKGUIDEFILTER_UPDATEROGUESCOREREWARDGUIDEREDDOT_OFFSET UNITYSDK_OFFSET(0xE6CDB50)
#define RPG_CLIENT_HANDBOOKGUIDEFILTER_UPDATEPRERELEASEAVATARREDDOT_OFFSET UNITYSDK_OFFSET(0xE6CDC20)
#define RPG_CLIENT_HANDBOOKGUIDEFILTER_INITUNSEEN_OFFSET UNITYSDK_OFFSET(0xE6CDD00)

namespace RPG::Client {
namespace offsets {
struct HandbookGuideFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69978u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedDotGuideMainTabIDs = 0x10u;
    static constexpr ::std::size_t kField_RedDotWorldIDs = 0x18u;
    static constexpr ::std::size_t kField_RedDotGuideSubTabIDs = 0x20u;
    static constexpr ::std::size_t kField_m_RogueTabTypeID = 0x28u;
    static constexpr ::std::size_t kField_ShowRogueGuideSubTabNew = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsChallengeTabUnlocked = 0x2Du;
    static constexpr ::std::size_t kField_m_IsRogueTabUnlocked = 0x2Eu;
    static constexpr ::std::size_t kField_m_GrowthGuideTabID = 0x30u;
    static constexpr ::std::size_t kField_m_ChallengeTabTypeID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6CE0E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowGrowthTargetNew = 0xE6CCBB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE6CCC50u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE6CCD60u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xE6CCE00u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnReddotRefreshGuide = 0xE6CD1E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRedDot = 0xE6CD230u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRogueScoreRewardGuideRedDot = 0xE6CDB50u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePrereleaseAvatarRedDot = 0xE6CDC20u;
    static constexpr ::std::uintptr_t kRva_m_InitUnseen = 0xE6CDD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookGuideFilter_TypeDefinitionIndex = 69978u;
#pragma pack(push, 1)
class HandbookGuideFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* RedDotGuideMainTabIDs; // 0x10
    ::Il2CppList<::System::UInt32>* RedDotWorldIDs; // 0x18
    ::Il2CppList<::System::UInt32>* RedDotGuideSubTabIDs; // 0x20
    ::System::UInt32 m_RogueTabTypeID; // 0x28
    ::System::Boolean ShowRogueGuideSubTabNew; // 0x2C
    ::System::Boolean m_IsChallengeTabUnlocked; // 0x2D
    ::System::Boolean m_IsRogueTabUnlocked; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::System::UInt32 m_GrowthGuideTabID; // 0x30
    ::System::UInt32 m_ChallengeTabTypeID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6CE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowGrowthTargetNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowGrowthTargetNew { static constexpr ::std::uintptr_t rva = 0xE6CCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowGrowthTargetNew"; using Fn = Fn_get_ShowGrowthTargetNew; };
    ::System::Boolean get_ShowGrowthTargetNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_GET_SHOWGROWTHTARGETNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_GET_SHOWGROWTHTARGETNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE6CCC50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE6CCD60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xE6CCE00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnReddotRefreshGuide = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReddotRefreshGuide { static constexpr ::std::uintptr_t rva = 0xE6CD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReddotRefreshGuide"; using Fn = Fn_m_OnReddotRefreshGuide; };
    ::System::Void m_OnReddotRefreshGuide(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_ONREDDOTREFRESHGUIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_ONREDDOTREFRESHGUIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRedDot { static constexpr ::std::uintptr_t rva = 0xE6CD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRedDot"; using Fn = Fn_m_UpdateRedDot; };
    ::System::Void m_UpdateRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_UPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_UPDATEREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRogueScoreRewardGuideRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRogueScoreRewardGuideRedDot { static constexpr ::std::uintptr_t rva = 0xE6CDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRogueScoreRewardGuideRedDot"; using Fn = Fn_m_UpdateRogueScoreRewardGuideRedDot; };
    ::System::Void m_UpdateRogueScoreRewardGuideRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_UPDATEROGUESCOREREWARDGUIDEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_UPDATEROGUESCOREREWARDGUIDEREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePrereleaseAvatarRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePrereleaseAvatarRedDot { static constexpr ::std::uintptr_t rva = 0xE6CDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePrereleaseAvatarRedDot"; using Fn = Fn_m_UpdatePrereleaseAvatarRedDot; };
    ::System::Void m_UpdatePrereleaseAvatarRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_UPDATEPRERELEASEAVATARREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_UPDATEPRERELEASEAVATARREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitUnseen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUnseen { static constexpr ::std::uintptr_t rva = 0xE6CDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnseen"; using Fn = Fn_m_InitUnseen; };
    ::System::Void m_InitUnseen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKGUIDEFILTER_INITUNSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKGUIDEFILTER_INITUNSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookGuideFilter) == 0x38, "HandbookGuideFilter size mismatch");
static_assert(offsetof(HandbookGuideFilter, RedDotGuideMainTabIDs) == 0x10, "HandbookGuideFilter.RedDotGuideMainTabIDs offset mismatch");
static_assert(offsetof(HandbookGuideFilter, RedDotWorldIDs) == 0x18, "HandbookGuideFilter.RedDotWorldIDs offset mismatch");
static_assert(offsetof(HandbookGuideFilter, RedDotGuideSubTabIDs) == 0x20, "HandbookGuideFilter.RedDotGuideSubTabIDs offset mismatch");
static_assert(offsetof(HandbookGuideFilter, m_RogueTabTypeID) == 0x28, "HandbookGuideFilter.m_RogueTabTypeID offset mismatch");
static_assert(offsetof(HandbookGuideFilter, ShowRogueGuideSubTabNew) == 0x2C, "HandbookGuideFilter.ShowRogueGuideSubTabNew offset mismatch");
static_assert(offsetof(HandbookGuideFilter, m_IsChallengeTabUnlocked) == 0x2D, "HandbookGuideFilter.m_IsChallengeTabUnlocked offset mismatch");
static_assert(offsetof(HandbookGuideFilter, m_IsRogueTabUnlocked) == 0x2E, "HandbookGuideFilter.m_IsRogueTabUnlocked offset mismatch");
static_assert(offsetof(HandbookGuideFilter, m_GrowthGuideTabID) == 0x30, "HandbookGuideFilter.m_GrowthGuideTabID offset mismatch");
static_assert(offsetof(HandbookGuideFilter, m_ChallengeTabTypeID) == 0x34, "HandbookGuideFilter.m_ChallengeTabTypeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
