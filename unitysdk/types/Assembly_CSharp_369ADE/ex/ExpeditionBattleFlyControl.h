#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EXPEDITIONBATTLEFLYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A9950)
#define RPG_CLIENT_EXPEDITIONBATTLEFLYCONTROL_PLAY_OFFSET UNITYSDK_OFFSET(0xE1A95F0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleFlyControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66586u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartTransform = 0x18u;
    static constexpr ::std::size_t kField_m_ControlTransform = 0x20u;
    static constexpr ::std::size_t kField_m_EndTransform = 0x28u;
    static constexpr ::std::size_t kField_m_Animation = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A9950u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE1A95F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleFlyControl_TypeDefinitionIndex = 66586u;
#pragma pack(push, 1)
class ExpeditionBattleFlyControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ExpeditionBattleFlyControl__u_u_c_u_DisplayClass4_0;
    ::UnityEngine::RectTransform* m_StartTransform; // 0x18
    ::UnityEngine::RectTransform* m_ControlTransform; // 0x20
    ::UnityEngine::RectTransform* m_EndTransform; // 0x28
    ::UnityEngine::Animation* m_Animation; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE1A95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLYCONTROL_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLYCONTROL_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleFlyControl) == 0x38, "ExpeditionBattleFlyControl size mismatch");
static_assert(offsetof(ExpeditionBattleFlyControl, m_StartTransform) == 0x18, "ExpeditionBattleFlyControl.m_StartTransform offset mismatch");
static_assert(offsetof(ExpeditionBattleFlyControl, m_ControlTransform) == 0x20, "ExpeditionBattleFlyControl.m_ControlTransform offset mismatch");
static_assert(offsetof(ExpeditionBattleFlyControl, m_EndTransform) == 0x28, "ExpeditionBattleFlyControl.m_EndTransform offset mismatch");
static_assert(offsetof(ExpeditionBattleFlyControl, m_Animation) == 0x30, "ExpeditionBattleFlyControl.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
