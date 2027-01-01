#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ConfidenceLevel.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZEDEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x3F1A9C0)

namespace UnityEngine::Windows::Speech {
namespace offsets {
struct PhraseRecognizedEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4447u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_confidence = 0x0u;
    static constexpr ::std::size_t kField_semanticMeanings = 0x8u;
    static constexpr ::std::size_t kField_text = 0x10u;
    static constexpr ::std::size_t kField_phraseStartTime = 0x18u;
    static constexpr ::std::size_t kField_phraseDuration = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F1A9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhraseRecognizedEventArgs_TypeDefinitionIndex = 4447u;
#pragma pack(push, 1)
struct PhraseRecognizedEventArgs {
    ::UnityEngine::Windows::Speech::ConfidenceLevel confidence; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* semanticMeanings; // 0x8
    ::System::String* text; // 0x10
    ::System::DateTime phraseStartTime; // 0x18
    ::System::TimeSpan phraseDuration; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Windows::Speech::ConfidenceLevel, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>*, ::System::DateTime, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F1A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::UnityEngine::Windows::Speech::ConfidenceLevel a2, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* a3, ::System::DateTime a4, ::System::TimeSpan a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZEDEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Windows::Speech::ConfidenceLevel, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>*, ::System::DateTime, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZEDEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhraseRecognizedEventArgs) == 0x28, "PhraseRecognizedEventArgs size mismatch");
static_assert(offsetof(PhraseRecognizedEventArgs, confidence) == 0x0, "PhraseRecognizedEventArgs.confidence offset mismatch");
static_assert(offsetof(PhraseRecognizedEventArgs, semanticMeanings) == 0x8, "PhraseRecognizedEventArgs.semanticMeanings offset mismatch");
static_assert(offsetof(PhraseRecognizedEventArgs, text) == 0x10, "PhraseRecognizedEventArgs.text offset mismatch");
static_assert(offsetof(PhraseRecognizedEventArgs, phraseStartTime) == 0x18, "PhraseRecognizedEventArgs.phraseStartTime offset mismatch");
static_assert(offsetof(PhraseRecognizedEventArgs, phraseDuration) == 0x20, "PhraseRecognizedEventArgs.phraseDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Windows::Speech
