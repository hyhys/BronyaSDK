#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF167E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_GET_STAYTIME_OFFSET UNITYSDK_OFFSET(0xDF16F60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_START_OFFSET UNITYSDK_OFFSET(0xDF16FB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF17170)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_JONEGLMIINF_OFFSET UNITYSDK_OFFSET(0xDF17220)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_SETFADEOUTANIMATIONENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDF17260)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_PLAYFADEOUT_OFFSET UNITYSDK_OFFSET(0xDF172B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_IDJMGKMCNLP_OFFSET UNITYSDK_OFFSET(0xDF17320)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2SideBarToastItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79782u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimationRoot = 0x18u;
    static constexpr ::std::size_t kField_m_StayTime = 0x20u;
    static constexpr ::std::size_t kField_GPFAFDHFEKP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF167E0u;
    static constexpr ::std::uintptr_t kRva_get_StayTime = 0xDF16F60u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDF16FB0u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDF17170u;
    static constexpr int kSlot_OnDestroy = 5;
    static constexpr ::std::uintptr_t kRva_JONEGLMIINF = 0xDF17220u;
    static constexpr int kSlot_JONEGLMIINF = 8;
    static constexpr ::std::uintptr_t kRva_SetFadeOutAnimationEndCallback = 0xDF17260u;
    static constexpr ::std::uintptr_t kRva_PlayFadeOut = 0xDF172B0u;
    static constexpr ::std::uintptr_t kRva_IDJMGKMCNLP = 0xDF17320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2SideBarToastItem_TypeDefinitionIndex = 79782u;
#pragma pack(push, 1)
class DiceCombatV2SideBarToastItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animation* m_AnimationRoot; // 0x18
    ::System::Single m_StayTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Action* GPFAFDHFEKP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF167E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StayTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StayTime { static constexpr ::std::uintptr_t rva = 0xDF16F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StayTime"; using Fn = Fn_get_StayTime; };
    ::System::Single get_StayTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_GET_STAYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_GET_STAYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDF16FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDF17170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JONEGLMIINF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JONEGLMIINF { static constexpr ::std::uintptr_t rva = 0xDF17220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JONEGLMIINF"; using Fn = Fn_JONEGLMIINF; };
    ::System::Void JONEGLMIINF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_JONEGLMIINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_JONEGLMIINF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JONEGLMIINF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetFadeOutAnimationEndCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetFadeOutAnimationEndCallback { static constexpr ::std::uintptr_t rva = 0xDF17260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFadeOutAnimationEndCallback"; using Fn = Fn_SetFadeOutAnimationEndCallback; };
    ::System::Void SetFadeOutAnimationEndCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_SETFADEOUTANIMATIONENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_SETFADEOUTANIMATIONENDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeOut { static constexpr ::std::uintptr_t rva = 0xDF172B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeOut"; using Fn = Fn_PlayFadeOut; };
    ::System::Void PlayFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_PLAYFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_PLAYFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDJMGKMCNLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDJMGKMCNLP { static constexpr ::std::uintptr_t rva = 0xDF17320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJMGKMCNLP"; using Fn = Fn_IDJMGKMCNLP; };
    ::System::Void IDJMGKMCNLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_IDJMGKMCNLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTITEM_IDJMGKMCNLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2SideBarToastItem) == 0x30, "DiceCombatV2SideBarToastItem size mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastItem, m_AnimationRoot) == 0x18, "DiceCombatV2SideBarToastItem.m_AnimationRoot offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastItem, m_StayTime) == 0x20, "DiceCombatV2SideBarToastItem.m_StayTime offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastItem, GPFAFDHFEKP) == 0x28, "DiceCombatV2SideBarToastItem.GPFAFDHFEKP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
