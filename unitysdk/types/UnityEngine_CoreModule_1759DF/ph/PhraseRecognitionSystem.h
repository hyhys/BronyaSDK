#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNITIONSYSTEM_PHRASERECOGNITIONSYSTEM_INVOKEERROREVENT_OFFSET UNITYSDK_OFFSET(0x215E8000)
#define UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNITIONSYSTEM_PHRASERECOGNITIONSYSTEM_INVOKESTATUSCHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0x215E8040)

namespace UnityEngine::Windows::Speech {
namespace offsets {
struct PhraseRecognitionSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4432u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnStatusChanged = 0xD470u;
    static constexpr ::std::uint32_t kStatic_OnError = 0xD478u;
    static constexpr ::std::uintptr_t kRva_PhraseRecognitionSystem_InvokeErrorEvent = 0x215E8000u;
    static constexpr ::std::uintptr_t kRva_PhraseRecognitionSystem_InvokeStatusChangedEvent = 0x215E8040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhraseRecognitionSystem_TypeDefinitionIndex = 4432u;
#pragma pack(push, 1)
class PhraseRecognitionSystem : public ::Il2CppObject {
public:
    using ErrorDelegate = ::UnityEngine::Windows::Speech::PhraseRecognitionSystem__ErrorDelegate;
    using StatusDelegate = ::UnityEngine::Windows::Speech::PhraseRecognitionSystem__StatusDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Windows::Speech::PhraseRecognitionSystem__StatusDelegate** StaticGet_OnStatusChanged() noexcept {
        return reinterpret_cast<::UnityEngine::Windows::Speech::PhraseRecognitionSystem__StatusDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PhraseRecognitionSystem_TypeDefinitionIndex, 0xD470u));
    }
    [[nodiscard]] static ::UnityEngine::Windows::Speech::PhraseRecognitionSystem__ErrorDelegate** StaticGet_OnError() noexcept {
        return reinterpret_cast<::UnityEngine::Windows::Speech::PhraseRecognitionSystem__ErrorDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PhraseRecognitionSystem_TypeDefinitionIndex, 0xD478u));
    }
    using Fn_PhraseRecognitionSystem_InvokeErrorEvent = ::System::Void (*)(::UnityEngine::Windows::Speech::SpeechError, const ::MethodInfo*);
    struct Hook_PhraseRecognitionSystem_InvokeErrorEvent { static constexpr ::std::uintptr_t rva = 0x215E8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PhraseRecognitionSystem_InvokeErrorEvent"; using Fn = Fn_PhraseRecognitionSystem_InvokeErrorEvent; };
    static ::System::Void PhraseRecognitionSystem_InvokeErrorEvent(::UnityEngine::Windows::Speech::SpeechError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNITIONSYSTEM_PHRASERECOGNITIONSYSTEM_INVOKEERROREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Windows::Speech::SpeechError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNITIONSYSTEM_PHRASERECOGNITIONSYSTEM_INVOKEERROREVENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PhraseRecognitionSystem_InvokeStatusChangedEvent = ::System::Void (*)(::UnityEngine::Windows::Speech::SpeechSystemStatus, const ::MethodInfo*);
    struct Hook_PhraseRecognitionSystem_InvokeStatusChangedEvent { static constexpr ::std::uintptr_t rva = 0x215E8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PhraseRecognitionSystem_InvokeStatusChangedEvent"; using Fn = Fn_PhraseRecognitionSystem_InvokeStatusChangedEvent; };
    static ::System::Void PhraseRecognitionSystem_InvokeStatusChangedEvent(::UnityEngine::Windows::Speech::SpeechSystemStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNITIONSYSTEM_PHRASERECOGNITIONSYSTEM_INVOKESTATUSCHANGEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Windows::Speech::SpeechSystemStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNITIONSYSTEM_PHRASERECOGNITIONSYSTEM_INVOKESTATUSCHANGEDEVENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhraseRecognitionSystem) == 0x10, "PhraseRecognitionSystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Windows::Speech
