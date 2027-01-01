#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKAUDIOINPUTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2171B570)
#define AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET UNITYSDK_OFFSET(0x2171AB10)
#define AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET_2 UNITYSDK_OFFSET(0x2171AF10)
#define AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET_3 UNITYSDK_OFFSET(0x2171B080)
#define AKAUDIOINPUTMANAGER_INTERNALAUDIOSAMPLESDELEGATE_OFFSET UNITYSDK_OFFSET(0x2171A710)
#define AKAUDIOINPUTMANAGER_INTERNALAUDIOFORMATDELEGATE_OFFSET UNITYSDK_OFFSET(0x2171A8C0)
#define AKAUDIOINPUTMANAGER_TRYINITIALIZE_OFFSET UNITYSDK_OFFSET(0x2171AC70)
#define AKAUDIOINPUTMANAGER_ADDPLAYINGID_OFFSET UNITYSDK_OFFSET(0x2171AD50)
#define AKAUDIOINPUTMANAGER_EVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x2171B230)

namespace offsets {
struct AkAudioInputManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46713u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_audioFormat = 0x504E0u;
    static constexpr ::std::uint32_t kStatic_audioFormatDelegates = 0x504E8u;
    static constexpr ::std::uint32_t kStatic_audioSamplesDelegate = 0x504F0u;
    static constexpr ::std::uint32_t kStatic_audioSamplesDelegates = 0x504F8u;
    static constexpr ::std::uint32_t kStatic_audioFormatDelegate = 0x50500u;
    static constexpr ::std::uint32_t kStatic_initialized = 0x120B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2171B570u;
    static constexpr ::std::uintptr_t kRva_PostAudioInputEvent = 0x2171AB10u;
    static constexpr ::std::uintptr_t kRva_PostAudioInputEvent_2 = 0x2171AF10u;
    static constexpr ::std::uintptr_t kRva_PostAudioInputEvent_3 = 0x2171B080u;
    static constexpr ::std::uintptr_t kRva_InternalAudioSamplesDelegate = 0x2171A710u;
    static constexpr ::std::uintptr_t kRva_InternalAudioFormatDelegate = 0x2171A8C0u;
    static constexpr ::std::uintptr_t kRva_TryInitialize = 0x2171AC70u;
    static constexpr ::std::uintptr_t kRva_AddPlayingID = 0x2171AD50u;
    static constexpr ::std::uintptr_t kRva_EventCallback = 0x2171B230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAudioInputManager_TypeDefinitionIndex = 46713u;
#pragma pack(push, 1)
class AkAudioInputManager : public ::Il2CppObject {
public:
    using AudioFormatDelegate = ::AkAudioInputManager__AudioFormatDelegate;
    using AudioFormatInteropDelegate = ::AkAudioInputManager__AudioFormatInteropDelegate;
    using AudioSamplesDelegate = ::AkAudioInputManager__AudioSamplesDelegate;
    using AudioSamplesInteropDelegate = ::AkAudioInputManager__AudioSamplesInteropDelegate;
    using u_u_O = ::AkAudioInputManager__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkAudioFormat** StaticGet_audioFormat() noexcept {
        return reinterpret_cast<::AkAudioFormat**>(::Il2CppClass::GetStaticFieldFromIndex(AkAudioInputManager_TypeDefinitionIndex, 0x504E0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::AkAudioInputManager__AudioFormatDelegate*>** StaticGet_audioFormatDelegates() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::AkAudioInputManager__AudioFormatDelegate*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkAudioInputManager_TypeDefinitionIndex, 0x504E8u));
    }
    [[nodiscard]] static ::AkAudioInputManager__AudioSamplesInteropDelegate** StaticGet_audioSamplesDelegate() noexcept {
        return reinterpret_cast<::AkAudioInputManager__AudioSamplesInteropDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(AkAudioInputManager_TypeDefinitionIndex, 0x504F0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::AkAudioInputManager__AudioSamplesDelegate*>** StaticGet_audioSamplesDelegates() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::AkAudioInputManager__AudioSamplesDelegate*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkAudioInputManager_TypeDefinitionIndex, 0x504F8u));
    }
    [[nodiscard]] static ::AkAudioInputManager__AudioFormatInteropDelegate** StaticGet_audioFormatDelegate() noexcept {
        return reinterpret_cast<::AkAudioInputManager__AudioFormatInteropDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(AkAudioInputManager_TypeDefinitionIndex, 0x50500u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_initialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AkAudioInputManager_TypeDefinitionIndex, 0x120B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2171B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOINPUTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOINPUTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PostAudioInputEvent = ::System::UInt32 (*)(::AK::Wwise::Event*, ::UnityEngine::GameObject*, ::AkAudioInputManager__AudioSamplesDelegate*, ::AkAudioInputManager__AudioFormatDelegate*, const ::MethodInfo*);
    struct Hook_PostAudioInputEvent { static constexpr ::std::uintptr_t rva = 0x2171AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAudioInputEvent"; using Fn = Fn_PostAudioInputEvent; };
    static ::System::UInt32 PostAudioInputEvent(::AK::Wwise::Event* a1, ::UnityEngine::GameObject* a2, ::AkAudioInputManager__AudioSamplesDelegate* a3, ::AkAudioInputManager__AudioFormatDelegate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::AK::Wwise::Event*, ::UnityEngine::GameObject*, ::AkAudioInputManager__AudioSamplesDelegate*, ::AkAudioInputManager__AudioFormatDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PostAudioInputEvent_2 = ::System::UInt32 (*)(::System::UInt32, ::UnityEngine::GameObject*, ::AkAudioInputManager__AudioSamplesDelegate*, ::AkAudioInputManager__AudioFormatDelegate*, const ::MethodInfo*);
    struct Hook_PostAudioInputEvent_2 { static constexpr ::std::uintptr_t rva = 0x2171AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAudioInputEvent"; using Fn = Fn_PostAudioInputEvent_2; };
    static ::System::UInt32 PostAudioInputEvent_2(::System::UInt32 a1, ::UnityEngine::GameObject* a2, ::AkAudioInputManager__AudioSamplesDelegate* a3, ::AkAudioInputManager__AudioFormatDelegate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::UnityEngine::GameObject*, ::AkAudioInputManager__AudioSamplesDelegate*, ::AkAudioInputManager__AudioFormatDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PostAudioInputEvent_3 = ::System::UInt32 (*)(::System::String*, ::UnityEngine::GameObject*, ::AkAudioInputManager__AudioSamplesDelegate*, ::AkAudioInputManager__AudioFormatDelegate*, const ::MethodInfo*);
    struct Hook_PostAudioInputEvent_3 { static constexpr ::std::uintptr_t rva = 0x2171B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAudioInputEvent"; using Fn = Fn_PostAudioInputEvent_3; };
    static ::System::UInt32 PostAudioInputEvent_3(::System::String* a1, ::UnityEngine::GameObject* a2, ::AkAudioInputManager__AudioSamplesDelegate* a3, ::AkAudioInputManager__AudioFormatDelegate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, ::UnityEngine::GameObject*, ::AkAudioInputManager__AudioSamplesDelegate*, ::AkAudioInputManager__AudioFormatDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOINPUTMANAGER_POSTAUDIOINPUTEVENT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalAudioSamplesDelegate = ::System::Boolean (*)(::System::UInt32, ::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InternalAudioSamplesDelegate { static constexpr ::std::uintptr_t rva = 0x2171A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalAudioSamplesDelegate"; using Fn = Fn_InternalAudioSamplesDelegate; };
    static ::System::Boolean InternalAudioSamplesDelegate(::System::UInt32 a1, ::Il2CppArray<::System::Single>* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOINPUTMANAGER_INTERNALAUDIOSAMPLESDELEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppArray<::System::Single>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOINPUTMANAGER_INTERNALAUDIOSAMPLESDELEGATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalAudioFormatDelegate = ::System::Void (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_InternalAudioFormatDelegate { static constexpr ::std::uintptr_t rva = 0x2171A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalAudioFormatDelegate"; using Fn = Fn_InternalAudioFormatDelegate; };
    static ::System::Void InternalAudioFormatDelegate(::System::UInt32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOINPUTMANAGER_INTERNALAUDIOFORMATDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOINPUTMANAGER_INTERNALAUDIOFORMATDELEGATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryInitialize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TryInitialize { static constexpr ::std::uintptr_t rva = 0x2171AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInitialize"; using Fn = Fn_TryInitialize; };
    static ::System::Void TryInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOINPUTMANAGER_TRYINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOINPUTMANAGER_TRYINITIALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddPlayingID = ::System::Void (*)(::System::UInt32, ::AkAudioInputManager__AudioSamplesDelegate*, ::AkAudioInputManager__AudioFormatDelegate*, const ::MethodInfo*);
    struct Hook_AddPlayingID { static constexpr ::std::uintptr_t rva = 0x2171AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPlayingID"; using Fn = Fn_AddPlayingID; };
    static ::System::Void AddPlayingID(::System::UInt32 a1, ::AkAudioInputManager__AudioSamplesDelegate* a2, ::AkAudioInputManager__AudioFormatDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOINPUTMANAGER_ADDPLAYINGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::AkAudioInputManager__AudioSamplesDelegate*, ::AkAudioInputManager__AudioFormatDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOINPUTMANAGER_ADDPLAYINGID_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EventCallback = ::System::Void (*)(::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_EventCallback { static constexpr ::std::uintptr_t rva = 0x2171B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EventCallback"; using Fn = Fn_EventCallback; };
    static ::System::Void EventCallback(::Il2CppObject* a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOINPUTMANAGER_EVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOINPUTMANAGER_EVENTCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAudioInputManager) == 0x10, "AkAudioInputManager size mismatch");
UNITYSDK_DIAG_POP
