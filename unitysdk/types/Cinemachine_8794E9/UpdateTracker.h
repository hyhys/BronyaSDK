#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_UPDATETRACKER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEE860)
#define CINEMACHINE_UPDATETRACKER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17DEE870)
#define CINEMACHINE_UPDATETRACKER_INITIALIZEMODULE_OFFSET UNITYSDK_OFFSET(0x17DEDDF0)
#define CINEMACHINE_UPDATETRACKER_UPDATETARGETS_OFFSET UNITYSDK_OFFSET(0x17DEDE80)
#define CINEMACHINE_UPDATETRACKER_GETPREFERREDUPDATE_OFFSET UNITYSDK_OFFSET(0x17DEE4C0)
#define CINEMACHINE_UPDATETRACKER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x17DEE760)

namespace Cinemachine {
namespace offsets {
struct UpdateTracker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41441u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_mUpdateStatus = 0xB60u;
    static constexpr ::std::uint32_t kStatic_sToDelete = 0xB68u;
    static constexpr ::std::uint32_t kStatic_mLastUpdateTime = 0x630u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEE860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17DEE870u;
    static constexpr ::std::uintptr_t kRva_InitializeModule = 0x17DEDDF0u;
    static constexpr ::std::uintptr_t kRva_UpdateTargets = 0x17DEDE80u;
    static constexpr ::std::uintptr_t kRva_GetPreferredUpdate = 0x17DEE4C0u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0x17DEE760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UpdateTracker_TypeDefinitionIndex = 41441u;
#pragma pack(push, 1)
class UpdateTracker : public ::Il2CppObject {
public:
    using UpdateClock = ::Cinemachine::UpdateTracker__UpdateClock;
    using UpdateStatus = ::Cinemachine::UpdateTracker__UpdateStatus;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Transform*, ::Cinemachine::UpdateTracker__UpdateStatus*>** StaticGet_mUpdateStatus() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Transform*, ::Cinemachine::UpdateTracker__UpdateStatus*>**>(::Il2CppClass::GetStaticFieldFromIndex(UpdateTracker_TypeDefinitionIndex, 0xB60u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Transform*>** StaticGet_sToDelete() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>**>(::Il2CppClass::GetStaticFieldFromIndex(UpdateTracker_TypeDefinitionIndex, 0xB68u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_mLastUpdateTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UpdateTracker_TypeDefinitionIndex, 0x630u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17DEE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitializeModule = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeModule { static constexpr ::std::uintptr_t rva = 0x17DEDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeModule"; using Fn = Fn_InitializeModule; };
    static ::System::Void InitializeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_INITIALIZEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_INITIALIZEMODULE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateTargets = ::System::Void (*)(::Cinemachine::UpdateTracker__UpdateClock, const ::MethodInfo*);
    struct Hook_UpdateTargets { static constexpr ::std::uintptr_t rva = 0x17DEDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTargets"; using Fn = Fn_UpdateTargets; };
    static ::System::Void UpdateTargets(::Cinemachine::UpdateTracker__UpdateClock a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_UPDATETARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::UpdateTracker__UpdateClock, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_UPDATETARGETS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreferredUpdate = ::Cinemachine::UpdateTracker__UpdateClock (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetPreferredUpdate { static constexpr ::std::uintptr_t rva = 0x17DEE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredUpdate"; using Fn = Fn_GetPreferredUpdate; };
    static ::Cinemachine::UpdateTracker__UpdateClock GetPreferredUpdate(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_GETPREFERREDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::UpdateTracker__UpdateClock (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_GETPREFERREDUPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(::Cinemachine::UpdateTracker__UpdateClock, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0x17DEE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    static ::System::Void OnUpdate(::Cinemachine::UpdateTracker__UpdateClock a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_UPDATETRACKER_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::UpdateTracker__UpdateClock, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_UPDATETRACKER_ONUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UpdateTracker) == 0x10, "UpdateTracker size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
