#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC4B850)
#define RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_START_OFFSET UNITYSDK_OFFSET(0xEC4B410)
#define RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC4B620)
#define RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_IGFOKEBDLID_OFFSET UNITYSDK_OFFSET(0xEC4B760)
#define RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_EAGEFEABFHI_OFFSET UNITYSDK_OFFSET(0xEC4B7E0)
#define RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_EMKFBOLCALG_OFFSET UNITYSDK_OFFSET(0xEC4B550)

namespace RPG::Client {
namespace offsets {
struct MonoLightIntensityAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71758u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LightObject = 0x18u;
    static constexpr ::std::size_t kField_LFBOFFNMACP = 0x20u;
    static constexpr ::std::size_t kField_LFKFOKNFJFN = 0x24u;
    static constexpr ::std::size_t kField_m_TurnOnAudio = 0x28u;
    static constexpr ::std::size_t kField_m_TurnOffAudio = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC4B850u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC4B410u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC4B620u;
    static constexpr ::std::uintptr_t kRva_IGFOKEBDLID = 0xEC4B760u;
    static constexpr ::std::uintptr_t kRva_EAGEFEABFHI = 0xEC4B7E0u;
    static constexpr ::std::uintptr_t kRva_EMKFBOLCALG = 0xEC4B550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoLightIntensityAudio_TypeDefinitionIndex = 71758u;
#pragma pack(push, 1)
class MonoLightIntensityAudio : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Light* m_LightObject; // 0x18
    ::System::Single LFBOFFNMACP; // 0x20
    ::System::Boolean LFKFOKNFJFN; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::GeneralAudioItem* m_TurnOnAudio; // 0x28
    ::RPG::Client::GeneralAudioItem* m_TurnOffAudio; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC4B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC4B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC4B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGFOKEBDLID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGFOKEBDLID { static constexpr ::std::uintptr_t rva = 0xEC4B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFOKEBDLID"; using Fn = Fn_IGFOKEBDLID; };
    ::System::Void IGFOKEBDLID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_IGFOKEBDLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_IGFOKEBDLID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAGEFEABFHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAGEFEABFHI { static constexpr ::std::uintptr_t rva = 0xEC4B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAGEFEABFHI"; using Fn = Fn_EAGEFEABFHI; };
    ::System::Void EAGEFEABFHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_EAGEFEABFHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_EAGEFEABFHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMKFBOLCALG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EMKFBOLCALG { static constexpr ::std::uintptr_t rva = 0xEC4B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMKFBOLCALG"; using Fn = Fn_EMKFBOLCALG; };
    ::System::Void EMKFBOLCALG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_EMKFBOLCALG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOLIGHTINTENSITYAUDIO_EMKFBOLCALG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoLightIntensityAudio) == 0x38, "MonoLightIntensityAudio size mismatch");
static_assert(offsetof(MonoLightIntensityAudio, m_LightObject) == 0x18, "MonoLightIntensityAudio.m_LightObject offset mismatch");
static_assert(offsetof(MonoLightIntensityAudio, LFBOFFNMACP) == 0x20, "MonoLightIntensityAudio.LFBOFFNMACP offset mismatch");
static_assert(offsetof(MonoLightIntensityAudio, LFKFOKNFJFN) == 0x24, "MonoLightIntensityAudio.LFKFOKNFJFN offset mismatch");
static_assert(offsetof(MonoLightIntensityAudio, m_TurnOnAudio) == 0x28, "MonoLightIntensityAudio.m_TurnOnAudio offset mismatch");
static_assert(offsetof(MonoLightIntensityAudio, m_TurnOffAudio) == 0x30, "MonoLightIntensityAudio.m_TurnOffAudio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
