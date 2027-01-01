#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_OBSERVABLETRACKER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EDD30)
#define R3_OBSERVABLETRACKER_TRYTRACKACTIVESUBSCRIPTION_OFFSET UNITYSDK_OFFSET(0x1E3ED160)
#define R3_OBSERVABLETRACKER_TRYTRACKACTIVESUBSCRIPTIONCORE_OFFSET UNITYSDK_OFFSET(0x1E3ED1E0)
#define R3_OBSERVABLETRACKER_REMOVETRACKING_OFFSET UNITYSDK_OFFSET(0x1E3EDC80)
#define R3_OBSERVABLETRACKER_TYPEBEAUTIFY_OFFSET UNITYSDK_OFFSET(0x1E3ED660)
#define R3_OBSERVABLETRACKER_UNWRAPTRACKABLEDISPOSABLE_OFFSET UNITYSDK_OFFSET(0x1E3ED600)

namespace R3 {
namespace offsets {
struct ObservableTracker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10391u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_iterateCache = 0x830u;
    static constexpr ::std::uint32_t kStatic_tracking = 0x838u;
    static constexpr ::std::uint32_t kStatic_dirty = 0x4F0u;
    static constexpr ::std::uint32_t kStatic_EnableStackTrace = 0x4F1u;
    static constexpr ::std::uint32_t kStatic_EnableTracking = 0x4F2u;
    static constexpr ::std::uint32_t kStatic_trackingIdCounter = 0x4F4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3EDD30u;
    static constexpr ::std::uintptr_t kRva_TryTrackActiveSubscription = 0x1E3ED160u;
    static constexpr ::std::uintptr_t kRva_TryTrackActiveSubscriptionCore = 0x1E3ED1E0u;
    static constexpr ::std::uintptr_t kRva_RemoveTracking = 0x1E3EDC80u;
    static constexpr ::std::uintptr_t kRva_TypeBeautify = 0x1E3ED660u;
    static constexpr ::std::uintptr_t kRva_UnwrapTrackableDisposable = 0x1E3ED600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObservableTracker_TypeDefinitionIndex = 10391u;
#pragma pack(push, 1)
class ObservableTracker : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::R3::TrackingState>** StaticGet_iterateCache() noexcept {
        return reinterpret_cast<::Il2CppList<::R3::TrackingState>**>(::Il2CppClass::GetStaticFieldFromIndex(ObservableTracker_TypeDefinitionIndex, 0x830u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_tracking() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObservableTracker_TypeDefinitionIndex, 0x838u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_dirty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ObservableTracker_TypeDefinitionIndex, 0x4F0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableStackTrace() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ObservableTracker_TypeDefinitionIndex, 0x4F1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableTracking() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ObservableTracker_TypeDefinitionIndex, 0x4F2u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_trackingIdCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ObservableTracker_TypeDefinitionIndex, 0x4F4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3EDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLETRACKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLETRACKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryTrackActiveSubscription = ::System::Boolean (*)(::System::IDisposable*, ::System::Int32, ::R3::TrackableDisposable**, const ::MethodInfo*);
    struct Hook_TryTrackActiveSubscription { static constexpr ::std::uintptr_t rva = 0x1E3ED160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTrackActiveSubscription"; using Fn = Fn_TryTrackActiveSubscription; };
    static ::System::Boolean TryTrackActiveSubscription(::System::IDisposable* a1, ::System::Int32 a2, ::R3::TrackableDisposable** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLETRACKER_TRYTRACKACTIVESUBSCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IDisposable*, ::System::Int32, ::R3::TrackableDisposable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLETRACKER_TRYTRACKACTIVESUBSCRIPTION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryTrackActiveSubscriptionCore = ::System::Boolean (*)(::System::IDisposable*, ::System::Int32, ::R3::TrackableDisposable**, const ::MethodInfo*);
    struct Hook_TryTrackActiveSubscriptionCore { static constexpr ::std::uintptr_t rva = 0x1E3ED1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTrackActiveSubscriptionCore"; using Fn = Fn_TryTrackActiveSubscriptionCore; };
    static ::System::Boolean TryTrackActiveSubscriptionCore(::System::IDisposable* a1, ::System::Int32 a2, ::R3::TrackableDisposable** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLETRACKER_TRYTRACKACTIVESUBSCRIPTIONCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IDisposable*, ::System::Int32, ::R3::TrackableDisposable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLETRACKER_TRYTRACKACTIVESUBSCRIPTIONCORE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveTracking = ::System::Void (*)(::R3::TrackableDisposable*, const ::MethodInfo*);
    struct Hook_RemoveTracking { static constexpr ::std::uintptr_t rva = 0x1E3EDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTracking"; using Fn = Fn_RemoveTracking; };
    static ::System::Void RemoveTracking(::R3::TrackableDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLETRACKER_REMOVETRACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::R3::TrackableDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLETRACKER_REMOVETRACKING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TypeBeautify = ::System::Void (*)(::System::Type*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_TypeBeautify { static constexpr ::std::uintptr_t rva = 0x1E3ED660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeBeautify"; using Fn = Fn_TypeBeautify; };
    static ::System::Void TypeBeautify(::System::Type* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLETRACKER_TYPEBEAUTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLETRACKER_TYPEBEAUTIFY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnwrapTrackableDisposable = ::System::IDisposable* (*)(::System::IDisposable*, const ::MethodInfo*);
    struct Hook_UnwrapTrackableDisposable { static constexpr ::std::uintptr_t rva = 0x1E3ED600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnwrapTrackableDisposable"; using Fn = Fn_UnwrapTrackableDisposable; };
    static ::System::IDisposable* UnwrapTrackableDisposable(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLETRACKER_UNWRAPTRACKABLEDISPOSABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLETRACKER_UNWRAPTRACKABLEDISPOSABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObservableTracker) == 0x10, "ObservableTracker size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
