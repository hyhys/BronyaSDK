#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ANIMATORBRIDGECONTROLLERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xD8CBA10)
#define RPG_CLIENT_ANIMATORBRIDGECONTROLLERMONOPLUGIN_ONANIMEVENT_OFFSET UNITYSDK_OFFSET(0xD8CB670)
#define RPG_CLIENT_ANIMATORBRIDGECONTROLLERMONOPLUGIN_KGNLCEOIKGF_OFFSET UNITYSDK_OFFSET(0xD8CBA00)

namespace RPG::Client {
namespace offsets {
struct AnimatorBridgeControllerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73459u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChildAnimators = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8CBA10u;
    static constexpr ::std::uintptr_t kRva_OnAnimEvent = 0xD8CB670u;
    static constexpr ::std::uintptr_t kRva_KGNLCEOIKGF = 0xD8CBA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorBridgeControllerMonoPlugin_TypeDefinitionIndex = 73459u;
#pragma pack(push, 1)
class AnimatorBridgeControllerMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppArray<::RPG::Client::BridgeChildAnimator*>* ChildAnimators; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8CBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBRIDGECONTROLLERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBRIDGECONTROLLERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnAnimEvent { static constexpr ::std::uintptr_t rva = 0xD8CB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAnimEvent"; using Fn = Fn_OnAnimEvent; };
    ::System::Void OnAnimEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBRIDGECONTROLLERMONOPLUGIN_ONANIMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBRIDGECONTROLLERMONOPLUGIN_ONANIMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGNLCEOIKGF = ::RPG::Client::AnimatorBridgeControllerBehavior* (*)(void*, const ::MethodInfo*);
    struct Hook_KGNLCEOIKGF { static constexpr ::std::uintptr_t rva = 0xD8CBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGNLCEOIKGF"; using Fn = Fn_KGNLCEOIKGF; };
    ::RPG::Client::AnimatorBridgeControllerBehavior* KGNLCEOIKGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBRIDGECONTROLLERMONOPLUGIN_KGNLCEOIKGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorBridgeControllerBehavior* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBRIDGECONTROLLERMONOPLUGIN_KGNLCEOIKGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorBridgeControllerMonoPlugin) == 0x38, "AnimatorBridgeControllerMonoPlugin size mismatch");
static_assert(offsetof(AnimatorBridgeControllerMonoPlugin, ChildAnimators) == 0x30, "AnimatorBridgeControllerMonoPlugin.ChildAnimators offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
