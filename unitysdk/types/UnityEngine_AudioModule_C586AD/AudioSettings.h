#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_AUDIOSETTINGS_INVOKEONAUDIOCONFIGURATIONCHANGED_OFFSET UNITYSDK_OFFSET(0x2156BEC0)

namespace UnityEngine {
namespace offsets {
struct AudioSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnAudioConfigurationChanged = 0x240u;
    static constexpr ::std::uintptr_t kRva_InvokeOnAudioConfigurationChanged = 0x2156BEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioSettings_TypeDefinitionIndex = 5159u;
#pragma pack(push, 1)
class AudioSettings : public ::Il2CppObject {
public:
    using AudioConfigurationChangeHandler = ::UnityEngine::AudioSettings__AudioConfigurationChangeHandler;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::AudioSettings__AudioConfigurationChangeHandler** StaticGet_OnAudioConfigurationChanged() noexcept {
        return reinterpret_cast<::UnityEngine::AudioSettings__AudioConfigurationChangeHandler**>(::Il2CppClass::GetStaticFieldFromIndex(AudioSettings_TypeDefinitionIndex, 0x240u));
    }
    using Fn_InvokeOnAudioConfigurationChanged = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_InvokeOnAudioConfigurationChanged { static constexpr ::std::uintptr_t rva = 0x2156BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnAudioConfigurationChanged"; using Fn = Fn_InvokeOnAudioConfigurationChanged; };
    static ::System::Void InvokeOnAudioConfigurationChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOSETTINGS_INVOKEONAUDIOCONFIGURATIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOSETTINGS_INVOKEONAUDIOCONFIGURATIONCHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioSettings) == 0x10, "AudioSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
