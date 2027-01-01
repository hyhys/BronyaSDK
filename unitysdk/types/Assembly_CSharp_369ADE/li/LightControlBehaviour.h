#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RecoverablePlayableBehaviour.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ri/RimLightParameter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFDBB000)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xFDB6100)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFDB6240)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xFDB6320)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_JGKDBPPOKHI_OFFSET UNITYSDK_OFFSET(0xFDB93F0)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xFDB9460)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_FBICIDBOIFE_OFFSET UNITYSDK_OFFSET(0xFDB9540)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_GHNABJFIJJP_OFFSET UNITYSDK_OFFSET(0xFDB7BB0)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_MAKAEMNEBPG_OFFSET UNITYSDK_OFFSET(0xFDB63D0)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_CODABHKJHCA_OFFSET UNITYSDK_OFFSET(0xFDB9590)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_IGHMIDNKOEM_OFFSET UNITYSDK_OFFSET(0xFDB61A0)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_MMOCAFDLOBH_OFFSET UNITYSDK_OFFSET(0xFDBAED0)
#define RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_GET_ISCLOSECHARACTERSHADOW_OFFSET UNITYSDK_OFFSET(0xFDBAFE0)

namespace RPGTools::Timeline {
namespace offsets {
struct LightControlBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50343u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableDisableLocalMainLight = 0x18u;
    static constexpr ::std::size_t kField_disableLocalMainLight = 0x1Cu;
    static constexpr ::std::size_t kField_m_OriginDisableLocalMainLight = 0x20u;
    static constexpr ::std::size_t kField_lightParameter = 0x24u;
    static constexpr ::std::size_t kField_m_OriginParameter = 0x54u;
    static constexpr ::std::size_t kField_RimParameter = 0x84u;
    static constexpr ::std::size_t kField_m_OriginRimParameter = 0xBCu;
    static constexpr ::std::size_t kField_m_OriginMonsterDir = 0xF4u;
    static constexpr ::std::size_t kField_CharacterShadowFactor = 0x100u;
    static constexpr ::std::size_t kField_CharacterShadowFactorEnableInShaowProbe = 0x104u;
    static constexpr ::std::size_t kField_m_OriCharacterShadowFactor = 0x108u;
    static constexpr ::std::size_t kField_CharacterAngleLimit = 0x10Cu;
    static constexpr ::std::size_t kField_m_OriCharacterAngleLimit = 0x110u;
    static constexpr ::std::size_t kField_m_FirstFrame = 0x114u;
    static constexpr ::std::size_t kField_m_EnvSystem = 0x118u;
    static constexpr ::std::size_t kField_m_TargetPriority = 0x120u;
    static constexpr ::std::size_t kField_AutoReset = 0x124u;
    static constexpr ::std::size_t kField_position = 0x128u;
    static constexpr ::std::size_t kField_m_CharacterGo = 0x138u;
    static constexpr ::std::uint32_t kStatic_m_LightControlBehaviourActive = 0x4AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDBB000u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xFDB6100u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFDB6240u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xFDB6320u;
    static constexpr ::std::uintptr_t kRva_JGKDBPPOKHI = 0xFDB93F0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xFDB9460u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_FBICIDBOIFE = 0xFDB9540u;
    static constexpr int kSlot_FBICIDBOIFE = 22;
    static constexpr ::std::uintptr_t kRva_GHNABJFIJJP = 0xFDB7BB0u;
    static constexpr ::std::uintptr_t kRva_MAKAEMNEBPG = 0xFDB63D0u;
    static constexpr ::std::uintptr_t kRva_CODABHKJHCA = 0xFDB9590u;
    static constexpr ::std::uintptr_t kRva_IGHMIDNKOEM = 0xFDB61A0u;
    static constexpr ::std::uintptr_t kRva_MMOCAFDLOBH = 0xFDBAED0u;
    static constexpr ::std::uintptr_t kRva_get_IsCloseCharacterShadow = 0xFDBAFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightControlBehaviour_TypeDefinitionIndex = 50343u;
#pragma pack(push, 1)
class LightControlBehaviour : public ::RPGTools::Timeline::RecoverablePlayableBehaviour {
public:
    ::System::Boolean enableDisableLocalMainLight; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single disableLocalMainLight; // 0x1C
    ::System::Single m_OriginDisableLocalMainLight; // 0x20
    ::RPGTools::Timeline::LightParameter lightParameter; // 0x24
    ::RPGTools::Timeline::LightParameter m_OriginParameter; // 0x54
    ::RPGTools::Timeline::RimLightParameter RimParameter; // 0x84
    ::RPGTools::Timeline::RimLightParameter m_OriginRimParameter; // 0xBC
    ::UnityEngine::Vector3 m_OriginMonsterDir; // 0xF4
    ::System::Single CharacterShadowFactor; // 0x100
    ::System::Boolean CharacterShadowFactorEnableInShaowProbe; // 0x104
    ::std::uint8_t _pad_0x105[0x3];
    ::System::Single m_OriCharacterShadowFactor; // 0x108
    ::System::Single CharacterAngleLimit; // 0x10C
    ::System::Single m_OriCharacterAngleLimit; // 0x110
    ::System::Boolean m_FirstFrame; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::RPG::Client::EnvironmentSystem* m_EnvSystem; // 0x118
    ::System::Int32 m_TargetPriority; // 0x120
    ::System::Boolean AutoReset; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::UnityEngine::Vector3 position; // 0x128
    ::std::uint8_t _pad_0x134[0x4];
    ::UnityEngine::GameObject* m_CharacterGo; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_LightControlBehaviourActive() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LightControlBehaviour_TypeDefinitionIndex, 0x4AC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDBB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xFDB6100u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFDB6240u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xFDB6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGKDBPPOKHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGKDBPPOKHI { static constexpr ::std::uintptr_t rva = 0xFDB93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKDBPPOKHI"; using Fn = Fn_JGKDBPPOKHI; };
    ::System::Void JGKDBPPOKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_JGKDBPPOKHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_JGKDBPPOKHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xFDB9460u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_FBICIDBOIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBICIDBOIFE { static constexpr ::std::uintptr_t rva = 0xFDB9540u; static constexpr int slot = 22; static constexpr ::std::string_view name = "FBICIDBOIFE"; using Fn = Fn_FBICIDBOIFE; };
    ::System::Void FBICIDBOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_FBICIDBOIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_FBICIDBOIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBICIDBOIFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_GHNABJFIJJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHNABJFIJJP { static constexpr ::std::uintptr_t rva = 0xFDB7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHNABJFIJJP"; using Fn = Fn_GHNABJFIJJP; };
    ::System::Void GHNABJFIJJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_GHNABJFIJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_GHNABJFIJJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAKAEMNEBPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAKAEMNEBPG { static constexpr ::std::uintptr_t rva = 0xFDB63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAKAEMNEBPG"; using Fn = Fn_MAKAEMNEBPG; };
    ::System::Void MAKAEMNEBPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_MAKAEMNEBPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_MAKAEMNEBPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CODABHKJHCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CODABHKJHCA { static constexpr ::std::uintptr_t rva = 0xFDB9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CODABHKJHCA"; using Fn = Fn_CODABHKJHCA; };
    ::System::Void CODABHKJHCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_CODABHKJHCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_CODABHKJHCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGHMIDNKOEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHMIDNKOEM { static constexpr ::std::uintptr_t rva = 0xFDB61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHMIDNKOEM"; using Fn = Fn_IGHMIDNKOEM; };
    ::System::Void IGHMIDNKOEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_IGHMIDNKOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_IGHMIDNKOEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMOCAFDLOBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MMOCAFDLOBH { static constexpr ::std::uintptr_t rva = 0xFDBAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMOCAFDLOBH"; using Fn = Fn_MMOCAFDLOBH; };
    ::System::Boolean MMOCAFDLOBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_MMOCAFDLOBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_MMOCAFDLOBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCloseCharacterShadow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCloseCharacterShadow { static constexpr ::std::uintptr_t rva = 0xFDBAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCloseCharacterShadow"; using Fn = Fn_get_IsCloseCharacterShadow; };
    ::System::Boolean get_IsCloseCharacterShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_GET_ISCLOSECHARACTERSHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIGHTCONTROLBEHAVIOUR_GET_ISCLOSECHARACTERSHADOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightControlBehaviour) == 0x140, "LightControlBehaviour size mismatch");
static_assert(offsetof(LightControlBehaviour, enableDisableLocalMainLight) == 0x18, "LightControlBehaviour.enableDisableLocalMainLight offset mismatch");
static_assert(offsetof(LightControlBehaviour, disableLocalMainLight) == 0x1C, "LightControlBehaviour.disableLocalMainLight offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_OriginDisableLocalMainLight) == 0x20, "LightControlBehaviour.m_OriginDisableLocalMainLight offset mismatch");
static_assert(offsetof(LightControlBehaviour, lightParameter) == 0x24, "LightControlBehaviour.lightParameter offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_OriginParameter) == 0x54, "LightControlBehaviour.m_OriginParameter offset mismatch");
static_assert(offsetof(LightControlBehaviour, RimParameter) == 0x84, "LightControlBehaviour.RimParameter offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_OriginRimParameter) == 0xBC, "LightControlBehaviour.m_OriginRimParameter offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_OriginMonsterDir) == 0xF4, "LightControlBehaviour.m_OriginMonsterDir offset mismatch");
static_assert(offsetof(LightControlBehaviour, CharacterShadowFactor) == 0x100, "LightControlBehaviour.CharacterShadowFactor offset mismatch");
static_assert(offsetof(LightControlBehaviour, CharacterShadowFactorEnableInShaowProbe) == 0x104, "LightControlBehaviour.CharacterShadowFactorEnableInShaowProbe offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_OriCharacterShadowFactor) == 0x108, "LightControlBehaviour.m_OriCharacterShadowFactor offset mismatch");
static_assert(offsetof(LightControlBehaviour, CharacterAngleLimit) == 0x10C, "LightControlBehaviour.CharacterAngleLimit offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_OriCharacterAngleLimit) == 0x110, "LightControlBehaviour.m_OriCharacterAngleLimit offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_FirstFrame) == 0x114, "LightControlBehaviour.m_FirstFrame offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_EnvSystem) == 0x118, "LightControlBehaviour.m_EnvSystem offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_TargetPriority) == 0x120, "LightControlBehaviour.m_TargetPriority offset mismatch");
static_assert(offsetof(LightControlBehaviour, AutoReset) == 0x124, "LightControlBehaviour.AutoReset offset mismatch");
static_assert(offsetof(LightControlBehaviour, position) == 0x128, "LightControlBehaviour.position offset mismatch");
static_assert(offsetof(LightControlBehaviour, m_CharacterGo) == 0x138, "LightControlBehaviour.m_CharacterGo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
