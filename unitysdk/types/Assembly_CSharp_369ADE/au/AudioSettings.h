#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/PrefGroup.h"

#define RPG_CLIENT_AUDIOSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xD912370)
#define RPG_CLIENT_AUDIOSETTINGS_GET_MASTERVOLUME_OFFSET UNITYSDK_OFFSET(0xD903350)
#define RPG_CLIENT_AUDIOSETTINGS_SET_MASTERVOLUME_OFFSET UNITYSDK_OFFSET(0xD90BCA0)
#define RPG_CLIENT_AUDIOSETTINGS_GET_BGMVOLUME_OFFSET UNITYSDK_OFFSET(0xD9034F0)
#define RPG_CLIENT_AUDIOSETTINGS_SET_BGMVOLUME_OFFSET UNITYSDK_OFFSET(0xD90BD10)
#define RPG_CLIENT_AUDIOSETTINGS_GET_SFXVOLUME_OFFSET UNITYSDK_OFFSET(0xD9035C0)
#define RPG_CLIENT_AUDIOSETTINGS_SET_SFXVOLUME_OFFSET UNITYSDK_OFFSET(0xD90BD80)
#define RPG_CLIENT_AUDIOSETTINGS_GET_VOVOLUME_OFFSET UNITYSDK_OFFSET(0xD903690)
#define RPG_CLIENT_AUDIOSETTINGS_SET_VOVOLUME_OFFSET UNITYSDK_OFFSET(0xD90BDF0)
#define RPG_CLIENT_AUDIOSETTINGS_GET_SPEAKERMODE_OFFSET UNITYSDK_OFFSET(0xD903760)
#define RPG_CLIENT_AUDIOSETTINGS_SET_SPEAKERMODE_OFFSET UNITYSDK_OFFSET(0xD90BE60)
#define RPG_CLIENT_AUDIOSETTINGS_GET_MUTEONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xD9039A0)
#define RPG_CLIENT_AUDIOSETTINGS_SET_MUTEONLOSTFOCUS_OFFSET UNITYSDK_OFFSET(0xD90C4A0)

namespace RPG::Client {
namespace offsets {
struct AudioSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61771u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD912370u;
    static constexpr ::std::uintptr_t kRva_get_MasterVolume = 0xD903350u;
    static constexpr ::std::uintptr_t kRva_set_MasterVolume = 0xD90BCA0u;
    static constexpr ::std::uintptr_t kRva_get_BGMVolume = 0xD9034F0u;
    static constexpr ::std::uintptr_t kRva_set_BGMVolume = 0xD90BD10u;
    static constexpr ::std::uintptr_t kRva_get_SFXVolume = 0xD9035C0u;
    static constexpr ::std::uintptr_t kRva_set_SFXVolume = 0xD90BD80u;
    static constexpr ::std::uintptr_t kRva_get_VOVolume = 0xD903690u;
    static constexpr ::std::uintptr_t kRva_set_VOVolume = 0xD90BDF0u;
    static constexpr ::std::uintptr_t kRva_get_SpeakerMode = 0xD903760u;
    static constexpr ::std::uintptr_t kRva_set_SpeakerMode = 0xD90BE60u;
    static constexpr ::std::uintptr_t kRva_get_MuteOnLostFocus = 0xD9039A0u;
    static constexpr ::std::uintptr_t kRva_set_MuteOnLostFocus = 0xD90C4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioSettings_TypeDefinitionIndex = 61771u;
#pragma pack(push, 1)
class AudioSettings : public ::RPG::Client::PrefGroup {
public:
    using SpeakerModeType = ::RPG::Client::AudioSettings__SpeakerModeType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD912370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterVolume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterVolume { static constexpr ::std::uintptr_t rva = 0xD903350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterVolume"; using Fn = Fn_get_MasterVolume; };
    ::System::UInt32 get_MasterVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_GET_MASTERVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_GET_MASTERVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MasterVolume { static constexpr ::std::uintptr_t rva = 0xD90BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterVolume"; using Fn = Fn_set_MasterVolume; };
    ::System::Void set_MasterVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_SET_MASTERVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_SET_MASTERVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGMVolume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMVolume { static constexpr ::std::uintptr_t rva = 0xD9034F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMVolume"; using Fn = Fn_get_BGMVolume; };
    ::System::UInt32 get_BGMVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_GET_BGMVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_GET_BGMVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BGMVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BGMVolume { static constexpr ::std::uintptr_t rva = 0xD90BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGMVolume"; using Fn = Fn_set_BGMVolume; };
    ::System::Void set_BGMVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_SET_BGMVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_SET_BGMVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SFXVolume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SFXVolume { static constexpr ::std::uintptr_t rva = 0xD9035C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SFXVolume"; using Fn = Fn_get_SFXVolume; };
    ::System::UInt32 get_SFXVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_GET_SFXVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_GET_SFXVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SFXVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SFXVolume { static constexpr ::std::uintptr_t rva = 0xD90BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SFXVolume"; using Fn = Fn_set_SFXVolume; };
    ::System::Void set_SFXVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_SET_SFXVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_SET_SFXVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VOVolume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VOVolume { static constexpr ::std::uintptr_t rva = 0xD903690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VOVolume"; using Fn = Fn_get_VOVolume; };
    ::System::UInt32 get_VOVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_GET_VOVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_GET_VOVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VOVolume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VOVolume { static constexpr ::std::uintptr_t rva = 0xD90BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VOVolume"; using Fn = Fn_set_VOVolume; };
    ::System::Void set_VOVolume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_SET_VOVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_SET_VOVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeakerMode = ::RPG::Client::AudioSettings__SpeakerModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeakerMode { static constexpr ::std::uintptr_t rva = 0xD903760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeakerMode"; using Fn = Fn_get_SpeakerMode; };
    ::RPG::Client::AudioSettings__SpeakerModeType get_SpeakerMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_GET_SPEAKERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudioSettings__SpeakerModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_GET_SPEAKERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeakerMode = ::System::Void (*)(void*, ::RPG::Client::AudioSettings__SpeakerModeType, const ::MethodInfo*);
    struct Hook_set_SpeakerMode { static constexpr ::std::uintptr_t rva = 0xD90BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeakerMode"; using Fn = Fn_set_SpeakerMode; };
    ::System::Void set_SpeakerMode(::RPG::Client::AudioSettings__SpeakerModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_SET_SPEAKERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioSettings__SpeakerModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_SET_SPEAKERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MuteOnLostFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuteOnLostFocus { static constexpr ::std::uintptr_t rva = 0xD9039A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuteOnLostFocus"; using Fn = Fn_get_MuteOnLostFocus; };
    ::System::Boolean get_MuteOnLostFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_GET_MUTEONLOSTFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_GET_MUTEONLOSTFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuteOnLostFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MuteOnLostFocus { static constexpr ::std::uintptr_t rva = 0xD90C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuteOnLostFocus"; using Fn = Fn_set_MuteOnLostFocus; };
    ::System::Void set_MuteOnLostFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOSETTINGS_SET_MUTEONLOSTFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOSETTINGS_SET_MUTEONLOSTFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioSettings) == 0x20, "AudioSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
