#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKINITIALIZATIONSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217413C0)
#define AKINITIALIZATIONSETTINGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21723EE0)
#define AKINITIALIZATIONSETTINGS_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217413D0)
#define AKINITIALIZATIONSETTINGS_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21741420)
#define AKINITIALIZATIONSETTINGS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21741590)
#define AKINITIALIZATIONSETTINGS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21741480)
#define AKINITIALIZATIONSETTINGS_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21741660)
#define AKINITIALIZATIONSETTINGS_SET_STREAMMGRSETTINGS_OFFSET UNITYSDK_OFFSET(0x21741830)
#define AKINITIALIZATIONSETTINGS_GET_STREAMMGRSETTINGS_OFFSET UNITYSDK_OFFSET(0x2172DC70)
#define AKINITIALIZATIONSETTINGS_SET_DEVICESETTINGS_OFFSET UNITYSDK_OFFSET(0x21741950)
#define AKINITIALIZATIONSETTINGS_GET_DEVICESETTINGS_OFFSET UNITYSDK_OFFSET(0x2172DB80)
#define AKINITIALIZATIONSETTINGS_SET_INITSETTINGS_OFFSET UNITYSDK_OFFSET(0x21741A70)
#define AKINITIALIZATIONSETTINGS_GET_INITSETTINGS_OFFSET UNITYSDK_OFFSET(0x2172DDB0)
#define AKINITIALIZATIONSETTINGS_SET_PLATFORMSETTINGS_OFFSET UNITYSDK_OFFSET(0x21741B90)
#define AKINITIALIZATIONSETTINGS_GET_PLATFORMSETTINGS_OFFSET UNITYSDK_OFFSET(0x2172DEA0)
#define AKINITIALIZATIONSETTINGS_SET_MUSICSETTINGS_OFFSET UNITYSDK_OFFSET(0x21741CB0)
#define AKINITIALIZATIONSETTINGS_GET_MUSICSETTINGS_OFFSET UNITYSDK_OFFSET(0x2172DF90)
#define AKINITIALIZATIONSETTINGS_SET_UNITYPLATFORMSPECIFICSETTINGS_OFFSET UNITYSDK_OFFSET(0x21741DD0)
#define AKINITIALIZATIONSETTINGS_GET_UNITYPLATFORMSPECIFICSETTINGS_OFFSET UNITYSDK_OFFSET(0x2172E1A0)
#define AKINITIALIZATIONSETTINGS_SET_USEASYNCOPEN_OFFSET UNITYSDK_OFFSET(0x2172E290)
#define AKINITIALIZATIONSETTINGS_GET_USEASYNCOPEN_OFFSET UNITYSDK_OFFSET(0x21741EF0)

namespace offsets {
struct AkInitializationSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46650u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217413C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21723EE0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217413D0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21741420u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21741590u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21741480u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21741660u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_streamMgrSettings = 0x21741830u;
    static constexpr ::std::uintptr_t kRva_get_streamMgrSettings = 0x2172DC70u;
    static constexpr ::std::uintptr_t kRva_set_deviceSettings = 0x21741950u;
    static constexpr ::std::uintptr_t kRva_get_deviceSettings = 0x2172DB80u;
    static constexpr ::std::uintptr_t kRva_set_initSettings = 0x21741A70u;
    static constexpr ::std::uintptr_t kRva_get_initSettings = 0x2172DDB0u;
    static constexpr ::std::uintptr_t kRva_set_platformSettings = 0x21741B90u;
    static constexpr ::std::uintptr_t kRva_get_platformSettings = 0x2172DEA0u;
    static constexpr ::std::uintptr_t kRva_set_musicSettings = 0x21741CB0u;
    static constexpr ::std::uintptr_t kRva_get_musicSettings = 0x2172DF90u;
    static constexpr ::std::uintptr_t kRva_set_unityPlatformSpecificSettings = 0x21741DD0u;
    static constexpr ::std::uintptr_t kRva_get_unityPlatformSpecificSettings = 0x2172E1A0u;
    static constexpr ::std::uintptr_t kRva_set_useAsyncOpen = 0x2172E290u;
    static constexpr ::std::uintptr_t kRva_get_useAsyncOpen = 0x21741EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkInitializationSettings_TypeDefinitionIndex = 46650u;
#pragma pack(push, 1)
class AkInitializationSettings : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217413C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21723EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkInitializationSettings*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217413D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkInitializationSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkInitializationSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21741420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21741590u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21741480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21741660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_streamMgrSettings = ::System::Void (*)(void*, ::AkStreamMgrSettings*, const ::MethodInfo*);
    struct Hook_set_streamMgrSettings { static constexpr ::std::uintptr_t rva = 0x21741830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_streamMgrSettings"; using Fn = Fn_set_streamMgrSettings; };
    ::System::Void set_streamMgrSettings(::AkStreamMgrSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_SET_STREAMMGRSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkStreamMgrSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_SET_STREAMMGRSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_streamMgrSettings = ::AkStreamMgrSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_streamMgrSettings { static constexpr ::std::uintptr_t rva = 0x2172DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamMgrSettings"; using Fn = Fn_get_streamMgrSettings; };
    ::AkStreamMgrSettings* get_streamMgrSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_GET_STREAMMGRSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkStreamMgrSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_GET_STREAMMGRSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_deviceSettings = ::System::Void (*)(void*, ::AkDeviceSettings*, const ::MethodInfo*);
    struct Hook_set_deviceSettings { static constexpr ::std::uintptr_t rva = 0x21741950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deviceSettings"; using Fn = Fn_set_deviceSettings; };
    ::System::Void set_deviceSettings(::AkDeviceSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_SET_DEVICESETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkDeviceSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_SET_DEVICESETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_deviceSettings = ::AkDeviceSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_deviceSettings { static constexpr ::std::uintptr_t rva = 0x2172DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceSettings"; using Fn = Fn_get_deviceSettings; };
    ::AkDeviceSettings* get_deviceSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_GET_DEVICESETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkDeviceSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_GET_DEVICESETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_initSettings = ::System::Void (*)(void*, ::AkInitSettings*, const ::MethodInfo*);
    struct Hook_set_initSettings { static constexpr ::std::uintptr_t rva = 0x21741A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_initSettings"; using Fn = Fn_set_initSettings; };
    ::System::Void set_initSettings(::AkInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_SET_INITSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_SET_INITSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_initSettings = ::AkInitSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_initSettings { static constexpr ::std::uintptr_t rva = 0x2172DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initSettings"; using Fn = Fn_get_initSettings; };
    ::AkInitSettings* get_initSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_GET_INITSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkInitSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_GET_INITSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_platformSettings = ::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*);
    struct Hook_set_platformSettings { static constexpr ::std::uintptr_t rva = 0x21741B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_platformSettings"; using Fn = Fn_set_platformSettings; };
    ::System::Void set_platformSettings(::AkPlatformInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_SET_PLATFORMSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_SET_PLATFORMSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_platformSettings = ::AkPlatformInitSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_platformSettings { static constexpr ::std::uintptr_t rva = 0x2172DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_platformSettings"; using Fn = Fn_get_platformSettings; };
    ::AkPlatformInitSettings* get_platformSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_GET_PLATFORMSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkPlatformInitSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_GET_PLATFORMSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_musicSettings = ::System::Void (*)(void*, ::AkMusicSettings*, const ::MethodInfo*);
    struct Hook_set_musicSettings { static constexpr ::std::uintptr_t rva = 0x21741CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_musicSettings"; using Fn = Fn_set_musicSettings; };
    ::System::Void set_musicSettings(::AkMusicSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_SET_MUSICSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMusicSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_SET_MUSICSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_musicSettings = ::AkMusicSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_musicSettings { static constexpr ::std::uintptr_t rva = 0x2172DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_musicSettings"; using Fn = Fn_get_musicSettings; };
    ::AkMusicSettings* get_musicSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_GET_MUSICSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkMusicSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_GET_MUSICSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_unityPlatformSpecificSettings = ::System::Void (*)(void*, ::AkUnityPlatformSpecificSettings*, const ::MethodInfo*);
    struct Hook_set_unityPlatformSpecificSettings { static constexpr ::std::uintptr_t rva = 0x21741DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_unityPlatformSpecificSettings"; using Fn = Fn_set_unityPlatformSpecificSettings; };
    ::System::Void set_unityPlatformSpecificSettings(::AkUnityPlatformSpecificSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_SET_UNITYPLATFORMSPECIFICSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkUnityPlatformSpecificSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_SET_UNITYPLATFORMSPECIFICSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_unityPlatformSpecificSettings = ::AkUnityPlatformSpecificSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_unityPlatformSpecificSettings { static constexpr ::std::uintptr_t rva = 0x2172E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unityPlatformSpecificSettings"; using Fn = Fn_get_unityPlatformSpecificSettings; };
    ::AkUnityPlatformSpecificSettings* get_unityPlatformSpecificSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_GET_UNITYPLATFORMSPECIFICSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkUnityPlatformSpecificSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_GET_UNITYPLATFORMSPECIFICSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useAsyncOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useAsyncOpen { static constexpr ::std::uintptr_t rva = 0x2172E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useAsyncOpen"; using Fn = Fn_set_useAsyncOpen; };
    ::System::Void set_useAsyncOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_SET_USEASYNCOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_SET_USEASYNCOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useAsyncOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useAsyncOpen { static constexpr ::std::uintptr_t rva = 0x21741EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useAsyncOpen"; using Fn = Fn_get_useAsyncOpen; };
    ::System::Boolean get_useAsyncOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKINITIALIZATIONSETTINGS_GET_USEASYNCOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKINITIALIZATIONSETTINGS_GET_USEASYNCOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkInitializationSettings) == 0x20, "AkInitializationSettings size mismatch");
static_assert(offsetof(AkInitializationSettings, swigCMemOwn) == 0x10, "AkInitializationSettings.swigCMemOwn offset mismatch");
static_assert(offsetof(AkInitializationSettings, swigCPtr) == 0x18, "AkInitializationSettings.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
