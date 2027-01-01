#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoAnimatorStateSimpleEvent__Event.h"

#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGERSOUND_CTOR_OFFSET UNITYSDK_OFFSET(0xEB71FF0)
#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGERSOUND_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xEB71EE0)

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorStateSimpleEvent__Event_TriggerSound_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71674u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB71FF0u;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0xEB71EE0u;
    static constexpr int kSlot_OIBKPJEGPOK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorStateSimpleEvent__Event_TriggerSound_TypeDefinitionIndex = 71674u;
#pragma pack(push, 1)
class MonoAnimatorStateSimpleEvent__Event_TriggerSound : public ::RPG::Client::MonoAnimatorStateSimpleEvent__Event {
public:
    ::System::String* EventName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB71FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGERSOUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGERSOUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIBKPJEGPOK = ::System::Void (*)(void*, ::RPG::Client::MonoAnimatorStateSimpleEvent*, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0xEB71EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    ::System::Void OIBKPJEGPOK(::RPG::Client::MonoAnimatorStateSimpleEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGERSOUND_OIBKPJEGPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoAnimatorStateSimpleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_EVENT_TRIGGERSOUND_OIBKPJEGPOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBKPJEGPOK(::RPG::Client::MonoAnimatorStateSimpleEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorStateSimpleEvent__Event_TriggerSound) == 0x18, "MonoAnimatorStateSimpleEvent__Event_TriggerSound size mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__Event_TriggerSound, EventName) == 0x10, "MonoAnimatorStateSimpleEvent__Event_TriggerSound.EventName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
