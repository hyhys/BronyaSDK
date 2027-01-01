#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDE890)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_GET_ONCLICK_OFFSET UNITYSDK_OFFSET(0xDBDE630)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_GET_AVATARS_OFFSET UNITYSDK_OFFSET(0xDBDE640)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_SET_AVATARS_OFFSET UNITYSDK_OFFSET(0xDBDE680)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDBDE6E0)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_REFRESH_B_9_0_OFFSET UNITYSDK_OFFSET(0xDBDE8D0)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_REFRESH_B_9_1_OFFSET UNITYSDK_OFFSET(0xDBDE8F0)

namespace RPG::Client::Challenge {
namespace offsets {
struct MonoChallengeAvatarLineupSlotsControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86866u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabSlot = 0x18u;
    static constexpr ::std::size_t kField_m_ListSlot = 0x20u;
    static constexpr ::std::size_t kField_m_OnClick_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_KMDPIALJFHP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDE890u;
    static constexpr ::std::uintptr_t kRva_get_OnClick = 0xDBDE630u;
    static constexpr ::std::uintptr_t kRva_get_Avatars = 0xDBDE640u;
    static constexpr ::std::uintptr_t kRva_set_Avatars = 0xDBDE680u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDBDE6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_9_0 = 0xDBDE8D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_9_1 = 0xDBDE8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoChallengeAvatarLineupSlotsControl_TypeDefinitionIndex = 86866u;
#pragma pack(push, 1)
class MonoChallengeAvatarLineupSlotsControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::PrefabLoadMeta* m_PrefabSlot; // 0x18
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl* m_ListSlot; // 0x20
    ::UnityEngine::Events::UnityEvent* m_OnClick_k_u_BackingField; // 0x28
    ::Il2CppObject* KMDPIALJFHP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnClick = ::UnityEngine::Events::UnityEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClick { static constexpr ::std::uintptr_t rva = 0xDBDE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnClick"; using Fn = Fn_get_OnClick; };
    ::UnityEngine::Events::UnityEvent* get_OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_GET_ONCLICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_GET_ONCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatars { static constexpr ::std::uintptr_t rva = 0xDBDE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatars"; using Fn = Fn_get_Avatars; };
    ::Il2CppObject* get_Avatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_GET_AVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_GET_AVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Avatars { static constexpr ::std::uintptr_t rva = 0xDBDE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatars"; using Fn = Fn_set_Avatars; };
    ::System::Void set_Avatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_SET_AVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_SET_AVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDBDE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_9_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDBDE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__9_0"; using Fn = Fn_u_u_Refresh_b_u_9_0; };
    ::UnityEngine::GameObject* u_u_Refresh_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_REFRESH_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_REFRESH_B_9_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_9_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xDBDE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__9_1"; using Fn = Fn_u_u_Refresh_b_u_9_1; };
    ::System::Action* u_u_Refresh_b_u_9_1(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_REFRESH_B_9_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTSCONTROL_REFRESH_B_9_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoChallengeAvatarLineupSlotsControl) == 0x38, "MonoChallengeAvatarLineupSlotsControl size mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotsControl, m_PrefabSlot) == 0x18, "MonoChallengeAvatarLineupSlotsControl.m_PrefabSlot offset mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotsControl, m_ListSlot) == 0x20, "MonoChallengeAvatarLineupSlotsControl.m_ListSlot offset mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotsControl, m_OnClick_k_u_BackingField) == 0x28, "MonoChallengeAvatarLineupSlotsControl.m_OnClick_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotsControl, KMDPIALJFHP) == 0x30, "MonoChallengeAvatarLineupSlotsControl.KMDPIALJFHP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
