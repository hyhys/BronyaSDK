#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraPreparationStateControllerBase.h"

#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0CC4F0)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF0CBB40)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF0CBB90)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0CBE30)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF0CBF30)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_RELOADCHIMERA_OFFSET UNITYSDK_OFFSET(0xF0CBF90)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_GETACTCONFIG_OFFSET UNITYSDK_OFFSET(0xF0CC180)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_PLAYACTANIMATION_OFFSET UNITYSDK_OFFSET(0xF0CC250)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_PLAYBLENDOUTANIMATION_OFFSET UNITYSDK_OFFSET(0xF0CC330)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_FORCEIDLEANIMATION_OFFSET UNITYSDK_OFFSET(0xF0CC410)
#define RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_SETEYESANIMATIONACTIVE_OFFSET UNITYSDK_OFFSET(0xF0CC470)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraGalleryStateController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83134u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraBuilder = 0x38u;
    static constexpr ::std::size_t kField_m_ChimeraAnimator = 0x40u;
    static constexpr ::std::size_t kField_m_ForceIdleTriggerName = 0x48u;
    static constexpr ::std::size_t kField_ForceCutDuration = 0x50u;
    static constexpr ::std::size_t kField_ForceCutVfxDuration = 0x54u;
    static constexpr ::std::size_t kField_m_ActConfigs = 0x58u;
    static constexpr ::std::size_t kField_m_ActConfigDict = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0CC4F0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF0CBB40u;
    static constexpr int kSlot_get_State = 5;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF0CBB90u;
    static constexpr int kSlot_m_Init = 6;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0CBE30u;
    static constexpr int kSlot_OnEnter = 7;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xF0CBF30u;
    static constexpr int kSlot_OnExit = 8;
    static constexpr ::std::uintptr_t kRva_ReloadChimera = 0xF0CBF90u;
    static constexpr ::std::uintptr_t kRva_GetActConfig = 0xF0CC180u;
    static constexpr ::std::uintptr_t kRva_PlayActAnimation = 0xF0CC250u;
    static constexpr ::std::uintptr_t kRva_PlayBlendOutAnimation = 0xF0CC330u;
    static constexpr ::std::uintptr_t kRva_ForceIdleAnimation = 0xF0CC410u;
    static constexpr ::std::uintptr_t kRva_SetEyesAnimationActive = 0xF0CC470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGalleryStateController_TypeDefinitionIndex = 83134u;
#pragma pack(push, 1)
class ChimeraGalleryStateController : public ::RPG::Client::Prop::ChimeraPreparationStateControllerBase {
public:
    using ActConfig = ::RPG::Client::Prop::ChimeraGalleryStateController__ActConfig;
    using u_u_c = ::RPG::Client::Prop::ChimeraGalleryStateController__u_u_c;
    ::RPG::Client::Prop::ChimeraGameObjectBuilder* m_ChimeraBuilder; // 0x38
    ::UnityEngine::Animator* m_ChimeraAnimator; // 0x40
    ::System::String* m_ForceIdleTriggerName; // 0x48
    ::System::Single ForceCutDuration; // 0x50
    ::System::Single ForceCutVfxDuration; // 0x54
    ::Il2CppList<::RPG::Client::Prop::ChimeraGalleryStateController__ActConfig*>* m_ActConfigs; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Prop::ChimeraGalleryStateController__ActConfig*>* m_ActConfigDict; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0CC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF0CBB40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::Prop::ChimeraPreparationState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraPreparationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraPreparationState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraPreparationState>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF0CBB90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0CBE30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xF0CBF30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ReloadChimera = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReloadChimera { static constexpr ::std::uintptr_t rva = 0xF0CBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadChimera"; using Fn = Fn_ReloadChimera; };
    ::System::Void ReloadChimera(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_RELOADCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_RELOADCHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActConfig = ::RPG::Client::Prop::ChimeraGalleryStateController__ActConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActConfig { static constexpr ::std::uintptr_t rva = 0xF0CC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActConfig"; using Fn = Fn_GetActConfig; };
    ::RPG::Client::Prop::ChimeraGalleryStateController__ActConfig* GetActConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_GETACTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraGalleryStateController__ActConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_GETACTCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayActAnimation = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PlayActAnimation { static constexpr ::std::uintptr_t rva = 0xF0CC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayActAnimation"; using Fn = Fn_PlayActAnimation; };
    ::System::Void PlayActAnimation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_PLAYACTANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_PLAYACTANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayBlendOutAnimation = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PlayBlendOutAnimation { static constexpr ::std::uintptr_t rva = 0xF0CC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBlendOutAnimation"; using Fn = Fn_PlayBlendOutAnimation; };
    ::System::Void PlayBlendOutAnimation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_PLAYBLENDOUTANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_PLAYBLENDOUTANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceIdleAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceIdleAnimation { static constexpr ::std::uintptr_t rva = 0xF0CC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceIdleAnimation"; using Fn = Fn_ForceIdleAnimation; };
    ::System::Void ForceIdleAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_FORCEIDLEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_FORCEIDLEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEyesAnimationActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEyesAnimationActive { static constexpr ::std::uintptr_t rva = 0xF0CC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEyesAnimationActive"; using Fn = Fn_SetEyesAnimationActive; };
    ::System::Void SetEyesAnimationActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_SETEYESANIMATIONACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAGALLERYSTATECONTROLLER_SETEYESANIMATIONACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGalleryStateController) == 0x68, "ChimeraGalleryStateController size mismatch");
static_assert(offsetof(ChimeraGalleryStateController, m_ChimeraBuilder) == 0x38, "ChimeraGalleryStateController.m_ChimeraBuilder offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController, m_ChimeraAnimator) == 0x40, "ChimeraGalleryStateController.m_ChimeraAnimator offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController, m_ForceIdleTriggerName) == 0x48, "ChimeraGalleryStateController.m_ForceIdleTriggerName offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController, ForceCutDuration) == 0x50, "ChimeraGalleryStateController.ForceCutDuration offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController, ForceCutVfxDuration) == 0x54, "ChimeraGalleryStateController.ForceCutVfxDuration offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController, m_ActConfigs) == 0x58, "ChimeraGalleryStateController.m_ActConfigs offset mismatch");
static_assert(offsetof(ChimeraGalleryStateController, m_ActConfigDict) == 0x60, "ChimeraGalleryStateController.m_ActConfigDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
