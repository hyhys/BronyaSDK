#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/ManaVideoMixerBehaviour__MovieMixerState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xF70AA70)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF70AAA0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_GET_ISEDITMODE_OFFSET UNITYSDK_OFFSET(0xF708510)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_FBOCDHJABBI_OFFSET UNITYSDK_OFFSET(0xF708520)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LBLEFHKGLBI_OFFSET UNITYSDK_OFFSET(0xF708690)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LAIGACHFNMD_OFFSET UNITYSDK_OFFSET(0xF7087F0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LOFMDCLJJGA_OFFSET UNITYSDK_OFFSET(0xF708AA0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_HNFGIDMOKJF_OFFSET UNITYSDK_OFFSET(0xF708D60)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_HEEFFMGDMHH_OFFSET UNITYSDK_OFFSET(0xF708EF0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_IFCHEMGFPLD_OFFSET UNITYSDK_OFFSET(0xF708F60)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_APHACIPFLDJ_OFFSET UNITYSDK_OFFSET(0xF709020)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_BJFANEDNBAJ_OFFSET UNITYSDK_OFFSET(0xF7090A0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LPLGKLJOCAM_OFFSET UNITYSDK_OFFSET(0xF709160)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_JLKHGANIICI_OFFSET UNITYSDK_OFFSET(0xF709270)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ABHNFLMIHOE_OFFSET UNITYSDK_OFFSET(0xF7093D0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xF709550)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_GPNJLFLLAFK_OFFSET UNITYSDK_OFFSET(0xF70A5C0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xF70A650)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xF70A730)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_IHIBIGKDNLF_OFFSET UNITYSDK_OFFSET(0xF70A550)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xF70A810)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xF70A8A0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xF70A930)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xF70A9D0)

namespace RPG::Client::Timeline {
namespace offsets {
struct ManaVideoMixerBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76700u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayableDirector = 0x10u;
    static constexpr ::std::size_t kField_m_clips = 0x18u;
    static constexpr ::std::size_t kField_m_boundMovieMaterial = 0x20u;
    static constexpr ::std::size_t kField_m_frameSync = 0x28u;
    static constexpr ::std::size_t kField_m_lastClipId = 0x2Cu;
    static constexpr ::std::size_t kField_startTime = 0x40u;
    static constexpr ::std::size_t kField_m_currentSeekingFrameTime = 0x48u;
    static constexpr ::std::size_t kField_m_originalAudioVolume = 0x50u;
    static constexpr ::std::size_t kField_m_originalSubAudioVolume = 0x54u;
    static constexpr ::std::size_t kField_m_originalExtraAudioVolume = 0x58u;
    static constexpr ::std::size_t kField_m_movieMixerState = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_cPreloadTimeSec = 0x90C0u;
    static constexpr ::std::uint32_t kStatic_PROPERTY_TRANSPARENCY = 0x90C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF70AA70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF70AAA0u;
    static constexpr ::std::uintptr_t kRva_get_IsEditMode = 0xF708510u;
    static constexpr ::std::uintptr_t kRva_FBOCDHJABBI = 0xF708520u;
    static constexpr ::std::uintptr_t kRva_LBLEFHKGLBI = 0xF708690u;
    static constexpr ::std::uintptr_t kRva_LAIGACHFNMD = 0xF7087F0u;
    static constexpr ::std::uintptr_t kRva_LOFMDCLJJGA = 0xF708AA0u;
    static constexpr ::std::uintptr_t kRva_HNFGIDMOKJF = 0xF708D60u;
    static constexpr ::std::uintptr_t kRva_HEEFFMGDMHH = 0xF708EF0u;
    static constexpr ::std::uintptr_t kRva_IFCHEMGFPLD = 0xF708F60u;
    static constexpr ::std::uintptr_t kRva_APHACIPFLDJ = 0xF709020u;
    static constexpr ::std::uintptr_t kRva_BJFANEDNBAJ = 0xF7090A0u;
    static constexpr ::std::uintptr_t kRva_LPLGKLJOCAM = 0xF709160u;
    static constexpr ::std::uintptr_t kRva_JLKHGANIICI = 0xF709270u;
    static constexpr ::std::uintptr_t kRva_ABHNFLMIHOE = 0xF7093D0u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xF709550u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_GPNJLFLLAFK = 0xF70A5C0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xF70A650u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPause = 0xF70A730u;
    static constexpr int kSlot_OnBehaviourPause = 18;
    static constexpr ::std::uintptr_t kRva_IHIBIGKDNLF = 0xF70A550u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xF70A810u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xF70A8A0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0xF70A930u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xF70A9D0u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManaVideoMixerBehaviour_TypeDefinitionIndex = 76700u;
#pragma pack(push, 1)
class ManaVideoMixerBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using MovieMixerState = ::RPG::Client::Timeline::ManaVideoMixerBehaviour__MovieMixerState;
    using ClipState = ::RPG::Client::Timeline::ManaVideoMixerBehaviour__ClipState;
    using m_ProcessFrameOnSeeking_d_u_26 = ::RPG::Client::Timeline::ManaVideoMixerBehaviour__m_ProcessFrameOnSeeking_d_u_26;
    using _seekPlaybackEnumerator_d_u_30 = ::RPG::Client::Timeline::ManaVideoMixerBehaviour___seekPlaybackEnumerator_d_u_30;
    ::UnityEngine::Playables::PlayableDirector* m_PlayableDirector; // 0x10
    ::Il2CppObject* m_clips; // 0x18
    ::CriWare::CriManaMovieMaterial* m_boundMovieMaterial; // 0x20
    ::System::Boolean m_frameSync; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::std::uint8_t m_lastClipId[0x14]; // 0x2C (opaque: System.Nullable<System.Guid>)
    ::System::Double startTime; // 0x40
    ::System::Double m_currentSeekingFrameTime; // 0x48
    ::System::Single m_originalAudioVolume; // 0x50
    ::System::Single m_originalSubAudioVolume; // 0x54
    ::System::Single m_originalExtraAudioVolume; // 0x58
    ::RPG::Client::Timeline::ManaVideoMixerBehaviour__MovieMixerState m_movieMixerState; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Double* StaticGet_cPreloadTimeSec() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(ManaVideoMixerBehaviour_TypeDefinitionIndex, 0x90C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PROPERTY_TRANSPARENCY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ManaVideoMixerBehaviour_TypeDefinitionIndex, 0x90C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF70AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF70AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsEditMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsEditMode { static constexpr ::std::uintptr_t rva = 0xF708510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEditMode"; using Fn = Fn_get_IsEditMode; };
    static ::System::Boolean get_IsEditMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_GET_ISEDITMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_GET_ISEDITMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FBOCDHJABBI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FBOCDHJABBI { static constexpr ::std::uintptr_t rva = 0xF708520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBOCDHJABBI"; using Fn = Fn_FBOCDHJABBI; };
    ::System::Void FBOCDHJABBI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_FBOCDHJABBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_FBOCDHJABBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBLEFHKGLBI = ::System::Boolean (*)(void*, ::RPG::Client::Timeline::ManaVideoClip*, const ::MethodInfo*);
    struct Hook_LBLEFHKGLBI { static constexpr ::std::uintptr_t rva = 0xF708690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBLEFHKGLBI"; using Fn = Fn_LBLEFHKGLBI; };
    ::System::Boolean LBLEFHKGLBI(::RPG::Client::Timeline::ManaVideoClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LBLEFHKGLBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Timeline::ManaVideoClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LBLEFHKGLBI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAIGACHFNMD = ::System::Boolean (*)(void*, ::RPG::Client::Timeline::ManaVideoClip*, ::System::Int32, ::System::Double, const ::MethodInfo*);
    struct Hook_LAIGACHFNMD { static constexpr ::std::uintptr_t rva = 0xF7087F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIGACHFNMD"; using Fn = Fn_LAIGACHFNMD; };
    ::System::Boolean LAIGACHFNMD(::RPG::Client::Timeline::ManaVideoClip* a1, ::System::Int32 a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LAIGACHFNMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Timeline::ManaVideoClip*, ::System::Int32, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LAIGACHFNMD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LOFMDCLJJGA = ::System::Boolean (*)(void*, ::RPG::Client::Timeline::ManaVideoClip*, const ::MethodInfo*);
    struct Hook_LOFMDCLJJGA { static constexpr ::std::uintptr_t rva = 0xF708AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFMDCLJJGA"; using Fn = Fn_LOFMDCLJJGA; };
    ::System::Boolean LOFMDCLJJGA(::RPG::Client::Timeline::ManaVideoClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LOFMDCLJJGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Timeline::ManaVideoClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LOFMDCLJJGA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNFGIDMOKJF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HNFGIDMOKJF { static constexpr ::std::uintptr_t rva = 0xF708D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNFGIDMOKJF"; using Fn = Fn_HNFGIDMOKJF; };
    ::System::Boolean HNFGIDMOKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_HNFGIDMOKJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_HNFGIDMOKJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEEFFMGDMHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HEEFFMGDMHH { static constexpr ::std::uintptr_t rva = 0xF708EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEFFMGDMHH"; using Fn = Fn_HEEFFMGDMHH; };
    ::System::Boolean HEEFFMGDMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_HEEFFMGDMHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_HEEFFMGDMHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFCHEMGFPLD = ::System::Boolean (*)(::CriWare::CriMana::Player*, const ::MethodInfo*);
    struct Hook_IFCHEMGFPLD { static constexpr ::std::uintptr_t rva = 0xF708F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCHEMGFPLD"; using Fn = Fn_IFCHEMGFPLD; };
    static ::System::Boolean IFCHEMGFPLD(::CriWare::CriMana::Player* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_IFCHEMGFPLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriMana::Player*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_IFCHEMGFPLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_APHACIPFLDJ = ::System::Boolean (*)(::CriWare::CriMana::Player*, const ::MethodInfo*);
    struct Hook_APHACIPFLDJ { static constexpr ::std::uintptr_t rva = 0xF709020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APHACIPFLDJ"; using Fn = Fn_APHACIPFLDJ; };
    static ::System::Boolean APHACIPFLDJ(::CriWare::CriMana::Player* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_APHACIPFLDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriMana::Player*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_APHACIPFLDJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BJFANEDNBAJ = ::System::Boolean (*)(::CriWare::CriMana::Player*, const ::MethodInfo*);
    struct Hook_BJFANEDNBAJ { static constexpr ::std::uintptr_t rva = 0xF7090A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFANEDNBAJ"; using Fn = Fn_BJFANEDNBAJ; };
    static ::System::Boolean BJFANEDNBAJ(::CriWare::CriMana::Player* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_BJFANEDNBAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriMana::Player*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_BJFANEDNBAJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LPLGKLJOCAM = ::System::Boolean (*)(::CriWare::CriMana::Player*, const ::MethodInfo*);
    struct Hook_LPLGKLJOCAM { static constexpr ::std::uintptr_t rva = 0xF709160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPLGKLJOCAM"; using Fn = Fn_LPLGKLJOCAM; };
    static ::System::Boolean LPLGKLJOCAM(::CriWare::CriMana::Player* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LPLGKLJOCAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriMana::Player*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_LPLGKLJOCAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLKHGANIICI = ::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::RPG::Client::Timeline::ManaVideoClip*, ::System::Double, const ::MethodInfo*);
    struct Hook_JLKHGANIICI { static constexpr ::std::uintptr_t rva = 0xF709270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKHGANIICI"; using Fn = Fn_JLKHGANIICI; };
    ::System::Void JLKHGANIICI(::UnityEngine::Timeline::TimelineClip* a1, ::RPG::Client::Timeline::ManaVideoClip* a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_JLKHGANIICI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Timeline::TimelineClip*, ::RPG::Client::Timeline::ManaVideoClip*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_JLKHGANIICI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ABHNFLMIHOE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABHNFLMIHOE { static constexpr ::std::uintptr_t rva = 0xF7093D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABHNFLMIHOE"; using Fn = Fn_ABHNFLMIHOE; };
    ::System::Void ABHNFLMIHOE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ABHNFLMIHOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ABHNFLMIHOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xF709550u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_GPNJLFLLAFK = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GPNJLFLLAFK { static constexpr ::std::uintptr_t rva = 0xF70A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPNJLFLLAFK"; using Fn = Fn_GPNJLFLLAFK; };
    ::System::Collections::IEnumerator* GPNJLFLLAFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_GPNJLFLLAFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_GPNJLFLLAFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xF70A650u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_OnBehaviourPause = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPause { static constexpr ::std::uintptr_t rva = 0xF70A730u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnBehaviourPause"; using Fn = Fn_OnBehaviourPause; };
    ::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPause(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_IHIBIGKDNLF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IHIBIGKDNLF { static constexpr ::std::uintptr_t rva = 0xF70A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIBIGKDNLF"; using Fn = Fn_IHIBIGKDNLF; };
    ::System::Void IHIBIGKDNLF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_IHIBIGKDNLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_IHIBIGKDNLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xF70A810u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xF70A8A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0xF70A930u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xF70A9D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManaVideoMixerBehaviour) == 0x60, "ManaVideoMixerBehaviour size mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_PlayableDirector) == 0x10, "ManaVideoMixerBehaviour.m_PlayableDirector offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_clips) == 0x18, "ManaVideoMixerBehaviour.m_clips offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_boundMovieMaterial) == 0x20, "ManaVideoMixerBehaviour.m_boundMovieMaterial offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_frameSync) == 0x28, "ManaVideoMixerBehaviour.m_frameSync offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_lastClipId) == 0x2C, "ManaVideoMixerBehaviour.m_lastClipId offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, startTime) == 0x40, "ManaVideoMixerBehaviour.startTime offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_currentSeekingFrameTime) == 0x48, "ManaVideoMixerBehaviour.m_currentSeekingFrameTime offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_originalAudioVolume) == 0x50, "ManaVideoMixerBehaviour.m_originalAudioVolume offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_originalSubAudioVolume) == 0x54, "ManaVideoMixerBehaviour.m_originalSubAudioVolume offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_originalExtraAudioVolume) == 0x58, "ManaVideoMixerBehaviour.m_originalExtraAudioVolume offset mismatch");
static_assert(offsetof(ManaVideoMixerBehaviour, m_movieMixerState) == 0x5C, "ManaVideoMixerBehaviour.m_movieMixerState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Timeline
