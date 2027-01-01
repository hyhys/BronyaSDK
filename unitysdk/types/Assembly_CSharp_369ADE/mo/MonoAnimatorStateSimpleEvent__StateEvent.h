#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_STATEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB71A80)
#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_STATEEVENT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEB71760)

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorStateSimpleEvent__StateEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71668u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerIndex = 0x10u;
    static constexpr ::std::size_t kField_StateName = 0x18u;
    static constexpr ::std::size_t kField_Events = 0x20u;
    static constexpr ::std::size_t kField_m_Mono = 0x28u;
    static constexpr ::std::size_t kField_m_EventIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB71A80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEB71760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorStateSimpleEvent__StateEvent_TypeDefinitionIndex = 71668u;
#pragma pack(push, 1)
class MonoAnimatorStateSimpleEvent__StateEvent : public ::Il2CppObject {
public:
    ::System::Int32 LayerIndex; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* StateName; // 0x18
    ::Il2CppArray<::RPG::Client::MonoAnimatorStateSimpleEvent__Event*>* Events; // 0x20
    ::RPG::Client::MonoAnimatorStateSimpleEvent* m_Mono; // 0x28
    ::System::Int32 m_EventIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB71A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_STATEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_STATEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::MonoAnimatorStateSimpleEvent*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEB71760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::MonoAnimatorStateSimpleEvent* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_STATEEVENT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoAnimatorStateSimpleEvent*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_STATEEVENT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorStateSimpleEvent__StateEvent) == 0x38, "MonoAnimatorStateSimpleEvent__StateEvent size mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__StateEvent, LayerIndex) == 0x10, "MonoAnimatorStateSimpleEvent__StateEvent.LayerIndex offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__StateEvent, StateName) == 0x18, "MonoAnimatorStateSimpleEvent__StateEvent.StateName offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__StateEvent, Events) == 0x20, "MonoAnimatorStateSimpleEvent__StateEvent.Events offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__StateEvent, m_Mono) == 0x28, "MonoAnimatorStateSimpleEvent__StateEvent.m_Mono offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent__StateEvent, m_EventIndex) == 0x30, "MonoAnimatorStateSimpleEvent__StateEvent.m_EventIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
