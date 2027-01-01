#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCallbackInfo.h"

#define AKMUSICSYNCCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x2174E6B0)
#define AKMUSICSYNCCALLBACKINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2174F320)
#define AKMUSICSYNCCALLBACKINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2174E740)
#define AKMUSICSYNCCALLBACKINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2174E790)
#define AKMUSICSYNCCALLBACKINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2174E890)
#define AKMUSICSYNCCALLBACKINFO_GET_PLAYINGID_OFFSET UNITYSDK_OFFSET(0x2174EA70)
#define AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_ICURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x2174EB20)
#define AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IPREENTRYDURATION_OFFSET UNITYSDK_OFFSET(0x2174EBD0)
#define AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IACTIVEDURATION_OFFSET UNITYSDK_OFFSET(0x2174EC80)
#define AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IPOSTEXITDURATION_OFFSET UNITYSDK_OFFSET(0x2174ED30)
#define AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IREMAININGLOOKAHEADTIME_OFFSET UNITYSDK_OFFSET(0x2174EDE0)
#define AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FBEATDURATION_OFFSET UNITYSDK_OFFSET(0x2174EE90)
#define AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FBARDURATION_OFFSET UNITYSDK_OFFSET(0x2174EF40)
#define AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FGRIDDURATION_OFFSET UNITYSDK_OFFSET(0x2174EFF0)
#define AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FGRIDOFFSET_OFFSET UNITYSDK_OFFSET(0x2174F0A0)
#define AKMUSICSYNCCALLBACKINFO_GET_MUSICSYNCTYPE_OFFSET UNITYSDK_OFFSET(0x2174F150)
#define AKMUSICSYNCCALLBACKINFO_GET_USERCUENAME_OFFSET UNITYSDK_OFFSET(0x2174F200)

namespace offsets {
struct AkMusicSyncCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46672u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2174E6B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2174F320u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2174E740u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2174E790u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2174E890u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_get_playingID = 0x2174EA70u;
    static constexpr ::std::uintptr_t kRva_get_segmentInfo_iCurrentPosition = 0x2174EB20u;
    static constexpr ::std::uintptr_t kRva_get_segmentInfo_iPreEntryDuration = 0x2174EBD0u;
    static constexpr ::std::uintptr_t kRva_get_segmentInfo_iActiveDuration = 0x2174EC80u;
    static constexpr ::std::uintptr_t kRva_get_segmentInfo_iPostExitDuration = 0x2174ED30u;
    static constexpr ::std::uintptr_t kRva_get_segmentInfo_iRemainingLookAheadTime = 0x2174EDE0u;
    static constexpr ::std::uintptr_t kRva_get_segmentInfo_fBeatDuration = 0x2174EE90u;
    static constexpr ::std::uintptr_t kRva_get_segmentInfo_fBarDuration = 0x2174EF40u;
    static constexpr ::std::uintptr_t kRva_get_segmentInfo_fGridDuration = 0x2174EFF0u;
    static constexpr ::std::uintptr_t kRva_get_segmentInfo_fGridOffset = 0x2174F0A0u;
    static constexpr ::std::uintptr_t kRva_get_musicSyncType = 0x2174F150u;
    static constexpr ::std::uintptr_t kRva_get_userCueName = 0x2174F200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMusicSyncCallbackInfo_TypeDefinitionIndex = 46672u;
#pragma pack(push, 1)
class AkMusicSyncCallbackInfo : public ::AkCallbackInfo {
public:
    ::System::IntPtr swigCPtr; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2174E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2174F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkMusicSyncCallbackInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2174E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkMusicSyncCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkMusicSyncCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2174E790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2174E890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_playingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_playingID { static constexpr ::std::uintptr_t rva = 0x2174EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_playingID"; using Fn = Fn_get_playingID; };
    ::System::UInt32 get_playingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_PLAYINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_PLAYINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_segmentInfo_iCurrentPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_segmentInfo_iCurrentPosition { static constexpr ::std::uintptr_t rva = 0x2174EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_segmentInfo_iCurrentPosition"; using Fn = Fn_get_segmentInfo_iCurrentPosition; };
    ::System::Int32 get_segmentInfo_iCurrentPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_ICURRENTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_ICURRENTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_segmentInfo_iPreEntryDuration = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_segmentInfo_iPreEntryDuration { static constexpr ::std::uintptr_t rva = 0x2174EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_segmentInfo_iPreEntryDuration"; using Fn = Fn_get_segmentInfo_iPreEntryDuration; };
    ::System::Int32 get_segmentInfo_iPreEntryDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IPREENTRYDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IPREENTRYDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_segmentInfo_iActiveDuration = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_segmentInfo_iActiveDuration { static constexpr ::std::uintptr_t rva = 0x2174EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_segmentInfo_iActiveDuration"; using Fn = Fn_get_segmentInfo_iActiveDuration; };
    ::System::Int32 get_segmentInfo_iActiveDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IACTIVEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IACTIVEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_segmentInfo_iPostExitDuration = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_segmentInfo_iPostExitDuration { static constexpr ::std::uintptr_t rva = 0x2174ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_segmentInfo_iPostExitDuration"; using Fn = Fn_get_segmentInfo_iPostExitDuration; };
    ::System::Int32 get_segmentInfo_iPostExitDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IPOSTEXITDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IPOSTEXITDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_segmentInfo_iRemainingLookAheadTime = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_segmentInfo_iRemainingLookAheadTime { static constexpr ::std::uintptr_t rva = 0x2174EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_segmentInfo_iRemainingLookAheadTime"; using Fn = Fn_get_segmentInfo_iRemainingLookAheadTime; };
    ::System::Int32 get_segmentInfo_iRemainingLookAheadTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IREMAININGLOOKAHEADTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_IREMAININGLOOKAHEADTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_segmentInfo_fBeatDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_segmentInfo_fBeatDuration { static constexpr ::std::uintptr_t rva = 0x2174EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_segmentInfo_fBeatDuration"; using Fn = Fn_get_segmentInfo_fBeatDuration; };
    ::System::Single get_segmentInfo_fBeatDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FBEATDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FBEATDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_segmentInfo_fBarDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_segmentInfo_fBarDuration { static constexpr ::std::uintptr_t rva = 0x2174EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_segmentInfo_fBarDuration"; using Fn = Fn_get_segmentInfo_fBarDuration; };
    ::System::Single get_segmentInfo_fBarDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FBARDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FBARDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_segmentInfo_fGridDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_segmentInfo_fGridDuration { static constexpr ::std::uintptr_t rva = 0x2174EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_segmentInfo_fGridDuration"; using Fn = Fn_get_segmentInfo_fGridDuration; };
    ::System::Single get_segmentInfo_fGridDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FGRIDDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FGRIDDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_segmentInfo_fGridOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_segmentInfo_fGridOffset { static constexpr ::std::uintptr_t rva = 0x2174F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_segmentInfo_fGridOffset"; using Fn = Fn_get_segmentInfo_fGridOffset; };
    ::System::Single get_segmentInfo_fGridOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FGRIDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_SEGMENTINFO_FGRIDOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_musicSyncType = ::AkCallbackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_musicSyncType { static constexpr ::std::uintptr_t rva = 0x2174F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_musicSyncType"; using Fn = Fn_get_musicSyncType; };
    ::AkCallbackType get_musicSyncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_MUSICSYNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkCallbackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_MUSICSYNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_userCueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_userCueName { static constexpr ::std::uintptr_t rva = 0x2174F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_userCueName"; using Fn = Fn_get_userCueName; };
    ::System::String* get_userCueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMUSICSYNCCALLBACKINFO_GET_USERCUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMUSICSYNCCALLBACKINFO_GET_USERCUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMusicSyncCallbackInfo) == 0x28, "AkMusicSyncCallbackInfo size mismatch");
static_assert(offsetof(AkMusicSyncCallbackInfo, swigCPtr) == 0x20, "AkMusicSyncCallbackInfo.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
