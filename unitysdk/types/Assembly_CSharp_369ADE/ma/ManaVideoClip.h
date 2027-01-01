#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGCLGKCKACE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableAsset.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xF7083C0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_M_MOVIEPATH_OFFSET UNITYSDK_OFFSET(0xF7076F0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_SET_M_MOVIEPATH_OFFSET UNITYSDK_OFFSET(0xF707980)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xF707990)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xF7079A0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xF707A90)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CEOOBLCFDFA_OFFSET UNITYSDK_OFFSET(0xF707AF0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GHIBPKDKMML_OFFSET UNITYSDK_OFFSET(0xF707D30)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_DEGFCFFKFOI_OFFSET UNITYSDK_OFFSET(0xF708070)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_ISMOVIEINFOREADY_OFFSET UNITYSDK_OFFSET(0xF7081F0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_AAGOLMDGEBN_OFFSET UNITYSDK_OFFSET(0xF708240)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CALPFMELCJI_OFFSET UNITYSDK_OFFSET(0xF707FC0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_AOFMBOMAPIM_OFFSET UNITYSDK_OFFSET(0xF707750)

namespace RPG::Client::Timeline {
namespace offsets {
struct ManaVideoClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76698u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_guid = 0x18u;
    static constexpr ::std::size_t kField_m_videoID = 0x28u;
    static constexpr ::std::size_t kField__moviePath = 0x30u;
    static constexpr ::std::size_t kField_m_loopWithinClip = 0x38u;
    static constexpr ::std::size_t kField_m_movieFrameRate = 0x40u;
    static constexpr ::std::size_t kField_m_clipDuration = 0x48u;
    static constexpr ::std::size_t kField_m_fadeinDuration = 0x50u;
    static constexpr ::std::size_t kField_m_fadeinCurve = 0x58u;
    static constexpr ::std::size_t kField_m_fadeoutDuration = 0x60u;
    static constexpr ::std::size_t kField_m_fadeoutCurve = 0x68u;
    static constexpr ::std::size_t kField_m_fadeAudio = 0x70u;
    static constexpr ::std::size_t kField_m_clip = 0x78u;
    static constexpr ::std::size_t kField_m_movieInfoStruct = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7083C0u;
    static constexpr ::std::uintptr_t kRva_get_m_moviePath = 0xF7076F0u;
    static constexpr ::std::uintptr_t kRva_set_m_moviePath = 0xF707980u;
    static constexpr ::std::uintptr_t kRva_get_clipCaps = 0xF707990u;
    static constexpr int kSlot_get_clipCaps = 9;
    static constexpr ::std::uintptr_t kRva_CreatePlayable = 0xF7079A0u;
    static constexpr int kSlot_CreatePlayable = 6;
    static constexpr ::std::uintptr_t kRva_get_duration = 0xF707A90u;
    static constexpr int kSlot_get_duration = 7;
    static constexpr ::std::uintptr_t kRva_CEOOBLCFDFA = 0xF707AF0u;
    static constexpr ::std::uintptr_t kRva_GHIBPKDKMML = 0xF707D30u;
    static constexpr ::std::uintptr_t kRva_DEGFCFFKFOI = 0xF708070u;
    static constexpr ::std::uintptr_t kRva_get_IsMovieInfoReady = 0xF7081F0u;
    static constexpr ::std::uintptr_t kRva_AAGOLMDGEBN = 0xF708240u;
    static constexpr ::std::uintptr_t kRva_CALPFMELCJI = 0xF707FC0u;
    static constexpr ::std::uintptr_t kRva_AOFMBOMAPIM = 0xF707750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManaVideoClip_TypeDefinitionIndex = 76698u;
#pragma pack(push, 1)
class ManaVideoClip : public ::UnityEngine::Playables::PlayableAsset {
public:
    using APLGOCJGBCA = ::RPG::Client::Timeline::ManaVideoClip__APLGOCJGBCA;
    ::System::Guid guid; // 0x18
    ::System::UInt32 m_videoID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* _moviePath; // 0x30
    ::System::Boolean m_loopWithinClip; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::Double m_movieFrameRate; // 0x40
    ::System::Double m_clipDuration; // 0x48
    ::System::Single m_fadeinDuration; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::AnimationCurve* m_fadeinCurve; // 0x58
    ::System::Single m_fadeoutDuration; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::AnimationCurve* m_fadeoutCurve; // 0x68
    ::System::Boolean m_fadeAudio; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::UnityEngine::Timeline::TimelineClip* m_clip; // 0x78
    ::std::uint8_t m_movieInfoStruct[0x28]; // 0x80 (opaque: System.Nullable<RPG.Client.Timeline.ManaVideoClip+APLGOCJGBCA>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7083C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_m_moviePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_m_moviePath { static constexpr ::std::uintptr_t rva = 0xF7076F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_m_moviePath"; using Fn = Fn_get_m_moviePath; };
    ::System::String* get_m_moviePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_M_MOVIEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_M_MOVIEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_m_moviePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_m_moviePath { static constexpr ::std::uintptr_t rva = 0xF707980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_m_moviePath"; using Fn = Fn_set_m_moviePath; };
    ::System::Void set_m_moviePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_SET_M_MOVIEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_SET_M_MOVIEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clipCaps = ::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*);
    struct Hook_get_clipCaps { static constexpr ::std::uintptr_t rva = 0xF707990u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_clipCaps"; using Fn = Fn_get_clipCaps; };
    ::UnityEngine::Timeline::ClipCaps get_clipCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_CLIPCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::ClipCaps (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_CLIPCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Timeline::ClipCaps CallVirtual_get_clipCaps() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Timeline::ClipCaps>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CreatePlayable = ::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CreatePlayable { static constexpr ::std::uintptr_t rva = 0xF7079A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePlayable"; using Fn = Fn_CreatePlayable; };
    ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CREATEPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(void*, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CREATEPLAYABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Playables::Playable CallVirtual_CreatePlayable(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::GameObject* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::Playable>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_get_duration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_duration { static constexpr ::std::uintptr_t rva = 0xF707A90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_duration"; using Fn = Fn_get_duration; };
    ::System::Double get_duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_get_duration() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CEOOBLCFDFA = ::IGCLGKCKACE (*)(void*, const ::MethodInfo*);
    struct Hook_CEOOBLCFDFA { static constexpr ::std::uintptr_t rva = 0xF707AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEOOBLCFDFA"; using Fn = Fn_CEOOBLCFDFA; };
    ::IGCLGKCKACE CEOOBLCFDFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CEOOBLCFDFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGCLGKCKACE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CEOOBLCFDFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHIBPKDKMML = ::System::Void (*)(void*, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*);
    struct Hook_GHIBPKDKMML { static constexpr ::std::uintptr_t rva = 0xF707D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIBPKDKMML"; using Fn = Fn_GHIBPKDKMML; };
    ::System::Void GHIBPKDKMML(::CriWare::CriMana::MovieInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GHIBPKDKMML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GHIBPKDKMML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEGFCFFKFOI = ::System::Boolean (*)(void*, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*);
    struct Hook_DEGFCFFKFOI { static constexpr ::std::uintptr_t rva = 0xF708070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEGFCFFKFOI"; using Fn = Fn_DEGFCFFKFOI; };
    ::System::Boolean DEGFCFFKFOI(::CriWare::CriMana::MovieInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_DEGFCFFKFOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_DEGFCFFKFOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMovieInfoReady = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMovieInfoReady { static constexpr ::std::uintptr_t rva = 0xF7081F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMovieInfoReady"; using Fn = Fn_get_IsMovieInfoReady; };
    ::System::Boolean get_IsMovieInfoReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_ISMOVIEINFOREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_GET_ISMOVIEINFOREADY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAGOLMDGEBN = ::System::Int32 (*)(void*, ::System::Double, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AAGOLMDGEBN { static constexpr ::std::uintptr_t rva = 0xF708240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAGOLMDGEBN"; using Fn = Fn_AAGOLMDGEBN; };
    ::System::Int32 AAGOLMDGEBN(::System::Double a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_AAGOLMDGEBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Double, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_AAGOLMDGEBN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CALPFMELCJI = ::Il2CppObject* (*)(void*, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*);
    struct Hook_CALPFMELCJI { static constexpr ::std::uintptr_t rva = 0xF707FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALPFMELCJI"; using Fn = Fn_CALPFMELCJI; };
    ::Il2CppObject* CALPFMELCJI(::CriWare::CriMana::MovieInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CALPFMELCJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CriWare::CriMana::MovieInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_CALPFMELCJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOFMBOMAPIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOFMBOMAPIM { static constexpr ::std::uintptr_t rva = 0xF707750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFMBOMAPIM"; using Fn = Fn_AOFMBOMAPIM; };
    ::System::Void AOFMBOMAPIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_AOFMBOMAPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINE_MANAVIDEOCLIP_AOFMBOMAPIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManaVideoClip) == 0xA8, "ManaVideoClip size mismatch");
static_assert(offsetof(ManaVideoClip, guid) == 0x18, "ManaVideoClip.guid offset mismatch");
static_assert(offsetof(ManaVideoClip, m_videoID) == 0x28, "ManaVideoClip.m_videoID offset mismatch");
static_assert(offsetof(ManaVideoClip, _moviePath) == 0x30, "ManaVideoClip._moviePath offset mismatch");
static_assert(offsetof(ManaVideoClip, m_loopWithinClip) == 0x38, "ManaVideoClip.m_loopWithinClip offset mismatch");
static_assert(offsetof(ManaVideoClip, m_movieFrameRate) == 0x40, "ManaVideoClip.m_movieFrameRate offset mismatch");
static_assert(offsetof(ManaVideoClip, m_clipDuration) == 0x48, "ManaVideoClip.m_clipDuration offset mismatch");
static_assert(offsetof(ManaVideoClip, m_fadeinDuration) == 0x50, "ManaVideoClip.m_fadeinDuration offset mismatch");
static_assert(offsetof(ManaVideoClip, m_fadeinCurve) == 0x58, "ManaVideoClip.m_fadeinCurve offset mismatch");
static_assert(offsetof(ManaVideoClip, m_fadeoutDuration) == 0x60, "ManaVideoClip.m_fadeoutDuration offset mismatch");
static_assert(offsetof(ManaVideoClip, m_fadeoutCurve) == 0x68, "ManaVideoClip.m_fadeoutCurve offset mismatch");
static_assert(offsetof(ManaVideoClip, m_fadeAudio) == 0x70, "ManaVideoClip.m_fadeAudio offset mismatch");
static_assert(offsetof(ManaVideoClip, m_clip) == 0x78, "ManaVideoClip.m_clip offset mismatch");
static_assert(offsetof(ManaVideoClip, m_movieInfoStruct) == 0x80, "ManaVideoClip.m_movieInfoStruct offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Timeline
