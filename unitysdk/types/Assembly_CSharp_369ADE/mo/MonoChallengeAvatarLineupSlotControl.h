#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDE570)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xDBDDE70)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xDBDDEB0)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_GET_BTNROOT_OFFSET UNITYSDK_OFFSET(0xDBDE0D0)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDBDE110)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xDBDE040)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_LADPOCCLDFH_OFFSET UNITYSDK_OFFSET(0xDBDE170)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_FFMJEACIDGO_OFFSET UNITYSDK_OFFSET(0xDBDE2A0)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_AKMGALBKAGP_OFFSET UNITYSDK_OFFSET(0xDBDE440)
#define RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_KOECDIEMNPN_OFFSET UNITYSDK_OFFSET(0xDBDE500)

namespace RPG::Client::Challenge {
namespace offsets {
struct MonoChallengeAvatarLineupSlotControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86863u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x18u;
    static constexpr ::std::size_t kField_JJCDDPEOFLM = 0x20u;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x28u;
    static constexpr ::std::size_t kField_m_NodeHead = 0x30u;
    static constexpr ::std::size_t kField_m_IconHead = 0x38u;
    static constexpr ::std::size_t kField_m_HintLackEquip = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDE570u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xDBDDE70u;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0xDBDDEB0u;
    static constexpr ::std::uintptr_t kRva_get_BtnRoot = 0xDBDE0D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDBDE110u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xDBDE040u;
    static constexpr ::std::uintptr_t kRva_LADPOCCLDFH = 0xDBDE170u;
    static constexpr ::std::uintptr_t kRva_FFMJEACIDGO = 0xDBDE2A0u;
    static constexpr ::std::uintptr_t kRva_AKMGALBKAGP = 0xDBDE440u;
    static constexpr ::std::uintptr_t kRva_KOECDIEMNPN = 0xDBDE500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoChallengeAvatarLineupSlotControl_TypeDefinitionIndex = 86863u;
#pragma pack(push, 1)
class MonoChallengeAvatarLineupSlotControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::Challenge::MonoChallengeAvatarLineupSlotControl__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::Challenge::MonoChallengeAvatarLineupSlotControl__u_u_c_u_DisplayClass14_0;
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x18
    ::MFFOAHKGEGD* JJCDDPEOFLM; // 0x20
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x28
    ::UnityEngine::RectTransform* m_NodeHead; // 0x30
    ::UnityEngine::UI::Image* m_IconHead; // 0x38
    ::UnityEngine::RectTransform* m_HintLackEquip; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xDBDDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0xDBDDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BtnRoot = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnRoot { static constexpr ::std::uintptr_t rva = 0xDBDE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnRoot"; using Fn = Fn_get_BtnRoot; };
    ::RPG::Client::AnimatorButton* get_BtnRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_GET_BTNROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_GET_BTNROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDBDE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::MFFOAHKGEGD*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xDBDE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::MFFOAHKGEGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFFOAHKGEGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LADPOCCLDFH = ::System::Void (*)(void*, ::IJEFCGNGHBD*, const ::MethodInfo*);
    struct Hook_LADPOCCLDFH { static constexpr ::std::uintptr_t rva = 0xDBDE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADPOCCLDFH"; using Fn = Fn_LADPOCCLDFH; };
    ::System::Void LADPOCCLDFH(::IJEFCGNGHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_LADPOCCLDFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJEFCGNGHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_LADPOCCLDFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFMJEACIDGO = ::System::Void (*)(void*, ::DPOAHFJILKN*, const ::MethodInfo*);
    struct Hook_FFMJEACIDGO { static constexpr ::std::uintptr_t rva = 0xDBDE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFMJEACIDGO"; using Fn = Fn_FFMJEACIDGO; };
    ::System::Void FFMJEACIDGO(::DPOAHFJILKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_FFMJEACIDGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPOAHFJILKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_FFMJEACIDGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKMGALBKAGP = ::System::Void (*)(void*, ::IJEFCGNGHBD*, const ::MethodInfo*);
    struct Hook_AKMGALBKAGP { static constexpr ::std::uintptr_t rva = 0xDBDE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMGALBKAGP"; using Fn = Fn_AKMGALBKAGP; };
    ::System::Void AKMGALBKAGP(::IJEFCGNGHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_AKMGALBKAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJEFCGNGHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_AKMGALBKAGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOECDIEMNPN = ::System::Void (*)(void*, ::DPOAHFJILKN*, const ::MethodInfo*);
    struct Hook_KOECDIEMNPN { static constexpr ::std::uintptr_t rva = 0xDBDE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOECDIEMNPN"; using Fn = Fn_KOECDIEMNPN; };
    ::System::Void KOECDIEMNPN(::DPOAHFJILKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_KOECDIEMNPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPOAHFJILKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_MONOCHALLENGEAVATARLINEUPSLOTCONTROL_KOECDIEMNPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoChallengeAvatarLineupSlotControl) == 0x48, "MonoChallengeAvatarLineupSlotControl size mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotControl, BBBMGEAKHEB) == 0x18, "MonoChallengeAvatarLineupSlotControl.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotControl, JJCDDPEOFLM) == 0x20, "MonoChallengeAvatarLineupSlotControl.JJCDDPEOFLM offset mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotControl, m_BtnRoot) == 0x28, "MonoChallengeAvatarLineupSlotControl.m_BtnRoot offset mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotControl, m_NodeHead) == 0x30, "MonoChallengeAvatarLineupSlotControl.m_NodeHead offset mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotControl, m_IconHead) == 0x38, "MonoChallengeAvatarLineupSlotControl.m_IconHead offset mismatch");
static_assert(offsetof(MonoChallengeAvatarLineupSlotControl, m_HintLackEquip) == 0x40, "MonoChallengeAvatarLineupSlotControl.m_HintLackEquip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
