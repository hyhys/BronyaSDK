#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0xEC83E40)
#define RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC838B0)
#define RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0xEC83920)

namespace RPG::Client {
namespace offsets {
struct MonoUILayoutElementAutoSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75907u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultLayoutElement = 0x18u;
    static constexpr ::std::size_t kField_PCLayoutElement = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC83E40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC838B0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_NAJOPNMPHPF = 0xEC83920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUILayoutElementAutoSwitch_TypeDefinitionIndex = 75907u;
#pragma pack(push, 1)
class MonoUILayoutElementAutoSwitch : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using LayoutElementProperty = ::RPG::Client::MonoUILayoutElementAutoSwitch__LayoutElementProperty;
    ::RPG::Client::MonoUILayoutElementAutoSwitch__LayoutElementProperty* DefaultLayoutElement; // 0x18
    ::RPG::Client::MonoUILayoutElementAutoSwitch__LayoutElementProperty* PCLayoutElement; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC83E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC838B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NAJOPNMPHPF = ::System::Void (*)(void*, ::RPG::Client::MonoUILayoutElementAutoSwitch__LayoutElementProperty*, const ::MethodInfo*);
    struct Hook_NAJOPNMPHPF { static constexpr ::std::uintptr_t rva = 0xEC83920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJOPNMPHPF"; using Fn = Fn_NAJOPNMPHPF; };
    ::System::Void NAJOPNMPHPF(::RPG::Client::MonoUILayoutElementAutoSwitch__LayoutElementProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_NAJOPNMPHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoUILayoutElementAutoSwitch__LayoutElementProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYOUTELEMENTAUTOSWITCH_NAJOPNMPHPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUILayoutElementAutoSwitch) == 0x28, "MonoUILayoutElementAutoSwitch size mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch, DefaultLayoutElement) == 0x18, "MonoUILayoutElementAutoSwitch.DefaultLayoutElement offset mismatch");
static_assert(offsetof(MonoUILayoutElementAutoSwitch, PCLayoutElement) == 0x20, "MonoUILayoutElementAutoSwitch.PCLayoutElement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
