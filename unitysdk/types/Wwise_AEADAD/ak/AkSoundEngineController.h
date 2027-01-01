#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKSOUNDENGINECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x21786640)
#define AKSOUNDENGINECONTROLLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x217865D0)
#define AKSOUNDENGINECONTROLLER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21786650)
#define AKSOUNDENGINECONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x21786670)
#define AKSOUNDENGINECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0x21786840)
#define AKSOUNDENGINECONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x21786B50)
#define AKSOUNDENGINECONTROLLER_TERMINATE_OFFSET UNITYSDK_OFFSET(0x21786B90)
#define AKSOUNDENGINECONTROLLER_SETMAXPROCESSCOUNTPERFRAME_OFFSET UNITYSDK_OFFSET(0x21786D30)
#define AKSOUNDENGINECONTROLLER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x21786DE0)
#define AKSOUNDENGINECONTROLLER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x217871B0)
#define AKSOUNDENGINECONTROLLER_ACTIVATEAUDIO_OFFSET UNITYSDK_OFFSET(0x21786E40)

namespace offsets {
struct AkSoundEngineController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46853u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ms_Instance = 0x58420u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21786640u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x217865D0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21786650u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x21786670u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21786840u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x21786B50u;
    static constexpr ::std::uintptr_t kRva_Terminate = 0x21786B90u;
    static constexpr ::std::uintptr_t kRva_SetMaxProcessCountPerFrame = 0x21786D30u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0x21786DE0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x217871B0u;
    static constexpr ::std::uintptr_t kRva_ActivateAudio = 0x21786E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSoundEngineController_TypeDefinitionIndex = 46853u;
#pragma pack(push, 1)
class AkSoundEngineController : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkSoundEngineController** StaticGet_ms_Instance() noexcept {
        return reinterpret_cast<::AkSoundEngineController**>(::Il2CppClass::GetStaticFieldFromIndex(AkSoundEngineController_TypeDefinitionIndex, 0x58420u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21786640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::AkSoundEngineController* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x217865D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::AkSoundEngineController* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkSoundEngineController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21786650u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x21786670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::AkInitializer*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21786840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::AkInitializer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkInitializer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x21786B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Terminate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Terminate { static constexpr ::std::uintptr_t rva = 0x21786B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Terminate"; using Fn = Fn_Terminate; };
    ::System::Void Terminate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_TERMINATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_TERMINATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaxProcessCountPerFrame = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMaxProcessCountPerFrame { static constexpr ::std::uintptr_t rva = 0x21786D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaxProcessCountPerFrame"; using Fn = Fn_SetMaxProcessCountPerFrame; };
    ::System::Void SetMaxProcessCountPerFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_SETMAXPROCESSCOUNTPERFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_SETMAXPROCESSCOUNTPERFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0x21786DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x217871B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActivateAudio = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActivateAudio { static constexpr ::std::uintptr_t rva = 0x21786E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateAudio"; using Fn = Fn_ActivateAudio; };
    ::System::Void ActivateAudio(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINECONTROLLER_ACTIVATEAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINECONTROLLER_ACTIVATEAUDIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSoundEngineController) == 0x10, "AkSoundEngineController size mismatch");
UNITYSDK_DIAG_POP
