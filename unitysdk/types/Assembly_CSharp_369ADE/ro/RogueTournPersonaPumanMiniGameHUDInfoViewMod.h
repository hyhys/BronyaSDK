#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournPersonaBaseViewModel.h"

#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF44F460)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF44F3D0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xF44F470)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xF44F780)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REFRESH_OFFSET UNITYSDK_OFFSET(0xF44F4C0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REFRESHANDNOTIFY_OFFSET UNITYSDK_OFFSET(0xF450340)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REGISTERNOTIFY_OFFSET UNITYSDK_OFFSET(0xF44F660)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF44F7D0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONENTERNEXTROGUEROOM_OFFSET UNITYSDK_OFFSET(0xF4503F0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONROGUETOURNROOMSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0xF450440)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONPUMANORBMODIFIERUPDATED_OFFSET UNITYSDK_OFFSET(0xF450490)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GETCURROOM_OFFSET UNITYSDK_OFFSET(0xF44F8F0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ISINPUMANROOM_OFFSET UNITYSDK_OFFSET(0xF44FBF0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_TRYGETPUMANORBINFO_OFFSET UNITYSDK_OFFSET(0xF44FD20)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_ISINPUMANROOM_OFFSET UNITYSDK_OFFSET(0xF4504E0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_ISINPUMANROOM_OFFSET UNITYSDK_OFFSET(0xF4504F0)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xF450500)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xF450510)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_GRAYORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF450520)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_GRAYORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF450530)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_BLUEORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF450540)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_BLUEORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF450550)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_GOLDORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF450560)
#define RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_GOLDORBCOUNT_OFFSET UNITYSDK_OFFSET(0xF450570)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaPumanMiniGameHUDInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76250u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GrayOrbCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BlueOrbCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_GoldOrbCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsShow_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsInPumanRoom_k_u_BackingField = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF44F460u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF44F3D0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF44F470u;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xF44F780u;
    static constexpr int kSlot_m_OnDispose = 4;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xF44F4C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAndNotify = 0xF450340u;
    static constexpr ::std::uintptr_t kRva_m_RegisterNotify = 0xF44F660u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xF44F7D0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterNextRogueRoom = 0xF4503F0u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueTournRoomStatusChanged = 0xF450440u;
    static constexpr ::std::uintptr_t kRva_m_OnPumanOrbModifierUpdated = 0xF450490u;
    static constexpr ::std::uintptr_t kRva_m_GetCurRoom = 0xF44F8F0u;
    static constexpr ::std::uintptr_t kRva_m_IsInPumanRoom = 0xF44FBF0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetPumanOrbInfo = 0xF44FD20u;
    static constexpr ::std::uintptr_t kRva_get_IsInPumanRoom = 0xF4504E0u;
    static constexpr ::std::uintptr_t kRva_set_IsInPumanRoom = 0xF4504F0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xF450500u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xF450510u;
    static constexpr ::std::uintptr_t kRva_get_GrayOrbCount = 0xF450520u;
    static constexpr ::std::uintptr_t kRva_set_GrayOrbCount = 0xF450530u;
    static constexpr ::std::uintptr_t kRva_get_BlueOrbCount = 0xF450540u;
    static constexpr ::std::uintptr_t kRva_set_BlueOrbCount = 0xF450550u;
    static constexpr ::std::uintptr_t kRva_get_GoldOrbCount = 0xF450560u;
    static constexpr ::std::uintptr_t kRva_set_GoldOrbCount = 0xF450570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaPumanMiniGameHUDInfoViewModel_TypeDefinitionIndex = 76250u;
#pragma pack(push, 1)
class RogueTournPersonaPumanMiniGameHUDInfoViewModel : public ::RPG::Client::RogueTournPersonaBaseViewModel {
public:
    ::System::UInt32 m_GrayOrbCount_k_u_BackingField; // 0x20
    ::System::UInt32 m_BlueOrbCount_k_u_BackingField; // 0x24
    ::System::UInt32 m_GoldOrbCount_k_u_BackingField; // 0x28
    ::System::Boolean m_IsShow_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsInPumanRoom_k_u_BackingField; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF44F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaPumanMiniGameHUDInfoViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF44F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaPumanMiniGameHUDInfoViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaPumanMiniGameHUDInfoViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF44F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xF44F780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xF44F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAndNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAndNotify { static constexpr ::std::uintptr_t rva = 0xF450340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAndNotify"; using Fn = Fn_m_RefreshAndNotify; };
    ::System::Void m_RefreshAndNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REFRESHANDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REFRESHANDNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterNotify { static constexpr ::std::uintptr_t rva = 0xF44F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterNotify"; using Fn = Fn_m_RegisterNotify; };
    ::System::Void m_RegisterNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REGISTERNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REGISTERNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF44F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    ::System::Void m_RemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterNextRogueRoom = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterNextRogueRoom { static constexpr ::std::uintptr_t rva = 0xF4503F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterNextRogueRoom"; using Fn = Fn_m_OnEnterNextRogueRoom; };
    ::System::Void m_OnEnterNextRogueRoom(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONENTERNEXTROGUEROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONENTERNEXTROGUEROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRogueTournRoomStatusChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueTournRoomStatusChanged { static constexpr ::std::uintptr_t rva = 0xF450440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueTournRoomStatusChanged"; using Fn = Fn_m_OnRogueTournRoomStatusChanged; };
    ::System::Void m_OnRogueTournRoomStatusChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONROGUETOURNROOMSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONROGUETOURNROOMSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPumanOrbModifierUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPumanOrbModifierUpdated { static constexpr ::std::uintptr_t rva = 0xF450490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPumanOrbModifierUpdated"; using Fn = Fn_m_OnPumanOrbModifierUpdated; };
    ::System::Void m_OnPumanOrbModifierUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONPUMANORBMODIFIERUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ONPUMANORBMODIFIERUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurRoom = ::RPG::Client::IRogueTournGameLevelRoom* (*)(const ::MethodInfo*);
    struct Hook_m_GetCurRoom { static constexpr ::std::uintptr_t rva = 0xF44F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurRoom"; using Fn = Fn_m_GetCurRoom; };
    static ::RPG::Client::IRogueTournGameLevelRoom* m_GetCurRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GETCURROOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameLevelRoom* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GETCURROOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsInPumanRoom = ::System::Boolean (*)(::RPG::Client::IRogueTournGameLevelRoom*, const ::MethodInfo*);
    struct Hook_m_IsInPumanRoom { static constexpr ::std::uintptr_t rva = 0xF44FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInPumanRoom"; using Fn = Fn_m_IsInPumanRoom; };
    static ::System::Boolean m_IsInPumanRoom(::RPG::Client::IRogueTournGameLevelRoom* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ISINPUMANROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournGameLevelRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_ISINPUMANROOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TryGetPumanOrbInfo = ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* (*)(const ::MethodInfo*);
    struct Hook_m_TryGetPumanOrbInfo { static constexpr ::std::uintptr_t rva = 0xF44FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetPumanOrbInfo"; using Fn = Fn_m_TryGetPumanOrbInfo; };
    static ::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* m_TryGetPumanOrbInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_TRYGETPUMANORBINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaStylePumanOrbInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_TRYGETPUMANORBINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInPumanRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInPumanRoom { static constexpr ::std::uintptr_t rva = 0xF4504E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPumanRoom"; using Fn = Fn_get_IsInPumanRoom; };
    ::System::Boolean get_IsInPumanRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_ISINPUMANROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_ISINPUMANROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInPumanRoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInPumanRoom { static constexpr ::std::uintptr_t rva = 0xF4504F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInPumanRoom"; using Fn = Fn_set_IsInPumanRoom; };
    ::System::Void set_IsInPumanRoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_ISINPUMANROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_ISINPUMANROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xF450500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xF450510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GrayOrbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrayOrbCount { static constexpr ::std::uintptr_t rva = 0xF450520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrayOrbCount"; using Fn = Fn_get_GrayOrbCount; };
    ::System::UInt32 get_GrayOrbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_GRAYORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_GRAYORBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrayOrbCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GrayOrbCount { static constexpr ::std::uintptr_t rva = 0xF450530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrayOrbCount"; using Fn = Fn_set_GrayOrbCount; };
    ::System::Void set_GrayOrbCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_GRAYORBCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_GRAYORBCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlueOrbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlueOrbCount { static constexpr ::std::uintptr_t rva = 0xF450540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlueOrbCount"; using Fn = Fn_get_BlueOrbCount; };
    ::System::UInt32 get_BlueOrbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_BLUEORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_BLUEORBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlueOrbCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BlueOrbCount { static constexpr ::std::uintptr_t rva = 0xF450550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlueOrbCount"; using Fn = Fn_set_BlueOrbCount; };
    ::System::Void set_BlueOrbCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_BLUEORBCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_BLUEORBCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoldOrbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldOrbCount { static constexpr ::std::uintptr_t rva = 0xF450560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldOrbCount"; using Fn = Fn_get_GoldOrbCount; };
    ::System::UInt32 get_GoldOrbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_GOLDORBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_GET_GOLDORBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoldOrbCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GoldOrbCount { static constexpr ::std::uintptr_t rva = 0xF450570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoldOrbCount"; using Fn = Fn_set_GoldOrbCount; };
    ::System::Void set_GoldOrbCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_GOLDORBCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAPUMANMINIGAMEHUDINFOVIEWMODEL_SET_GOLDORBCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaPumanMiniGameHUDInfoViewModel) == 0x30, "RogueTournPersonaPumanMiniGameHUDInfoViewModel size mismatch");
static_assert(offsetof(RogueTournPersonaPumanMiniGameHUDInfoViewModel, m_GrayOrbCount_k_u_BackingField) == 0x20, "RogueTournPersonaPumanMiniGameHUDInfoViewModel.m_GrayOrbCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanMiniGameHUDInfoViewModel, m_BlueOrbCount_k_u_BackingField) == 0x24, "RogueTournPersonaPumanMiniGameHUDInfoViewModel.m_BlueOrbCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanMiniGameHUDInfoViewModel, m_GoldOrbCount_k_u_BackingField) == 0x28, "RogueTournPersonaPumanMiniGameHUDInfoViewModel.m_GoldOrbCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanMiniGameHUDInfoViewModel, m_IsShow_k_u_BackingField) == 0x2C, "RogueTournPersonaPumanMiniGameHUDInfoViewModel.m_IsShow_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaPumanMiniGameHUDInfoViewModel, m_IsInPumanRoom_k_u_BackingField) == 0x2D, "RogueTournPersonaPumanMiniGameHUDInfoViewModel.m_IsInPumanRoom_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
