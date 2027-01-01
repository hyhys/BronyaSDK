#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKSPATIALAUDIOLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x217AFCE0)
#define AKSPATIALAUDIOLISTENER_CCTOR_OFFSET UNITYSDK_OFFSET(0x217AFCF0)
#define AKSPATIALAUDIOLISTENER_GET_THESPATIALAUDIOLISTENER_OFFSET UNITYSDK_OFFSET(0x217AF6D0)
#define AKSPATIALAUDIOLISTENER_GET_SPATIALAUDIOLISTENERS_OFFSET UNITYSDK_OFFSET(0x217AF940)
#define AKSPATIALAUDIOLISTENER_AWAKE_OFFSET UNITYSDK_OFFSET(0x217AF970)
#define AKSPATIALAUDIOLISTENER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x217AFA10)
#define AKSPATIALAUDIOLISTENER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x217AFBA0)

namespace offsets {
struct AkSpatialAudioListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46856u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AkAudioListener = 0x18u;
    static constexpr ::std::uint32_t kStatic_spatialAudioListeners = 0x58F50u;
    static constexpr ::std::uint32_t kStatic_s_SpatialAudioListener = 0x58F58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217AFCE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217AFCF0u;
    static constexpr ::std::uintptr_t kRva_get_TheSpatialAudioListener = 0x217AF6D0u;
    static constexpr ::std::uintptr_t kRva_get_SpatialAudioListeners = 0x217AF940u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x217AF970u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x217AFA10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x217AFBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSpatialAudioListener_TypeDefinitionIndex = 46856u;
#pragma pack(push, 1)
class AkSpatialAudioListener : public ::UnityEngine::MonoBehaviour {
public:
    using SpatialAudioListenerList = ::AkSpatialAudioListener__SpatialAudioListenerList;
    ::AkAudioListener* AkAudioListener; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkSpatialAudioListener__SpatialAudioListenerList** StaticGet_spatialAudioListeners() noexcept {
        return reinterpret_cast<::AkSpatialAudioListener__SpatialAudioListenerList**>(::Il2CppClass::GetStaticFieldFromIndex(AkSpatialAudioListener_TypeDefinitionIndex, 0x58F50u));
    }
    [[nodiscard]] static ::AkSpatialAudioListener** StaticGet_s_SpatialAudioListener() noexcept {
        return reinterpret_cast<::AkSpatialAudioListener**>(::Il2CppClass::GetStaticFieldFromIndex(AkSpatialAudioListener_TypeDefinitionIndex, 0x58F58u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217AFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217AFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_TheSpatialAudioListener = ::AkAudioListener* (*)(const ::MethodInfo*);
    struct Hook_get_TheSpatialAudioListener { static constexpr ::std::uintptr_t rva = 0x217AF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TheSpatialAudioListener"; using Fn = Fn_get_TheSpatialAudioListener; };
    static ::AkAudioListener* get_TheSpatialAudioListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_GET_THESPATIALAUDIOLISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkAudioListener* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_GET_THESPATIALAUDIOLISTENER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_SpatialAudioListeners = ::AkSpatialAudioListener__SpatialAudioListenerList* (*)(const ::MethodInfo*);
    struct Hook_get_SpatialAudioListeners { static constexpr ::std::uintptr_t rva = 0x217AF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpatialAudioListeners"; using Fn = Fn_get_SpatialAudioListeners; };
    static ::AkSpatialAudioListener__SpatialAudioListenerList* get_SpatialAudioListeners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_GET_SPATIALAUDIOLISTENERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkSpatialAudioListener__SpatialAudioListenerList* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_GET_SPATIALAUDIOLISTENERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x217AF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x217AFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x217AFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSPATIALAUDIOLISTENER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSPATIALAUDIOLISTENER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSpatialAudioListener) == 0x20, "AkSpatialAudioListener size mismatch");
static_assert(offsetof(AkSpatialAudioListener, AkAudioListener) == 0x18, "AkSpatialAudioListener.AkAudioListener offset mismatch");
UNITYSDK_DIAG_POP
