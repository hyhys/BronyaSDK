#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONODICECOMBATDICECOLLISIONSOUND_CTOR_OFFSET UNITYSDK_OFFSET(0xEB965A0)
#define RPG_CLIENT_MONODICECOMBATDICECOLLISIONSOUND_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xEB963D0)

namespace RPG::Client {
namespace offsets {
struct MonoDiceCombatDiceCollisionSound_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66192u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShortestTriggerInterval = 0x18u;
    static constexpr ::std::size_t kField_MaxVolumeCorrespondedRelativeVelocity = 0x1Cu;
    static constexpr ::std::size_t kField_MixVolumeCorrespondedRelativeVelocity = 0x20u;
    static constexpr ::std::size_t kField_IPHJGLFDPEH = 0x28u;
    static constexpr ::std::size_t kField_CDOKKOIGCHL = 0x30u;
    static constexpr ::std::size_t kField_PFNHBMEJLAO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB965A0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0xEB963D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceCombatDiceCollisionSound_TypeDefinitionIndex = 66192u;
#pragma pack(push, 1)
class MonoDiceCombatDiceCollisionSound : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single ShortestTriggerInterval; // 0x18
    ::System::Single MaxVolumeCorrespondedRelativeVelocity; // 0x1C
    ::System::Single MixVolumeCorrespondedRelativeVelocity; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* IPHJGLFDPEH; // 0x28
    ::System::String* CDOKKOIGCHL; // 0x30
    ::System::Single PFNHBMEJLAO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB965A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICECOLLISIONSOUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICECOLLISIONSOUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0xEB963D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODICECOMBATDICECOLLISIONSOUND_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODICECOMBATDICECOLLISIONSOUND_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceCombatDiceCollisionSound) == 0x40, "MonoDiceCombatDiceCollisionSound size mismatch");
static_assert(offsetof(MonoDiceCombatDiceCollisionSound, ShortestTriggerInterval) == 0x18, "MonoDiceCombatDiceCollisionSound.ShortestTriggerInterval offset mismatch");
static_assert(offsetof(MonoDiceCombatDiceCollisionSound, MaxVolumeCorrespondedRelativeVelocity) == 0x1C, "MonoDiceCombatDiceCollisionSound.MaxVolumeCorrespondedRelativeVelocity offset mismatch");
static_assert(offsetof(MonoDiceCombatDiceCollisionSound, MixVolumeCorrespondedRelativeVelocity) == 0x20, "MonoDiceCombatDiceCollisionSound.MixVolumeCorrespondedRelativeVelocity offset mismatch");
static_assert(offsetof(MonoDiceCombatDiceCollisionSound, IPHJGLFDPEH) == 0x28, "MonoDiceCombatDiceCollisionSound.IPHJGLFDPEH offset mismatch");
static_assert(offsetof(MonoDiceCombatDiceCollisionSound, CDOKKOIGCHL) == 0x30, "MonoDiceCombatDiceCollisionSound.CDOKKOIGCHL offset mismatch");
static_assert(offsetof(MonoDiceCombatDiceCollisionSound, PFNHBMEJLAO) == 0x38, "MonoDiceCombatDiceCollisionSound.PFNHBMEJLAO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
