#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_AUDIOCLIP_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x2156AB60)
#define UNITYENGINE_AUDIOCLIP_GET_SAMPLES_OFFSET UNITYSDK_OFFSET(0x2156BB90)
#define UNITYENGINE_AUDIOCLIP_GET_FREQUENCY_OFFSET UNITYSDK_OFFSET(0x2156BBA0)
#define UNITYENGINE_AUDIOCLIP_INVOKEPCMREADERCALLBACK_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2156BBB0)
#define UNITYENGINE_AUDIOCLIP_INVOKEPCMSETPOSITIONCALLBACK_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2156BBE0)

namespace UnityEngine {
namespace offsets {
struct AudioClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5161u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PCMReaderCallback = 0x18u;
    static constexpr ::std::size_t kField_m_PCMSetPositionCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_length = 0x2156AB60u;
    static constexpr ::std::uintptr_t kRva_get_samples = 0x2156BB90u;
    static constexpr ::std::uintptr_t kRva_get_frequency = 0x2156BBA0u;
    static constexpr ::std::uintptr_t kRva_InvokePCMReaderCallback_Internal = 0x2156BBB0u;
    static constexpr ::std::uintptr_t kRva_InvokePCMSetPositionCallback_Internal = 0x2156BBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioClip_TypeDefinitionIndex = 5161u;
#pragma pack(push, 1)
class AudioClip : public ::UnityEngine::Object {
public:
    using PCMReaderCallback = ::UnityEngine::AudioClip__PCMReaderCallback;
    using PCMSetPositionCallback = ::UnityEngine::AudioClip__PCMSetPositionCallback;
    ::UnityEngine::AudioClip__PCMReaderCallback* m_PCMReaderCallback; // 0x18
    ::UnityEngine::AudioClip__PCMSetPositionCallback* m_PCMSetPositionCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_length { static constexpr ::std::uintptr_t rva = 0x2156AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_length"; using Fn = Fn_get_length; };
    ::System::Single get_length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOCLIP_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOCLIP_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_samples = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_samples { static constexpr ::std::uintptr_t rva = 0x2156BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_samples"; using Fn = Fn_get_samples; };
    ::System::Int32 get_samples(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOCLIP_GET_SAMPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOCLIP_GET_SAMPLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_frequency = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_frequency { static constexpr ::std::uintptr_t rva = 0x2156BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frequency"; using Fn = Fn_get_frequency; };
    ::System::Int32 get_frequency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOCLIP_GET_FREQUENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOCLIP_GET_FREQUENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokePCMReaderCallback_Internal = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_InvokePCMReaderCallback_Internal { static constexpr ::std::uintptr_t rva = 0x2156BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokePCMReaderCallback_Internal"; using Fn = Fn_InvokePCMReaderCallback_Internal; };
    ::System::Void InvokePCMReaderCallback_Internal(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOCLIP_INVOKEPCMREADERCALLBACK_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOCLIP_INVOKEPCMREADERCALLBACK_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokePCMSetPositionCallback_Internal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InvokePCMSetPositionCallback_Internal { static constexpr ::std::uintptr_t rva = 0x2156BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokePCMSetPositionCallback_Internal"; using Fn = Fn_InvokePCMSetPositionCallback_Internal; };
    ::System::Void InvokePCMSetPositionCallback_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOCLIP_INVOKEPCMSETPOSITIONCALLBACK_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOCLIP_INVOKEPCMSETPOSITIONCALLBACK_INTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioClip) == 0x28, "AudioClip size mismatch");
static_assert(offsetof(AudioClip, m_PCMReaderCallback) == 0x18, "AudioClip.m_PCMReaderCallback offset mismatch");
static_assert(offsetof(AudioClip, m_PCMSetPositionCallback) == 0x20, "AudioClip.m_PCMSetPositionCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
