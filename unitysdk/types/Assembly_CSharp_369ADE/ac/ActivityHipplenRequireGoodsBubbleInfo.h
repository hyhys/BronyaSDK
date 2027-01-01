#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenBubbleInfo.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD641C50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_SETREQUIREGOODSLIST_OFFSET UNITYSDK_OFFSET(0xD641C80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REGISTERREFRESHCALLBACK_OFFSET UNITYSDK_OFFSET(0xD641CD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REGISTERFADEOUTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD641D20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REGISTERPAUSECALLBACK_OFFSET UNITYSDK_OFFSET(0xD641D70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REFRESH_OFFSET UNITYSDK_OFFSET(0xD641DC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_PLAYSUCCFADEOUT_OFFSET UNITYSDK_OFFSET(0xD641E20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_PLAYFAILFADEOUT_OFFSET UNITYSDK_OFFSET(0xD641E80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_PAUSE_OFFSET UNITYSDK_OFFSET(0xD641EE0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_GET_REQUIREGOODSLIST_OFFSET UNITYSDK_OFFSET(0xD641F50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_SET_REQUIREGOODSLIST_OFFSET UNITYSDK_OFFSET(0xD641F60)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenRequireGoodsBubbleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79038u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RefreshCallback = 0x50u;
    static constexpr ::std::size_t kField_m_PauseCallback = 0x58u;
    static constexpr ::std::size_t kField_m_FadeOutCallback = 0x60u;
    static constexpr ::std::size_t kField_m_RequireGoodsList_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD641C50u;
    static constexpr ::std::uintptr_t kRva_SetRequireGoodsList = 0xD641C80u;
    static constexpr ::std::uintptr_t kRva_RegisterRefreshCallback = 0xD641CD0u;
    static constexpr ::std::uintptr_t kRva_RegisterFadeOutCallback = 0xD641D20u;
    static constexpr ::std::uintptr_t kRva_RegisterPauseCallback = 0xD641D70u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD641DC0u;
    static constexpr ::std::uintptr_t kRva_PlaySuccFadeOut = 0xD641E20u;
    static constexpr ::std::uintptr_t kRva_PlayFailFadeOut = 0xD641E80u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xD641EE0u;
    static constexpr ::std::uintptr_t kRva_get_RequireGoodsList = 0xD641F50u;
    static constexpr ::std::uintptr_t kRva_set_RequireGoodsList = 0xD641F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenRequireGoodsBubbleInfo_TypeDefinitionIndex = 79038u;
#pragma pack(push, 1)
class ActivityHipplenRequireGoodsBubbleInfo : public ::RPG::Client::ActivityHipplen::ActivityHipplenBubbleInfo {
public:
    ::System::Action* m_RefreshCallback; // 0x50
    ::Il2CppObject* m_PauseCallback; // 0x58
    ::Il2CppObject* m_FadeOutCallback; // 0x60
    ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>* m_RequireGoodsList_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD641C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRequireGoodsList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>*, const ::MethodInfo*);
    struct Hook_SetRequireGoodsList { static constexpr ::std::uintptr_t rva = 0xD641C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRequireGoodsList"; using Fn = Fn_SetRequireGoodsList; };
    ::System::Void SetRequireGoodsList(::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_SETREQUIREGOODSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_SETREQUIREGOODSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterRefreshCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterRefreshCallback { static constexpr ::std::uintptr_t rva = 0xD641CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRefreshCallback"; using Fn = Fn_RegisterRefreshCallback; };
    ::System::Void RegisterRefreshCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REGISTERREFRESHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REGISTERREFRESHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterFadeOutCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterFadeOutCallback { static constexpr ::std::uintptr_t rva = 0xD641D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFadeOutCallback"; using Fn = Fn_RegisterFadeOutCallback; };
    ::System::Void RegisterFadeOutCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REGISTERFADEOUTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REGISTERFADEOUTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterPauseCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterPauseCallback { static constexpr ::std::uintptr_t rva = 0xD641D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPauseCallback"; using Fn = Fn_RegisterPauseCallback; };
    ::System::Void RegisterPauseCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REGISTERPAUSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REGISTERPAUSECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD641DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlaySuccFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlaySuccFadeOut { static constexpr ::std::uintptr_t rva = 0xD641E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaySuccFadeOut"; using Fn = Fn_PlaySuccFadeOut; };
    ::System::Void PlaySuccFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_PLAYSUCCFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_PLAYSUCCFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFailFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFailFadeOut { static constexpr ::std::uintptr_t rva = 0xD641E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFailFadeOut"; using Fn = Fn_PlayFailFadeOut; };
    ::System::Void PlayFailFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_PLAYFAILFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_PLAYFAILFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xD641EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_PAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequireGoodsList = ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireGoodsList { static constexpr ::std::uintptr_t rva = 0xD641F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireGoodsList"; using Fn = Fn_get_RequireGoodsList; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>* get_RequireGoodsList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_GET_REQUIREGOODSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_GET_REQUIREGOODSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequireGoodsList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>*, const ::MethodInfo*);
    struct Hook_set_RequireGoodsList { static constexpr ::std::uintptr_t rva = 0xD641F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequireGoodsList"; using Fn = Fn_set_RequireGoodsList; };
    ::System::Void set_RequireGoodsList(::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_SET_REQUIREGOODSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityHipplen::HipplenRequireGoodsData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENREQUIREGOODSBUBBLEINFO_SET_REQUIREGOODSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenRequireGoodsBubbleInfo) == 0x70, "ActivityHipplenRequireGoodsBubbleInfo size mismatch");
static_assert(offsetof(ActivityHipplenRequireGoodsBubbleInfo, m_RefreshCallback) == 0x50, "ActivityHipplenRequireGoodsBubbleInfo.m_RefreshCallback offset mismatch");
static_assert(offsetof(ActivityHipplenRequireGoodsBubbleInfo, m_PauseCallback) == 0x58, "ActivityHipplenRequireGoodsBubbleInfo.m_PauseCallback offset mismatch");
static_assert(offsetof(ActivityHipplenRequireGoodsBubbleInfo, m_FadeOutCallback) == 0x60, "ActivityHipplenRequireGoodsBubbleInfo.m_FadeOutCallback offset mismatch");
static_assert(offsetof(ActivityHipplenRequireGoodsBubbleInfo, m_RequireGoodsList_k_u_BackingField) == 0x68, "ActivityHipplenRequireGoodsBubbleInfo.m_RequireGoodsList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
