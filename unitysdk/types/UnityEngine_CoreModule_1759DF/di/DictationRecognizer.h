#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKEHYPOTHESISGENERATEDEVENT_OFFSET UNITYSDK_OFFSET(0x215E7BA0)
#define UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKERESULTGENERATEDEVENT_OFFSET UNITYSDK_OFFSET(0x215E7BD0)
#define UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKECOMPLETEDEVENT_OFFSET UNITYSDK_OFFSET(0x215E7C00)
#define UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKEERROREVENT_OFFSET UNITYSDK_OFFSET(0x215E7C30)

namespace UnityEngine::Windows::Speech {
namespace offsets {
struct DictationRecognizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4437u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Recognizer = 0x10u;
    static constexpr ::std::size_t kField_DictationHypothesis = 0x18u;
    static constexpr ::std::size_t kField_DictationResult = 0x20u;
    static constexpr ::std::size_t kField_DictationComplete = 0x28u;
    static constexpr ::std::size_t kField_DictationError = 0x30u;
    static constexpr ::std::uintptr_t kRva_DictationRecognizer_InvokeHypothesisGeneratedEvent = 0x215E7BA0u;
    static constexpr ::std::uintptr_t kRva_DictationRecognizer_InvokeResultGeneratedEvent = 0x215E7BD0u;
    static constexpr ::std::uintptr_t kRva_DictationRecognizer_InvokeCompletedEvent = 0x215E7C00u;
    static constexpr ::std::uintptr_t kRva_DictationRecognizer_InvokeErrorEvent = 0x215E7C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DictationRecognizer_TypeDefinitionIndex = 4437u;
#pragma pack(push, 1)
class DictationRecognizer : public ::Il2CppObject {
public:
    using DictationHypothesisDelegate = ::UnityEngine::Windows::Speech::DictationRecognizer__DictationHypothesisDelegate;
    using DictationResultDelegate = ::UnityEngine::Windows::Speech::DictationRecognizer__DictationResultDelegate;
    using DictationCompletedDelegate = ::UnityEngine::Windows::Speech::DictationRecognizer__DictationCompletedDelegate;
    using DictationErrorHandler = ::UnityEngine::Windows::Speech::DictationRecognizer__DictationErrorHandler;
    ::System::IntPtr m_Recognizer; // 0x10
    ::UnityEngine::Windows::Speech::DictationRecognizer__DictationHypothesisDelegate* DictationHypothesis; // 0x18
    ::UnityEngine::Windows::Speech::DictationRecognizer__DictationResultDelegate* DictationResult; // 0x20
    ::UnityEngine::Windows::Speech::DictationRecognizer__DictationCompletedDelegate* DictationComplete; // 0x28
    ::UnityEngine::Windows::Speech::DictationRecognizer__DictationErrorHandler* DictationError; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DictationRecognizer_InvokeHypothesisGeneratedEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DictationRecognizer_InvokeHypothesisGeneratedEvent { static constexpr ::std::uintptr_t rva = 0x215E7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DictationRecognizer_InvokeHypothesisGeneratedEvent"; using Fn = Fn_DictationRecognizer_InvokeHypothesisGeneratedEvent; };
    ::System::Void DictationRecognizer_InvokeHypothesisGeneratedEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKEHYPOTHESISGENERATEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKEHYPOTHESISGENERATEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DictationRecognizer_InvokeResultGeneratedEvent = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Windows::Speech::ConfidenceLevel, const ::MethodInfo*);
    struct Hook_DictationRecognizer_InvokeResultGeneratedEvent { static constexpr ::std::uintptr_t rva = 0x215E7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DictationRecognizer_InvokeResultGeneratedEvent"; using Fn = Fn_DictationRecognizer_InvokeResultGeneratedEvent; };
    ::System::Void DictationRecognizer_InvokeResultGeneratedEvent(::System::String* a1, ::UnityEngine::Windows::Speech::ConfidenceLevel a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKERESULTGENERATEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Windows::Speech::ConfidenceLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKERESULTGENERATEDEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DictationRecognizer_InvokeCompletedEvent = ::System::Void (*)(void*, ::UnityEngine::Windows::Speech::DictationCompletionCause, const ::MethodInfo*);
    struct Hook_DictationRecognizer_InvokeCompletedEvent { static constexpr ::std::uintptr_t rva = 0x215E7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DictationRecognizer_InvokeCompletedEvent"; using Fn = Fn_DictationRecognizer_InvokeCompletedEvent; };
    ::System::Void DictationRecognizer_InvokeCompletedEvent(::UnityEngine::Windows::Speech::DictationCompletionCause a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKECOMPLETEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Windows::Speech::DictationCompletionCause, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKECOMPLETEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DictationRecognizer_InvokeErrorEvent = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DictationRecognizer_InvokeErrorEvent { static constexpr ::std::uintptr_t rva = 0x215E7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DictationRecognizer_InvokeErrorEvent"; using Fn = Fn_DictationRecognizer_InvokeErrorEvent; };
    ::System::Void DictationRecognizer_InvokeErrorEvent(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKEERROREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WINDOWS_SPEECH_DICTATIONRECOGNIZER_DICTATIONRECOGNIZER_INVOKEERROREVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DictationRecognizer) == 0x38, "DictationRecognizer size mismatch");
static_assert(offsetof(DictationRecognizer, m_Recognizer) == 0x10, "DictationRecognizer.m_Recognizer offset mismatch");
static_assert(offsetof(DictationRecognizer, DictationHypothesis) == 0x18, "DictationRecognizer.DictationHypothesis offset mismatch");
static_assert(offsetof(DictationRecognizer, DictationResult) == 0x20, "DictationRecognizer.DictationResult offset mismatch");
static_assert(offsetof(DictationRecognizer, DictationComplete) == 0x28, "DictationRecognizer.DictationComplete offset mismatch");
static_assert(offsetof(DictationRecognizer, DictationError) == 0x30, "DictationRecognizer.DictationError offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Windows::Speech
