#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyName.h"
#include "unitysdk/types/Unity_Timeline_197ECC/Marker.h"

#define UNITYENGINE_TIMELINE_SIGNALEMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21539830)
#define UNITYENGINE_TIMELINE_SIGNALEMITTER_GET_RETROACTIVE_OFFSET UNITYSDK_OFFSET(0x21539760)
#define UNITYENGINE_TIMELINE_SIGNALEMITTER_SET_RETROACTIVE_OFFSET UNITYSDK_OFFSET(0x21539770)
#define UNITYENGINE_TIMELINE_SIGNALEMITTER_GET_EMITONCE_OFFSET UNITYSDK_OFFSET(0x21539780)
#define UNITYENGINE_TIMELINE_SIGNALEMITTER_SET_EMITONCE_OFFSET UNITYSDK_OFFSET(0x21539790)
#define UNITYENGINE_TIMELINE_SIGNALEMITTER_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x215397A0)
#define UNITYENGINE_TIMELINE_SIGNALEMITTER_SET_ASSET_OFFSET UNITYSDK_OFFSET(0x215397B0)
#define UNITYENGINE_TIMELINE_SIGNALEMITTER_UNITYENGINE_PLAYABLES_INOTIFICATION_GET_ID_OFFSET UNITYSDK_OFFSET(0x215397C0)
#define UNITYENGINE_TIMELINE_SIGNALEMITTER_UNITYENGINE_TIMELINE_INOTIFICATIONOPTIONPROVIDER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x215367B0)

namespace UnityEngine::Timeline {
namespace offsets {
struct SignalEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40422u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Retroactive = 0x28u;
    static constexpr ::std::size_t kField_m_EmitOnce = 0x29u;
    static constexpr ::std::size_t kField_m_Asset = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21539830u;
    static constexpr ::std::uintptr_t kRva_get_retroactive = 0x21539760u;
    static constexpr ::std::uintptr_t kRva_set_retroactive = 0x21539770u;
    static constexpr ::std::uintptr_t kRva_get_emitOnce = 0x21539780u;
    static constexpr ::std::uintptr_t kRva_set_emitOnce = 0x21539790u;
    static constexpr ::std::uintptr_t kRva_get_asset = 0x215397A0u;
    static constexpr ::std::uintptr_t kRva_set_asset = 0x215397B0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Playables_INotification_get_id = 0x215397C0u;
    static constexpr int kSlot_UnityEngine_Playables_INotification_get_id = 13;
    static constexpr ::std::uintptr_t kRva_UnityEngine_Timeline_INotificationOptionProvider_get_flags = 0x215367B0u;
    static constexpr int kSlot_UnityEngine_Timeline_INotificationOptionProvider_get_flags = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalEmitter_TypeDefinitionIndex = 40422u;
#pragma pack(push, 1)
class SignalEmitter : public ::UnityEngine::Timeline::Marker {
public:
    ::System::Boolean m_Retroactive; // 0x28
    ::System::Boolean m_EmitOnce; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::UnityEngine::Timeline::SignalAsset* m_Asset; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21539830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALEMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALEMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_retroactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_retroactive { static constexpr ::std::uintptr_t rva = 0x21539760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_retroactive"; using Fn = Fn_get_retroactive; };
    ::System::Boolean get_retroactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALEMITTER_GET_RETROACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALEMITTER_GET_RETROACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_retroactive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_retroactive { static constexpr ::std::uintptr_t rva = 0x21539770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_retroactive"; using Fn = Fn_set_retroactive; };
    ::System::Void set_retroactive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALEMITTER_SET_RETROACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALEMITTER_SET_RETROACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_emitOnce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_emitOnce { static constexpr ::std::uintptr_t rva = 0x21539780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_emitOnce"; using Fn = Fn_get_emitOnce; };
    ::System::Boolean get_emitOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALEMITTER_GET_EMITONCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALEMITTER_GET_EMITONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_emitOnce = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_emitOnce { static constexpr ::std::uintptr_t rva = 0x21539790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_emitOnce"; using Fn = Fn_set_emitOnce; };
    ::System::Void set_emitOnce(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALEMITTER_SET_EMITONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALEMITTER_SET_EMITONCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_asset = ::UnityEngine::Timeline::SignalAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_asset { static constexpr ::std::uintptr_t rva = 0x215397A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_asset"; using Fn = Fn_get_asset; };
    ::UnityEngine::Timeline::SignalAsset* get_asset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALEMITTER_GET_ASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::SignalAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALEMITTER_GET_ASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_asset = ::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*);
    struct Hook_set_asset { static constexpr ::std::uintptr_t rva = 0x215397B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_asset"; using Fn = Fn_set_asset; };
    ::System::Void set_asset(::UnityEngine::Timeline::SignalAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALEMITTER_SET_ASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::SignalAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALEMITTER_SET_ASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnityEngine_Playables_INotification_get_id = ::UnityEngine::PropertyName (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Playables_INotification_get_id { static constexpr ::std::uintptr_t rva = 0x215397C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "UnityEngine.Playables.INotification.get_id"; using Fn = Fn_UnityEngine_Playables_INotification_get_id; };
    ::UnityEngine::PropertyName UnityEngine_Playables_INotification_get_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALEMITTER_UNITYENGINE_PLAYABLES_INOTIFICATION_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PropertyName (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALEMITTER_UNITYENGINE_PLAYABLES_INOTIFICATION_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::PropertyName CallVirtual_UnityEngine_Playables_INotification_get_id() {
        return ::unitysdk::invoke_virtual<::UnityEngine::PropertyName>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_UnityEngine_Timeline_INotificationOptionProvider_get_flags = ::UnityEngine::Timeline::NotificationFlags (*)(void*, const ::MethodInfo*);
    struct Hook_UnityEngine_Timeline_INotificationOptionProvider_get_flags { static constexpr ::std::uintptr_t rva = 0x215367B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UnityEngine.Timeline.INotificationOptionProvider.get_flags"; using Fn = Fn_UnityEngine_Timeline_INotificationOptionProvider_get_flags; };
    ::UnityEngine::Timeline::NotificationFlags UnityEngine_Timeline_INotificationOptionProvider_get_flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SIGNALEMITTER_UNITYENGINE_TIMELINE_INOTIFICATIONOPTIONPROVIDER_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::NotificationFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SIGNALEMITTER_UNITYENGINE_TIMELINE_INOTIFICATIONOPTIONPROVIDER_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::NotificationFlags CallVirtual_UnityEngine_Timeline_INotificationOptionProvider_get_flags() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::NotificationFlags>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalEmitter) == 0x38, "SignalEmitter size mismatch");
static_assert(offsetof(SignalEmitter, m_Retroactive) == 0x28, "SignalEmitter.m_Retroactive offset mismatch");
static_assert(offsetof(SignalEmitter, m_EmitOnce) == 0x29, "SignalEmitter.m_EmitOnce offset mismatch");
static_assert(offsetof(SignalEmitter, m_Asset) == 0x30, "SignalEmitter.m_Asset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
