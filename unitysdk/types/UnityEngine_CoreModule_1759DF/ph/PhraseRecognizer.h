#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_INVOKEPHRASERECOGNIZEDEVENT_OFFSET UNITYSDK_OFFSET(0x215E8280)
#define UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_MARSHALSEMANTICMEANING_OFFSET UNITYSDK_OFFSET(0x215E8340)

namespace UnityEngine::Windows::Speech {
namespace offsets {
struct PhraseRecognizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4435u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnPhraseRecognized = 0x10u;
    static constexpr ::std::size_t kField_m_Recognizer = 0x18u;
    static constexpr ::std::uintptr_t kRva_InvokePhraseRecognizedEvent = 0x215E8280u;
    static constexpr ::std::uintptr_t kRva_MarshalSemanticMeaning = 0x215E8340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhraseRecognizer_TypeDefinitionIndex = 4435u;
#pragma pack(push, 1)
class PhraseRecognizer : public ::Il2CppObject {
public:
    using PhraseRecognizedDelegate = ::UnityEngine::Windows::Speech::PhraseRecognizer__PhraseRecognizedDelegate;
    ::UnityEngine::Windows::Speech::PhraseRecognizer__PhraseRecognizedDelegate* OnPhraseRecognized; // 0x10
    ::System::IntPtr m_Recognizer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InvokePhraseRecognizedEvent = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Windows::Speech::ConfidenceLevel, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_InvokePhraseRecognizedEvent { static constexpr ::std::uintptr_t rva = 0x215E8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokePhraseRecognizedEvent"; using Fn = Fn_InvokePhraseRecognizedEvent; };
    ::System::Void InvokePhraseRecognizedEvent(::System::String* a1, ::UnityEngine::Windows::Speech::ConfidenceLevel a2, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* a3, ::System::Int64 a4, ::System::Int64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_INVOKEPHRASERECOGNIZEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Windows::Speech::ConfidenceLevel, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_INVOKEPHRASERECOGNIZEDEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MarshalSemanticMeaning = ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_MarshalSemanticMeaning { static constexpr ::std::uintptr_t rva = 0x215E8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarshalSemanticMeaning"; using Fn = Fn_MarshalSemanticMeaning; };
    static ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* MarshalSemanticMeaning(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_MARSHALSEMANTICMEANING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_MARSHALSEMANTICMEANING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhraseRecognizer) == 0x20, "PhraseRecognizer size mismatch");
static_assert(offsetof(PhraseRecognizer, OnPhraseRecognized) == 0x10, "PhraseRecognizer.OnPhraseRecognized offset mismatch");
static_assert(offsetof(PhraseRecognizer, m_Recognizer) == 0x18, "PhraseRecognizer.m_Recognizer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Windows::Speech
