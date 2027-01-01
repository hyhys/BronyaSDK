#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXPLAYBACK_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define CRIWARE_CRIATOMEXPLAYBACK_STOP_OFFSET UNITYSDK_OFFSET(0x3087580)
#define CRIWARE_CRIATOMEXPLAYBACK_PAUSE_OFFSET UNITYSDK_OFFSET(0x3087590)
#define CRIWARE_CRIATOMEXPLAYBACK_RESUME_OFFSET UNITYSDK_OFFSET(0x3087610)
#define CRIWARE_CRIATOMEXPLAYBACK_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x3087690)
#define CRIWARE_CRIATOMEXPLAYBACK_GETFORMATINFO_OFFSET UNITYSDK_OFFSET(0x3087710)
#define CRIWARE_CRIATOMEXPLAYBACK_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x30877A0)
#define CRIWARE_CRIATOMEXPLAYBACK_GETTIME_OFFSET UNITYSDK_OFFSET(0x3087820)
#define CRIWARE_CRIATOMEXPLAYBACK_GETTIMESYNCEDWITHAUDIO_OFFSET UNITYSDK_OFFSET(0x30878A0)
#define CRIWARE_CRIATOMEXPLAYBACK_GETNUMPLAYEDSAMPLES_OFFSET UNITYSDK_OFFSET(0x3087920)
#define CRIWARE_CRIATOMEXPLAYBACK_GETSEQUENCEPOSITION_OFFSET UNITYSDK_OFFSET(0x30879C0)
#define CRIWARE_CRIATOMEXPLAYBACK_GETCURRENTBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0x3087A40)
#define CRIWARE_CRIATOMEXPLAYBACK_GETTRACKINFO_OFFSET UNITYSDK_OFFSET(0x3087AC0)
#define CRIWARE_CRIATOMEXPLAYBACK_GETBEATSYNCINFO_OFFSET UNITYSDK_OFFSET(0x3087B50)
#define CRIWARE_CRIATOMEXPLAYBACK_SETNEXTBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0x3087BE0)
#define CRIWARE_CRIATOMEXPLAYBACK_SETBEATSYNCOFFSET_OFFSET UNITYSDK_OFFSET(0x3087C60)
#define CRIWARE_CRIATOMEXPLAYBACK_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CRIWARE_CRIATOMEXPLAYBACK_SET_ID_OFFSET UNITYSDK_OFFSET(0xB540)
#define CRIWARE_CRIATOMEXPLAYBACK_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x30877A0)
#define CRIWARE_CRIATOMEXPLAYBACK_GET_TIME_OFFSET UNITYSDK_OFFSET(0x3087820)
#define CRIWARE_CRIATOMEXPLAYBACK_GET_TIMESYNCEDWITHAUDIO_OFFSET UNITYSDK_OFFSET(0x30878A0)
#define CRIWARE_CRIATOMEXPLAYBACK_STOP_OFFSET_2 UNITYSDK_OFFSET(0x3087CF0)
#define CRIWARE_CRIATOMEXPLAYBACK_STOPWITHOUTRELEASETIME_OFFSET UNITYSDK_OFFSET(0x3087D00)
#define CRIWARE_CRIATOMEXPLAYBACK_PAUSE_OFFSET_2 UNITYSDK_OFFSET(0x3087D10)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_STOP_OFFSET UNITYSDK_OFFSET(0x17E30820)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_STOPWITHOUTRELEASETIME_OFFSET UNITYSDK_OFFSET(0x17E308A0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_PAUSE_OFFSET UNITYSDK_OFFSET(0x17E309A0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_RESUME_OFFSET UNITYSDK_OFFSET(0x17E30AA0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_ISPAUSED_OFFSET UNITYSDK_OFFSET(0x17E30BA0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x17E30DC0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETFORMATINFO_OFFSET UNITYSDK_OFFSET(0x17E30CB0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETTIME_OFFSET UNITYSDK_OFFSET(0x17E30EC0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETTIMESYNCEDWITHAUDIO_OFFSET UNITYSDK_OFFSET(0x17E30FC0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETNUMPLAYEDSAMPLES_OFFSET UNITYSDK_OFFSET(0x17E310D0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETSEQUENCEPOSITION_OFFSET UNITYSDK_OFFSET(0x17E311E0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_SETNEXTBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0x17E31620)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETCURRENTBLOCKINDEX_OFFSET UNITYSDK_OFFSET(0x17E312E0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETPLAYBACKTRACKINFO_OFFSET UNITYSDK_OFFSET(0x17E313F0)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETBEATSYNCINFO_OFFSET UNITYSDK_OFFSET(0x17E31510)
#define CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_SETBEATSYNCOFFSET_OFFSET UNITYSDK_OFFSET(0x17E31730)

namespace CriWare {
namespace offsets {
struct CriAtomExPlayback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41686u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__id_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x3087580u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x3087590u;
    static constexpr ::std::uintptr_t kRva_Resume = 0x3087610u;
    static constexpr ::std::uintptr_t kRva_IsPaused = 0x3087690u;
    static constexpr ::std::uintptr_t kRva_GetFormatInfo = 0x3087710u;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x30877A0u;
    static constexpr ::std::uintptr_t kRva_GetTime = 0x3087820u;
    static constexpr ::std::uintptr_t kRva_GetTimeSyncedWithAudio = 0x30878A0u;
    static constexpr ::std::uintptr_t kRva_GetNumPlayedSamples = 0x3087920u;
    static constexpr ::std::uintptr_t kRva_GetSequencePosition = 0x30879C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentBlockIndex = 0x3087A40u;
    static constexpr ::std::uintptr_t kRva_GetTrackInfo = 0x3087AC0u;
    static constexpr ::std::uintptr_t kRva_GetBeatSyncInfo = 0x3087B50u;
    static constexpr ::std::uintptr_t kRva_SetNextBlockIndex = 0x3087BE0u;
    static constexpr ::std::uintptr_t kRva_SetBeatSyncOffset = 0x3087C60u;
    static constexpr ::std::uintptr_t kRva_get_id = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_id = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_status = 0x30877A0u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x3087820u;
    static constexpr ::std::uintptr_t kRva_get_timeSyncedWithAudio = 0x30878A0u;
    static constexpr ::std::uintptr_t kRva_Stop_2 = 0x3087CF0u;
    static constexpr ::std::uintptr_t kRva_StopWithoutReleaseTime = 0x3087D00u;
    static constexpr ::std::uintptr_t kRva_Pause_2 = 0x3087D10u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_Stop = 0x17E30820u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_StopWithoutReleaseTime = 0x17E308A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_Pause = 0x17E309A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_Resume = 0x17E30AA0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_IsPaused = 0x17E30BA0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetStatus = 0x17E30DC0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetFormatInfo = 0x17E30CB0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetTime = 0x17E30EC0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetTimeSyncedWithAudio = 0x17E30FC0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetNumPlayedSamples = 0x17E310D0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetSequencePosition = 0x17E311E0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_SetNextBlockIndex = 0x17E31620u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetCurrentBlockIndex = 0x17E312E0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetPlaybackTrackInfo = 0x17E313F0u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_GetBeatSyncInfo = 0x17E31510u;
    static constexpr ::std::uintptr_t kRva_criAtomExPlayback_SetBeatSyncOffset = 0x17E31730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExPlayback_TypeDefinitionIndex = 41686u;
#pragma pack(push, 1)
struct CriAtomExPlayback {
    using Status = ::CriWare::CriAtomExPlayback__Status;
    using TrackInfo = ::CriWare::CriAtomExPlayback__TrackInfo;
    ::System::UInt32 _id_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x3087580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_STOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x3087590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, ::CriWare::CriAtomEx__ResumeMode, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0x3087610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(::CriWare::CriAtomEx__ResumeMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx__ResumeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_RESUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPaused { static constexpr ::std::uintptr_t rva = 0x3087690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPaused"; using Fn = Fn_IsPaused; };
    ::System::Boolean IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFormatInfo = ::System::Boolean (*)(void*, ::CriWare::CriAtomEx__FormatInfo*, const ::MethodInfo*);
    struct Hook_GetFormatInfo { static constexpr ::std::uintptr_t rva = 0x3087710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatInfo"; using Fn = Fn_GetFormatInfo; };
    ::System::Boolean GetFormatInfo(::CriWare::CriAtomEx__FormatInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GETFORMATINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriAtomEx__FormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GETFORMATINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStatus = ::CriWare::CriAtomExPlayback__Status (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x30877A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    ::CriWare::CriAtomExPlayback__Status GetStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayback__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GETSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0x3087820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    ::System::Int64 GetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeSyncedWithAudio = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeSyncedWithAudio { static constexpr ::std::uintptr_t rva = 0x30878A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeSyncedWithAudio"; using Fn = Fn_GetTimeSyncedWithAudio; };
    ::System::Int64 GetTimeSyncedWithAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GETTIMESYNCEDWITHAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GETTIMESYNCEDWITHAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumPlayedSamples = ::System::Boolean (*)(void*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNumPlayedSamples { static constexpr ::std::uintptr_t rva = 0x3087920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumPlayedSamples"; using Fn = Fn_GetNumPlayedSamples; };
    ::System::Boolean GetNumPlayedSamples(::System::Int64* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GETNUMPLAYEDSAMPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GETNUMPLAYEDSAMPLES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSequencePosition = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSequencePosition { static constexpr ::std::uintptr_t rva = 0x30879C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSequencePosition"; using Fn = Fn_GetSequencePosition; };
    ::System::Int64 GetSequencePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GETSEQUENCEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GETSEQUENCEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentBlockIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentBlockIndex { static constexpr ::std::uintptr_t rva = 0x3087A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentBlockIndex"; using Fn = Fn_GetCurrentBlockIndex; };
    ::System::Int32 GetCurrentBlockIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GETCURRENTBLOCKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GETCURRENTBLOCKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrackInfo = ::System::Boolean (*)(void*, ::CriWare::CriAtomExPlayback__TrackInfo*, const ::MethodInfo*);
    struct Hook_GetTrackInfo { static constexpr ::std::uintptr_t rva = 0x3087AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackInfo"; using Fn = Fn_GetTrackInfo; };
    ::System::Boolean GetTrackInfo(::CriWare::CriAtomExPlayback__TrackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GETTRACKINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriAtomExPlayback__TrackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GETTRACKINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBeatSyncInfo = ::System::Boolean (*)(void*, ::CriWare::CriAtomExBeatSync__Info*, const ::MethodInfo*);
    struct Hook_GetBeatSyncInfo { static constexpr ::std::uintptr_t rva = 0x3087B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeatSyncInfo"; using Fn = Fn_GetBeatSyncInfo; };
    ::System::Boolean GetBeatSyncInfo(::CriWare::CriAtomExBeatSync__Info* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GETBEATSYNCINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CriWare::CriAtomExBeatSync__Info*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GETBEATSYNCINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNextBlockIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNextBlockIndex { static constexpr ::std::uintptr_t rva = 0x3087BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNextBlockIndex"; using Fn = Fn_SetNextBlockIndex; };
    ::System::Void SetNextBlockIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_SETNEXTBLOCKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_SETNEXTBLOCKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBeatSyncOffset = ::System::Boolean (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_SetBeatSyncOffset { static constexpr ::std::uintptr_t rva = 0x3087C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBeatSyncOffset"; using Fn = Fn_SetBeatSyncOffset; };
    ::System::Boolean SetBeatSyncOffset(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_SETBEATSYNCOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_SETBEATSYNCOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_id = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_id { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_id"; using Fn = Fn_get_id; };
    ::System::UInt32 get_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_id = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_id { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_id"; using Fn = Fn_set_id; };
    ::System::Void set_id(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_status = ::CriWare::CriAtomExPlayback__Status (*)(void*, const ::MethodInfo*);
    struct Hook_get_status { static constexpr ::std::uintptr_t rva = 0x30877A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_status"; using Fn = Fn_get_status; };
    ::CriWare::CriAtomExPlayback__Status get_status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayback__Status (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_time = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x3087820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Int64 get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_timeSyncedWithAudio = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_timeSyncedWithAudio { static constexpr ::std::uintptr_t rva = 0x30878A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeSyncedWithAudio"; using Fn = Fn_get_timeSyncedWithAudio; };
    ::System::Int64 get_timeSyncedWithAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_GET_TIMESYNCEDWITHAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_GET_TIMESYNCEDWITHAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop_2 { static constexpr ::std::uintptr_t rva = 0x3087CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop_2; };
    ::System::Void Stop_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_STOP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_STOP_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopWithoutReleaseTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopWithoutReleaseTime { static constexpr ::std::uintptr_t rva = 0x3087D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWithoutReleaseTime"; using Fn = Fn_StopWithoutReleaseTime; };
    ::System::Void StopWithoutReleaseTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_STOPWITHOUTRELEASETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_STOPWITHOUTRELEASETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Pause_2 { static constexpr ::std::uintptr_t rva = 0x3087D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause_2; };
    ::System::Void Pause_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_PAUSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_PAUSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_criAtomExPlayback_Stop = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_Stop { static constexpr ::std::uintptr_t rva = 0x17E30820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_Stop"; using Fn = Fn_criAtomExPlayback_Stop; };
    static ::System::Void criAtomExPlayback_Stop(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_STOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExPlayback_StopWithoutReleaseTime = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_StopWithoutReleaseTime { static constexpr ::std::uintptr_t rva = 0x17E308A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_StopWithoutReleaseTime"; using Fn = Fn_criAtomExPlayback_StopWithoutReleaseTime; };
    static ::System::Void criAtomExPlayback_StopWithoutReleaseTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_STOPWITHOUTRELEASETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_STOPWITHOUTRELEASETIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExPlayback_Pause = ::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_Pause { static constexpr ::std::uintptr_t rva = 0x17E309A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_Pause"; using Fn = Fn_criAtomExPlayback_Pause; };
    static ::System::Void criAtomExPlayback_Pause(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_PAUSE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExPlayback_Resume = ::System::Void (*)(::System::UInt32, ::CriWare::CriAtomEx__ResumeMode, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_Resume { static constexpr ::std::uintptr_t rva = 0x17E30AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_Resume"; using Fn = Fn_criAtomExPlayback_Resume; };
    static ::System::Void criAtomExPlayback_Resume(::System::UInt32 a1, ::CriWare::CriAtomEx__ResumeMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::CriWare::CriAtomEx__ResumeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_RESUME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExPlayback_IsPaused = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_IsPaused { static constexpr ::std::uintptr_t rva = 0x17E30BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_IsPaused"; using Fn = Fn_criAtomExPlayback_IsPaused; };
    static ::System::Boolean criAtomExPlayback_IsPaused(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_ISPAUSED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetStatus = ::CriWare::CriAtomExPlayback__Status (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetStatus { static constexpr ::std::uintptr_t rva = 0x17E30DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetStatus"; using Fn = Fn_criAtomExPlayback_GetStatus; };
    static ::CriWare::CriAtomExPlayback__Status criAtomExPlayback_GetStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayback__Status (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETSTATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetFormatInfo = ::System::Boolean (*)(::System::UInt32, ::CriWare::CriAtomEx__FormatInfo*, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetFormatInfo { static constexpr ::std::uintptr_t rva = 0x17E30CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetFormatInfo"; using Fn = Fn_criAtomExPlayback_GetFormatInfo; };
    static ::System::Boolean criAtomExPlayback_GetFormatInfo(::System::UInt32 a1, ::CriWare::CriAtomEx__FormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETFORMATINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::CriWare::CriAtomEx__FormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETFORMATINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetTime = ::System::Int64 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetTime { static constexpr ::std::uintptr_t rva = 0x17E30EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetTime"; using Fn = Fn_criAtomExPlayback_GetTime; };
    static ::System::Int64 criAtomExPlayback_GetTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetTimeSyncedWithAudio = ::System::Int64 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetTimeSyncedWithAudio { static constexpr ::std::uintptr_t rva = 0x17E30FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetTimeSyncedWithAudio"; using Fn = Fn_criAtomExPlayback_GetTimeSyncedWithAudio; };
    static ::System::Int64 criAtomExPlayback_GetTimeSyncedWithAudio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETTIMESYNCEDWITHAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETTIMESYNCEDWITHAUDIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetNumPlayedSamples = ::System::Boolean (*)(::System::UInt32, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetNumPlayedSamples { static constexpr ::std::uintptr_t rva = 0x17E310D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetNumPlayedSamples"; using Fn = Fn_criAtomExPlayback_GetNumPlayedSamples; };
    static ::System::Boolean criAtomExPlayback_GetNumPlayedSamples(::System::UInt32 a1, ::System::Int64* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETNUMPLAYEDSAMPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETNUMPLAYEDSAMPLES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetSequencePosition = ::System::Int64 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetSequencePosition { static constexpr ::std::uintptr_t rva = 0x17E311E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetSequencePosition"; using Fn = Fn_criAtomExPlayback_GetSequencePosition; };
    static ::System::Int64 criAtomExPlayback_GetSequencePosition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETSEQUENCEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETSEQUENCEPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExPlayback_SetNextBlockIndex = ::System::Void (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_SetNextBlockIndex { static constexpr ::std::uintptr_t rva = 0x17E31620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_SetNextBlockIndex"; using Fn = Fn_criAtomExPlayback_SetNextBlockIndex; };
    static ::System::Void criAtomExPlayback_SetNextBlockIndex(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_SETNEXTBLOCKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_SETNEXTBLOCKINDEX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetCurrentBlockIndex = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetCurrentBlockIndex { static constexpr ::std::uintptr_t rva = 0x17E312E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetCurrentBlockIndex"; using Fn = Fn_criAtomExPlayback_GetCurrentBlockIndex; };
    static ::System::Int32 criAtomExPlayback_GetCurrentBlockIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETCURRENTBLOCKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETCURRENTBLOCKINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetPlaybackTrackInfo = ::System::Boolean (*)(::System::UInt32, ::CriWare::CriAtomExPlayback__TrackInfo*, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetPlaybackTrackInfo { static constexpr ::std::uintptr_t rva = 0x17E313F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetPlaybackTrackInfo"; using Fn = Fn_criAtomExPlayback_GetPlaybackTrackInfo; };
    static ::System::Boolean criAtomExPlayback_GetPlaybackTrackInfo(::System::UInt32 a1, ::CriWare::CriAtomExPlayback__TrackInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETPLAYBACKTRACKINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::CriWare::CriAtomExPlayback__TrackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETPLAYBACKTRACKINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExPlayback_GetBeatSyncInfo = ::System::Boolean (*)(::System::UInt32, ::CriWare::CriAtomExBeatSync__Info*, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_GetBeatSyncInfo { static constexpr ::std::uintptr_t rva = 0x17E31510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_GetBeatSyncInfo"; using Fn = Fn_criAtomExPlayback_GetBeatSyncInfo; };
    static ::System::Boolean criAtomExPlayback_GetBeatSyncInfo(::System::UInt32 a1, ::CriWare::CriAtomExBeatSync__Info* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETBEATSYNCINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::CriWare::CriAtomExBeatSync__Info*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_GETBEATSYNCINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExPlayback_SetBeatSyncOffset = ::System::Boolean (*)(::System::UInt32, ::System::Int16, const ::MethodInfo*);
    struct Hook_criAtomExPlayback_SetBeatSyncOffset { static constexpr ::std::uintptr_t rva = 0x17E31730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExPlayback_SetBeatSyncOffset"; using Fn = Fn_criAtomExPlayback_SetBeatSyncOffset; };
    static ::System::Boolean criAtomExPlayback_SetBeatSyncOffset(::System::UInt32 a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_SETBEATSYNCOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYBACK_CRIATOMEXPLAYBACK_SETBEATSYNCOFFSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExPlayback) == 0x4, "CriAtomExPlayback size mismatch");
static_assert(offsetof(CriAtomExPlayback, _id_k_u_BackingField) == 0x0, "CriAtomExPlayback._id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
