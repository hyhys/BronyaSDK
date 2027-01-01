#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0xD677440)
#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_GETFAILHINTTEXT_OFFSET UNITYSDK_OFFSET(0xD677450)
#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_SHOULDTRIGGER_OFFSET UNITYSDK_OFFSET(0xD677500)
#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_HASTRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xD677550)
#define RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_ONTRIGGER_OFFSET UNITYSDK_OFFSET(0xD677590)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct FailGuideCatchUpImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78952u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalGotCrystalNum = 0x10u;
    static constexpr ::std::size_t kField_m_RecommendGotCrystalNum = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD677440u;
    static constexpr ::std::uintptr_t kRva_GetFailHintText = 0xD677450u;
    static constexpr int kSlot_GetFailHintText = 4;
    static constexpr ::std::uintptr_t kRva_ShouldTrigger = 0xD677500u;
    static constexpr int kSlot_ShouldTrigger = 5;
    static constexpr ::std::uintptr_t kRva_HasTriggerAction = 0xD677550u;
    static constexpr int kSlot_HasTriggerAction = 6;
    static constexpr ::std::uintptr_t kRva_OnTrigger = 0xD677590u;
    static constexpr int kSlot_OnTrigger = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FailGuideCatchUpImpl_TypeDefinitionIndex = 78952u;
#pragma pack(push, 1)
class FailGuideCatchUpImpl : public ::Il2CppObject {
public:
    ::System::UInt64 m_TotalGotCrystalNum; // 0x10
    ::System::UInt64 m_RecommendGotCrystalNum; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD677440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFailHintText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetFailHintText { static constexpr ::std::uintptr_t rva = 0xD677450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFailHintText"; using Fn = Fn_GetFailHintText; };
    ::RPG::Client::TextID GetFailHintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_GETFAILHINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_GETFAILHINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetFailHintText() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ShouldTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldTrigger { static constexpr ::std::uintptr_t rva = 0xD677500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ShouldTrigger"; using Fn = Fn_ShouldTrigger; };
    ::System::Boolean ShouldTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_SHOULDTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_SHOULDTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldTrigger() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HasTriggerAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTriggerAction { static constexpr ::std::uintptr_t rva = 0xD677550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HasTriggerAction"; using Fn = Fn_HasTriggerAction; };
    ::System::Boolean HasTriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_HASTRIGGERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_HASTRIGGERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasTriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTrigger { static constexpr ::std::uintptr_t rva = 0xD677590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTrigger"; using Fn = Fn_OnTrigger; };
    ::System::Void OnTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_ONTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_FAILGUIDECATCHUPIMPL_ONTRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTrigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FailGuideCatchUpImpl) == 0x20, "FailGuideCatchUpImpl size mismatch");
static_assert(offsetof(FailGuideCatchUpImpl, m_TotalGotCrystalNum) == 0x10, "FailGuideCatchUpImpl.m_TotalGotCrystalNum offset mismatch");
static_assert(offsetof(FailGuideCatchUpImpl, m_RecommendGotCrystalNum) == 0x18, "FailGuideCatchUpImpl.m_RecommendGotCrystalNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
