#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoAnimatorStateSimpleEvent__Event.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGEREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB71EC0)
#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGEREFFECT_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xEB71B10)

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorStateSimpleEvent__Event_TriggerEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71675u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_AttachPoint = 0x18u;
    static constexpr ::std::size_t kField_PositionOffset = 0x20u;
    static constexpr ::std::size_t kField_RotationOffset = 0x2Cu;
    static constexpr ::std::size_t kField_Scale = 0x3Cu;
    static constexpr ::std::size_t kField_Follow = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB71EC0u;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0xEB71B10u;
    static constexpr int kSlot_OIBKPJEGPOK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorStateSimpleEvent__Event_TriggerEffect_TypeDefinitionIndex = 71675u;
#pragma pack(push, 1)
class MonoAnimatorStateSimpleEvent__Event_TriggerEffect : public ::RPG::Client::MonoAnimatorStateSimpleEvent__Event {
public:
    ::System::String* EffectPrefabPath; // 0x10
    ::UnityEngine::Transform* AttachPoint; // 0x18
    ::UnityEngine::Vector3 PositionOffset; // 0x20
    ::UnityEngine::Quaternion RotationOffset; // 0x2C
    ::UnityEngine::Vector3 Scale; // 0x3C
    ::System::Boolean Follow; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB71EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGEREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGEREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIBKPJEGPOK = ::System::Void (*)(void*, ::RPG::Client::MonoAnimatorStateSimpleEvent*, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0xEB71B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    ::System::Void OIBKPJEGPOK(::RPG::Client::MonoAnimatorStateSimpleEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGEREFFECT_OIBKPJEGPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoAnimatorStateSimpleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGEREFFECT_OIBKPJEGPOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBKPJEGPOK(::RPG::Client::MonoAnimatorStateSimpleEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorStateSimpleEvent__Event_TriggerEffect) == 0x50, "MonoAnimatorStateSimpleEvent__Event_TriggerEffect size mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__Event_TriggerEffect, EffectPrefabPath) == 0x10, "MonoAnimatorStateSimpleEvent__Event_TriggerEffect.EffectPrefabPath offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__Event_TriggerEffect, AttachPoint) == 0x18, "MonoAnimatorStateSimpleEvent__Event_TriggerEffect.AttachPoint offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__Event_TriggerEffect, PositionOffset) == 0x20, "MonoAnimatorStateSimpleEvent__Event_TriggerEffect.PositionOffset offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__Event_TriggerEffect, RotationOffset) == 0x2C, "MonoAnimatorStateSimpleEvent__Event_TriggerEffect.RotationOffset offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__Event_TriggerEffect, Scale) == 0x3C, "MonoAnimatorStateSimpleEvent__Event_TriggerEffect.Scale offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__Event_TriggerEffect, Follow) == 0x48, "MonoAnimatorStateSimpleEvent__Event_TriggerEffect.Follow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
