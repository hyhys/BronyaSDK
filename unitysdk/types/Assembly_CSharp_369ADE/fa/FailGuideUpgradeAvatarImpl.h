#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0xD6789C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_GETFAILHINTTEXT_OFFSET UNITYSDK_OFFSET(0xD678210)
#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_SHOULDTRIGGER_OFFSET UNITYSDK_OFFSET(0xD6782C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_HASTRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xD678900)
#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_ONTRIGGER_OFFSET UNITYSDK_OFFSET(0xD678940)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct FailGuideUpgradeAvatarImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78959u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6789C0u;
    static constexpr ::std::uintptr_t kRva_GetFailHintText = 0xD678210u;
    static constexpr int kSlot_GetFailHintText = 4;
    static constexpr ::std::uintptr_t kRva_ShouldTrigger = 0xD6782C0u;
    static constexpr int kSlot_ShouldTrigger = 5;
    static constexpr ::std::uintptr_t kRva_HasTriggerAction = 0xD678900u;
    static constexpr int kSlot_HasTriggerAction = 6;
    static constexpr ::std::uintptr_t kRva_OnTrigger = 0xD678940u;
    static constexpr int kSlot_OnTrigger = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FailGuideUpgradeAvatarImpl_TypeDefinitionIndex = 78959u;
#pragma pack(push, 1)
class FailGuideUpgradeAvatarImpl : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6789C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFailHintText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetFailHintText { static constexpr ::std::uintptr_t rva = 0xD678210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFailHintText"; using Fn = Fn_GetFailHintText; };
    ::RPG::Client::TextID GetFailHintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_GETFAILHINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_GETFAILHINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetFailHintText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ShouldTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldTrigger { static constexpr ::std::uintptr_t rva = 0xD6782C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ShouldTrigger"; using Fn = Fn_ShouldTrigger; };
    ::System::Boolean ShouldTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_SHOULDTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_SHOULDTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldTrigger() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HasTriggerAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTriggerAction { static constexpr ::std::uintptr_t rva = 0xD678900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HasTriggerAction"; using Fn = Fn_HasTriggerAction; };
    ::System::Boolean HasTriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_HASTRIGGERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_HASTRIGGERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasTriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTrigger { static constexpr ::std::uintptr_t rva = 0xD678940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTrigger"; using Fn = Fn_OnTrigger; };
    ::System::Void OnTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_ONTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDEUPGRADEAVATARIMPL_ONTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTrigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FailGuideUpgradeAvatarImpl) == 0x10, "FailGuideUpgradeAvatarImpl size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
