#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF187C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_AWAKE_OFFSET UNITYSDK_OFFSET(0xDF17480)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_PUSH_OFFSET UNITYSDK_OFFSET(0xDF17D40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_CLEARPENDING_OFFSET UNITYSDK_OFFSET(0xDF17DD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_UPDATE_OFFSET UNITYSDK_OFFSET(0xDF17E90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_TRYSHOWNEXTMESSAGES_OFFSET UNITYSDK_OFFSET(0xDF17EE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_UPDATEFADEOUT_OFFSET UNITYSDK_OFFSET(0xDF17F90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_SHOW_OFFSET UNITYSDK_OFFSET(0xDF18180)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_ONTOASTFADEOUTEND_OFFSET UNITYSDK_OFFSET(0xDF18650)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_GETORCREATE_OFFSET UNITYSDK_OFFSET(0xDF18510)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2SideBarToastQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79785u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToastPrefabs = 0x18u;
    static constexpr ::std::size_t kField_m_Root = 0x20u;
    static constexpr ::std::size_t kField_m_MaxVisible = 0x28u;
    static constexpr ::std::size_t kField_m_MessageQueue = 0x30u;
    static constexpr ::std::size_t kField_m_ActiveToastList = 0x38u;
    static constexpr ::std::size_t kField_m_ItemPools = 0x40u;
    static constexpr ::std::size_t kField_m_PrefabLookup = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF187C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDF17480u;
    static constexpr ::std::uintptr_t kRva_Push = 0xDF17D40u;
    static constexpr ::std::uintptr_t kRva_ClearPending = 0xDF17DD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDF17E90u;
    static constexpr ::std::uintptr_t kRva_m_TryShowNextMessages = 0xDF17EE0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFadeOut = 0xDF17F90u;
    static constexpr ::std::uintptr_t kRva_m_Show = 0xDF18180u;
    static constexpr ::std::uintptr_t kRva_m_OnToastFadeOutEnd = 0xDF18650u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreate = 0xDF18510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2SideBarToastQueue_TypeDefinitionIndex = 79785u;
#pragma pack(push, 1)
class DiceCombatV2SideBarToastQueue : public ::UnityEngine::MonoBehaviour {
public:
    using ActiveToastInfo = ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastQueue__ActiveToastInfo;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastQueue__u_u_c_u_DisplayClass14_0;
    ::Il2CppArray<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem*>* m_ToastPrefabs; // 0x18
    ::UnityEngine::Transform* m_Root; // 0x20
    ::System::Int32 m_MaxVisible; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppObject* m_MessageQueue; // 0x30
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastQueue__ActiveToastInfo*>* m_ActiveToastList; // 0x38
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem*>*>* m_ItemPools; // 0x40
    ::Il2CppDictionary<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage__MessageType, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem*>* m_PrefabLookup; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF187C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDF17480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0xDF17D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPending = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPending { static constexpr ::std::uintptr_t rva = 0xDF17DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPending"; using Fn = Fn_ClearPending; };
    ::System::Void ClearPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_CLEARPENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_CLEARPENDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDF17E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowNextMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowNextMessages { static constexpr ::std::uintptr_t rva = 0xDF17EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowNextMessages"; using Fn = Fn_m_TryShowNextMessages; };
    ::System::Void m_TryShowNextMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_TRYSHOWNEXTMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_TRYSHOWNEXTMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFadeOut { static constexpr ::std::uintptr_t rva = 0xDF17F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFadeOut"; using Fn = Fn_m_UpdateFadeOut; };
    ::System::Void m_UpdateFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_UPDATEFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_UPDATEFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*);
    struct Hook_m_Show { static constexpr ::std::uintptr_t rva = 0xDF18180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Show"; using Fn = Fn_m_Show; };
    ::System::Void m_Show(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnToastFadeOutEnd = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastQueue__ActiveToastInfo*, const ::MethodInfo*);
    struct Hook_m_OnToastFadeOutEnd { static constexpr ::std::uintptr_t rva = 0xDF18650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnToastFadeOutEnd"; using Fn = Fn_m_OnToastFadeOutEnd; };
    ::System::Void m_OnToastFadeOutEnd(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastQueue__ActiveToastInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_ONTOASTFADEOUTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastQueue__ActiveToastInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_ONTOASTFADEOUTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrCreate = ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetOrCreate { static constexpr ::std::uintptr_t rva = 0xDF18510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreate"; using Fn = Fn_m_GetOrCreate; };
    ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem* m_GetOrCreate(::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_GETORCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_GETORCREATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2SideBarToastQueue) == 0x50, "DiceCombatV2SideBarToastQueue size mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue, m_ToastPrefabs) == 0x18, "DiceCombatV2SideBarToastQueue.m_ToastPrefabs offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue, m_Root) == 0x20, "DiceCombatV2SideBarToastQueue.m_Root offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue, m_MaxVisible) == 0x28, "DiceCombatV2SideBarToastQueue.m_MaxVisible offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue, m_MessageQueue) == 0x30, "DiceCombatV2SideBarToastQueue.m_MessageQueue offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue, m_ActiveToastList) == 0x38, "DiceCombatV2SideBarToastQueue.m_ActiveToastList offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue, m_ItemPools) == 0x40, "DiceCombatV2SideBarToastQueue.m_ItemPools offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue, m_PrefabLookup) == 0x48, "DiceCombatV2SideBarToastQueue.m_PrefabLookup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
