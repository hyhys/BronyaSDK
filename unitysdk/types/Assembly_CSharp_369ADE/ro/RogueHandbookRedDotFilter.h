#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF387260)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xF386460)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF386550)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0xF3865F0)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ONNOTIFYREFRESHREWARDBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF386890)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ONNOTIFYREFRESHREWARDMIRACLE_OFFSET UNITYSDK_OFFSET(0xF386B70)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ONCMDREFRESHREWARDMIRACLE_OFFSET UNITYSDK_OFFSET(0xF387200)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xF3864F0)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREWARDROGUEBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF3868E0)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREWARDROGUEMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xF386BD0)
#define RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREWARDROGUEMIRACLETYPE_OFFSET UNITYSDK_OFFSET(0xF386DF0)

namespace RPG::Client {
namespace offsets {
struct RogueHandbookRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69987u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardRogueBuffTypes = 0x10u;
    static constexpr ::std::size_t kField_RewardRogueMiracleIDs = 0x18u;
    static constexpr ::std::size_t kField_RewardRogueMiracleTypes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF387260u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF386460u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF386550u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddHandlers = 0xF3865F0u;
    static constexpr int kSlot_AddHandlers = 7;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyRefreshRewardBuffType = 0xF386890u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyRefreshRewardMiracle = 0xF386B70u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRefreshRewardMiracle = 0xF387200u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRedDot = 0xF3864F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRewardRogueBuffType = 0xF3868E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRewardRogueMiracleIDs = 0xF386BD0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRewardRogueMiracleType = 0xF386DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookRedDotFilter_TypeDefinitionIndex = 69987u;
#pragma pack(push, 1)
class RogueHandbookRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* RewardRogueBuffTypes; // 0x10
    ::Il2CppList<::System::UInt32>* RewardRogueMiracleIDs; // 0x18
    ::Il2CppList<::System::UInt32>* RewardRogueMiracleTypes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF387260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF386460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF386550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddHandlers { static constexpr ::std::uintptr_t rva = 0xF3865F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AddHandlers"; using Fn = Fn_AddHandlers; };
    ::System::Void AddHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ADDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ADDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnNotifyRefreshRewardBuffType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyRefreshRewardBuffType { static constexpr ::std::uintptr_t rva = 0xF386890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyRefreshRewardBuffType"; using Fn = Fn_m_OnNotifyRefreshRewardBuffType; };
    ::System::Void m_OnNotifyRefreshRewardBuffType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ONNOTIFYREFRESHREWARDBUFFTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ONNOTIFYREFRESHREWARDBUFFTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyRefreshRewardMiracle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyRefreshRewardMiracle { static constexpr ::std::uintptr_t rva = 0xF386B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyRefreshRewardMiracle"; using Fn = Fn_m_OnNotifyRefreshRewardMiracle; };
    ::System::Void m_OnNotifyRefreshRewardMiracle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ONNOTIFYREFRESHREWARDMIRACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ONNOTIFYREFRESHREWARDMIRACLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdRefreshRewardMiracle = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRefreshRewardMiracle { static constexpr ::std::uintptr_t rva = 0xF387200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRefreshRewardMiracle"; using Fn = Fn_m_OnCmdRefreshRewardMiracle; };
    ::System::Void m_OnCmdRefreshRewardMiracle(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ONCMDREFRESHREWARDMIRACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_ONCMDREFRESHREWARDMIRACLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRedDot { static constexpr ::std::uintptr_t rva = 0xF3864F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRedDot"; using Fn = Fn_m_UpdateRedDot; };
    ::System::Void m_UpdateRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRewardRogueBuffType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRewardRogueBuffType { static constexpr ::std::uintptr_t rva = 0xF3868E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRewardRogueBuffType"; using Fn = Fn_m_UpdateRewardRogueBuffType; };
    ::System::Void m_UpdateRewardRogueBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREWARDROGUEBUFFTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREWARDROGUEBUFFTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRewardRogueMiracleIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRewardRogueMiracleIDs { static constexpr ::std::uintptr_t rva = 0xF386BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRewardRogueMiracleIDs"; using Fn = Fn_m_UpdateRewardRogueMiracleIDs; };
    ::System::Void m_UpdateRewardRogueMiracleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREWARDROGUEMIRACLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREWARDROGUEMIRACLEIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRewardRogueMiracleType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateRewardRogueMiracleType { static constexpr ::std::uintptr_t rva = 0xF386DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRewardRogueMiracleType"; using Fn = Fn_m_UpdateRewardRogueMiracleType; };
    ::System::Void m_UpdateRewardRogueMiracleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREWARDROGUEMIRACLETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKREDDOTFILTER_UPDATEREWARDROGUEMIRACLETYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookRedDotFilter) == 0x28, "RogueHandbookRedDotFilter size mismatch");
static_assert(offsetof(RogueHandbookRedDotFilter, RewardRogueBuffTypes) == 0x10, "RogueHandbookRedDotFilter.RewardRogueBuffTypes offset mismatch");
static_assert(offsetof(RogueHandbookRedDotFilter, RewardRogueMiracleIDs) == 0x18, "RogueHandbookRedDotFilter.RewardRogueMiracleIDs offset mismatch");
static_assert(offsetof(RogueHandbookRedDotFilter, RewardRogueMiracleTypes) == 0x20, "RogueHandbookRedDotFilter.RewardRogueMiracleTypes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
