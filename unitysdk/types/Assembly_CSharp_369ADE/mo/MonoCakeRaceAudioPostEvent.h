#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoCakeRaceAudioPostEvent__CakeRaceAnimator.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F69D0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_AWAKE_OFFSET UNITYSDK_OFFSET(0xE7F6080)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE7F6200)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE7F6710)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_LILGCKHMJII_OFFSET UNITYSDK_OFFSET(0xE7F64A0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_DDFDKNBMMNL_OFFSET UNITYSDK_OFFSET(0xE7F6420)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_HKGFIGCGMFB_OFFSET UNITYSDK_OFFSET(0xE7F65F0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_CGEEMDBNGKC_OFFSET UNITYSDK_OFFSET(0xE7F67F0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_LOGDICCEOHH_OFFSET UNITYSDK_OFFSET(0xE7F6960)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct MonoCakeRaceAudioPostEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82298u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animator = 0x18u;
    static constexpr ::std::size_t kField_m_AudioEventList = 0x20u;
    static constexpr ::std::size_t kField_FDCGDJJDDOF = 0x28u;
    static constexpr ::std::size_t kField_CLPKBAJPOOL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F69D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE7F6080u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE7F6200u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE7F6710u;
    static constexpr ::std::uintptr_t kRva_LILGCKHMJII = 0xE7F64A0u;
    static constexpr ::std::uintptr_t kRva_DDFDKNBMMNL = 0xE7F6420u;
    static constexpr ::std::uintptr_t kRva_HKGFIGCGMFB = 0xE7F65F0u;
    static constexpr ::std::uintptr_t kRva_CGEEMDBNGKC = 0xE7F67F0u;
    static constexpr ::std::uintptr_t kRva_LOGDICCEOHH = 0xE7F6960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCakeRaceAudioPostEvent_TypeDefinitionIndex = 82298u;
#pragma pack(push, 1)
class MonoCakeRaceAudioPostEvent : public ::UnityEngine::MonoBehaviour {
public:
    using CakeRaceAnimatorAudioEvent = ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__u_u_c_u_DisplayClass6_0;
    ::UnityEngine::Animator* Animator; // 0x18
    ::Il2CppList<::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent>* m_AudioEventList; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::Int32>* FDCGDJJDDOF; // 0x28
    ::System::Int32 CLPKBAJPOOL; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE7F6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE7F6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE7F6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LILGCKHMJII = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent, const ::MethodInfo*);
    struct Hook_LILGCKHMJII { static constexpr ::std::uintptr_t rva = 0xE7F64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LILGCKHMJII"; using Fn = Fn_LILGCKHMJII; };
    ::System::Boolean LILGCKHMJII(::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_LILGCKHMJII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_LILGCKHMJII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDFDKNBMMNL = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DDFDKNBMMNL { static constexpr ::std::uintptr_t rva = 0xE7F6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDFDKNBMMNL"; using Fn = Fn_DDFDKNBMMNL; };
    ::System::Int32 DDFDKNBMMNL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_DDFDKNBMMNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_DDFDKNBMMNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKGFIGCGMFB = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent, const ::MethodInfo*);
    struct Hook_HKGFIGCGMFB { static constexpr ::std::uintptr_t rva = 0xE7F65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGFIGCGMFB"; using Fn = Fn_HKGFIGCGMFB; };
    ::System::Void HKGFIGCGMFB(::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_HKGFIGCGMFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_HKGFIGCGMFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGEEMDBNGKC = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent, const ::MethodInfo*);
    struct Hook_CGEEMDBNGKC { static constexpr ::std::uintptr_t rva = 0xE7F67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEEMDBNGKC"; using Fn = Fn_CGEEMDBNGKC; };
    ::System::Void CGEEMDBNGKC(::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_CGEEMDBNGKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_CGEEMDBNGKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOGDICCEOHH = ::RPG::Client::AudioManager* (*)(void*, const ::MethodInfo*);
    struct Hook_LOGDICCEOHH { static constexpr ::std::uintptr_t rva = 0xE7F6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGDICCEOHH"; using Fn = Fn_LOGDICCEOHH; };
    ::RPG::Client::AudioManager* LOGDICCEOHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_LOGDICCEOHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudioManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_MONOCAKERACEAUDIOPOSTEVENT_LOGDICCEOHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCakeRaceAudioPostEvent) == 0x38, "MonoCakeRaceAudioPostEvent size mismatch");
static_assert(offsetof(MonoCakeRaceAudioPostEvent, Animator) == 0x18, "MonoCakeRaceAudioPostEvent.Animator offset mismatch");
static_assert(offsetof(MonoCakeRaceAudioPostEvent, m_AudioEventList) == 0x20, "MonoCakeRaceAudioPostEvent.m_AudioEventList offset mismatch");
static_assert(offsetof(MonoCakeRaceAudioPostEvent, FDCGDJJDDOF) == 0x28, "MonoCakeRaceAudioPostEvent.FDCGDJJDDOF offset mismatch");
static_assert(offsetof(MonoCakeRaceAudioPostEvent, CLPKBAJPOOL) == 0x30, "MonoCakeRaceAudioPostEvent.CLPKBAJPOOL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
