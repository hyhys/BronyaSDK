#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYSTARTHINTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD794250)
#define RPG_CLIENT_ACTIVITYSTARTHINTMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD794270)
#define RPG_CLIENT_ACTIVITYSTARTHINTMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD7939A0)
#define RPG_CLIENT_ACTIVITYSTARTHINTMODULE_TRYSHOWTOAST_OFFSET UNITYSDK_OFFSET(0xD793B00)
#define RPG_CLIENT_ACTIVITYSTARTHINTMODULE_CANSHOWTOAST_OFFSET UNITYSDK_OFFSET(0xD793F20)
#define RPG_CLIENT_ACTIVITYSTARTHINTMODULE_REFRESHACTIVITYICONTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD7941D0)

namespace RPG::Client {
namespace offsets {
struct ActivityStartHintModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityIconTransform = 0x10u;
    static constexpr ::std::size_t kField_m_IsToastShown = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_ACTIVITY_UNLOCK_ID = 0xEF00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD794250u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD794270u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD7939A0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_TryShowToast = 0xD793B00u;
    static constexpr ::std::uintptr_t kRva_CanShowToast = 0xD793F20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshActivityIconTransform = 0xD7941D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStartHintModule_TypeDefinitionIndex = 64495u;
#pragma pack(push, 1)
class ActivityStartHintModule : public ::RPG::Client::BaseModule {
public:
    ::UnityEngine::Transform* ActivityIconTransform; // 0x10
    ::System::Boolean m_IsToastShown; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_ACTIVITY_UNLOCK_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ActivityStartHintModule_TypeDefinitionIndex, 0xEF00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD794250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTARTHINTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTARTHINTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD794270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTARTHINTMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTARTHINTMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD7939A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTARTHINTMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTARTHINTMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_TryShowToast = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryShowToast { static constexpr ::std::uintptr_t rva = 0xD793B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowToast"; using Fn = Fn_m_TryShowToast; };
    ::System::Void m_TryShowToast(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTARTHINTMODULE_TRYSHOWTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTARTHINTMODULE_TRYSHOWTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanShowToast = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CanShowToast { static constexpr ::std::uintptr_t rva = 0xD793F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanShowToast"; using Fn = Fn_CanShowToast; };
    static ::System::Boolean CanShowToast(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTARTHINTMODULE_CANSHOWTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTARTHINTMODULE_CANSHOWTOAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RefreshActivityIconTransform = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshActivityIconTransform { static constexpr ::std::uintptr_t rva = 0xD7941D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshActivityIconTransform"; using Fn = Fn_m_RefreshActivityIconTransform; };
    ::System::Void m_RefreshActivityIconTransform(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTARTHINTMODULE_REFRESHACTIVITYICONTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTARTHINTMODULE_REFRESHACTIVITYICONTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStartHintModule) == 0x20, "ActivityStartHintModule size mismatch");
static_assert(offsetof(ActivityStartHintModule, ActivityIconTransform) == 0x10, "ActivityStartHintModule.ActivityIconTransform offset mismatch");
static_assert(offsetof(ActivityStartHintModule, m_IsToastShown) == 0x18, "ActivityStartHintModule.m_IsToastShown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
