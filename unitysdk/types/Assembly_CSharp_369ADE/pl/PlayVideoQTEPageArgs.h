#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_CTOR_OFFSET UNITYSDK_OFFSET(0xF031BC0)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF031C50)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_NOTIFYCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF031CF0)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_NOTIFYFAILED_OFFSET UNITYSDK_OFFSET(0xF031D70)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_NOTIFYSKIPREQUESTED_OFFSET UNITYSDK_OFFSET(0xF031DF0)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_STARTVIDEOID_OFFSET UNITYSDK_OFFSET(0xF031E70)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_LOOPVIDEOID_OFFSET UNITYSDK_OFFSET(0xF031E80)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_ENDVIDEOID_OFFSET UNITYSDK_OFFSET(0xF031E90)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xF031EA0)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_CANSKIP_OFFSET UNITYSDK_OFFSET(0xF031EB0)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_STARTBGMEMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xF031EC0)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_LOOPBGMEMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xF031ED0)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_ENDBGMEMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0xF031EE0)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_ISMUTEBGM_OFFSET UNITYSDK_OFFSET(0xF031EF0)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_MUTEBGMWITHFADEOUT_OFFSET UNITYSDK_OFFSET(0xF031F00)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_WITHOUTCHANGEAUDIO_OFFSET UNITYSDK_OFFSET(0xF031F10)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_QTEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xF031F20)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_CUTIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xF031F30)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_QTEAPPEARTIMEOFFSET_OFFSET UNITYSDK_OFFSET(0xF031F40)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_QTEINPUTDISABLETIME_OFFSET UNITYSDK_OFFSET(0xF031F50)
#define RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_MAXWAITPLAYERTIME_OFFSET UNITYSDK_OFFSET(0xF031F60)

namespace RPG::Client {
namespace offsets {
struct PlayVideoQTEPageArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76165u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QTEPrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StartBGMEmotionState_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EndBGMEmotionState_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_LoopBGMEmotionState_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PerformanceID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_QTEInputDisableTime_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_MaxWaitPlayerTime_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_QTEAppearTimeOffset_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_CanSkip_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CutImmediately_k_u_BackingField = 0x49u;
    static constexpr ::std::size_t kField_m_MuteBGMWithFadeOut_k_u_BackingField = 0x4Au;
    static constexpr ::std::size_t kField_m_StartVideoID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_EndVideoID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsMuteBGM_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_WithoutChangeAudio_k_u_BackingField = 0x55u;
    static constexpr ::std::size_t kField_m_LoopVideoID_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF031BC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF031C50u;
    static constexpr ::std::uintptr_t kRva_NotifyComplete = 0xF031CF0u;
    static constexpr ::std::uintptr_t kRva_NotifyFailed = 0xF031D70u;
    static constexpr ::std::uintptr_t kRva_NotifySkipRequested = 0xF031DF0u;
    static constexpr ::std::uintptr_t kRva_get_StartVideoID = 0xF031E70u;
    static constexpr ::std::uintptr_t kRva_get_LoopVideoID = 0xF031E80u;
    static constexpr ::std::uintptr_t kRva_get_EndVideoID = 0xF031E90u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceID = 0xF031EA0u;
    static constexpr ::std::uintptr_t kRva_get_CanSkip = 0xF031EB0u;
    static constexpr ::std::uintptr_t kRva_get_StartBGMEmotionState = 0xF031EC0u;
    static constexpr ::std::uintptr_t kRva_get_LoopBGMEmotionState = 0xF031ED0u;
    static constexpr ::std::uintptr_t kRva_get_EndBGMEmotionState = 0xF031EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsMuteBGM = 0xF031EF0u;
    static constexpr ::std::uintptr_t kRva_get_MuteBGMWithFadeOut = 0xF031F00u;
    static constexpr ::std::uintptr_t kRva_get_WithoutChangeAudio = 0xF031F10u;
    static constexpr ::std::uintptr_t kRva_get_QTEPrefabPath = 0xF031F20u;
    static constexpr ::std::uintptr_t kRva_get_CutImmediately = 0xF031F30u;
    static constexpr ::std::uintptr_t kRva_get_QTEAppearTimeOffset = 0xF031F40u;
    static constexpr ::std::uintptr_t kRva_get_QTEInputDisableTime = 0xF031F50u;
    static constexpr ::std::uintptr_t kRva_get_MaxWaitPlayerTime = 0xF031F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayVideoQTEPageArgs_TypeDefinitionIndex = 76165u;
#pragma pack(push, 1)
class PlayVideoQTEPageArgs : public ::Il2CppObject {
public:
    ::System::String* m_QTEPrefabPath_k_u_BackingField; // 0x10
    ::System::String* m_StartBGMEmotionState_k_u_BackingField; // 0x18
    ::System::String* m_EndBGMEmotionState_k_u_BackingField; // 0x20
    ::BOJOBHMEEIH* m_Messenger; // 0x28
    ::System::String* m_LoopBGMEmotionState_k_u_BackingField; // 0x30
    ::System::UInt32 m_PerformanceID_k_u_BackingField; // 0x38
    ::System::Single m_QTEInputDisableTime_k_u_BackingField; // 0x3C
    ::System::Single m_MaxWaitPlayerTime_k_u_BackingField; // 0x40
    ::System::Single m_QTEAppearTimeOffset_k_u_BackingField; // 0x44
    ::System::Boolean m_CanSkip_k_u_BackingField; // 0x48
    ::System::Boolean m_CutImmediately_k_u_BackingField; // 0x49
    ::System::Boolean m_MuteBGMWithFadeOut_k_u_BackingField; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::System::UInt32 m_StartVideoID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_EndVideoID_k_u_BackingField; // 0x50
    ::System::Boolean m_IsMuteBGM_k_u_BackingField; // 0x54
    ::System::Boolean m_WithoutChangeAudio_k_u_BackingField; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::UInt32 m_LoopVideoID_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OLBEPOHNEPC*, ::System::UInt32, ::System::Boolean, ::BOJOBHMEEIH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF031BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OLBEPOHNEPC* a1, ::System::UInt32 a2, ::System::Boolean a3, ::BOJOBHMEEIH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLBEPOHNEPC*, ::System::UInt32, ::System::Boolean, ::BOJOBHMEEIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KGABIOFEDBP*, ::System::UInt32, ::System::Boolean, ::BOJOBHMEEIH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF031C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KGABIOFEDBP* a1, ::System::UInt32 a2, ::System::Boolean a3, ::BOJOBHMEEIH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGABIOFEDBP*, ::System::UInt32, ::System::Boolean, ::BOJOBHMEEIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NotifyComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyComplete { static constexpr ::std::uintptr_t rva = 0xF031CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyComplete"; using Fn = Fn_NotifyComplete; };
    ::System::Void NotifyComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_NOTIFYCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_NOTIFYCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyFailed { static constexpr ::std::uintptr_t rva = 0xF031D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyFailed"; using Fn = Fn_NotifyFailed; };
    ::System::Void NotifyFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_NOTIFYFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_NOTIFYFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifySkipRequested = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifySkipRequested { static constexpr ::std::uintptr_t rva = 0xF031DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifySkipRequested"; using Fn = Fn_NotifySkipRequested; };
    ::System::Void NotifySkipRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_NOTIFYSKIPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_NOTIFYSKIPREQUESTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartVideoID { static constexpr ::std::uintptr_t rva = 0xF031E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartVideoID"; using Fn = Fn_get_StartVideoID; };
    ::System::UInt32 get_StartVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_STARTVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_STARTVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopVideoID { static constexpr ::std::uintptr_t rva = 0xF031E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopVideoID"; using Fn = Fn_get_LoopVideoID; };
    ::System::UInt32 get_LoopVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_LOOPVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_LOOPVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndVideoID { static constexpr ::std::uintptr_t rva = 0xF031E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndVideoID"; using Fn = Fn_get_EndVideoID; };
    ::System::UInt32 get_EndVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_ENDVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_ENDVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceID { static constexpr ::std::uintptr_t rva = 0xF031EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceID"; using Fn = Fn_get_PerformanceID; };
    ::System::UInt32 get_PerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_PERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_PERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSkip { static constexpr ::std::uintptr_t rva = 0xF031EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSkip"; using Fn = Fn_get_CanSkip; };
    ::System::Boolean get_CanSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_CANSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_CANSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartBGMEmotionState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartBGMEmotionState { static constexpr ::std::uintptr_t rva = 0xF031EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartBGMEmotionState"; using Fn = Fn_get_StartBGMEmotionState; };
    ::System::String* get_StartBGMEmotionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_STARTBGMEMOTIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_STARTBGMEMOTIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopBGMEmotionState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopBGMEmotionState { static constexpr ::std::uintptr_t rva = 0xF031ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopBGMEmotionState"; using Fn = Fn_get_LoopBGMEmotionState; };
    ::System::String* get_LoopBGMEmotionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_LOOPBGMEMOTIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_LOOPBGMEMOTIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndBGMEmotionState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndBGMEmotionState { static constexpr ::std::uintptr_t rva = 0xF031EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndBGMEmotionState"; using Fn = Fn_get_EndBGMEmotionState; };
    ::System::String* get_EndBGMEmotionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_ENDBGMEMOTIONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_ENDBGMEMOTIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMuteBGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMuteBGM { static constexpr ::std::uintptr_t rva = 0xF031EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMuteBGM"; using Fn = Fn_get_IsMuteBGM; };
    ::System::Boolean get_IsMuteBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_ISMUTEBGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_ISMUTEBGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuteBGMWithFadeOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuteBGMWithFadeOut { static constexpr ::std::uintptr_t rva = 0xF031F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuteBGMWithFadeOut"; using Fn = Fn_get_MuteBGMWithFadeOut; };
    ::System::Boolean get_MuteBGMWithFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_MUTEBGMWITHFADEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_MUTEBGMWITHFADEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WithoutChangeAudio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WithoutChangeAudio { static constexpr ::std::uintptr_t rva = 0xF031F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WithoutChangeAudio"; using Fn = Fn_get_WithoutChangeAudio; };
    ::System::Boolean get_WithoutChangeAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_WITHOUTCHANGEAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_WITHOUTCHANGEAUDIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QTEPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEPrefabPath { static constexpr ::std::uintptr_t rva = 0xF031F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEPrefabPath"; using Fn = Fn_get_QTEPrefabPath; };
    ::System::String* get_QTEPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_QTEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_QTEPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CutImmediately = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CutImmediately { static constexpr ::std::uintptr_t rva = 0xF031F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CutImmediately"; using Fn = Fn_get_CutImmediately; };
    ::System::Boolean get_CutImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_CUTIMMEDIATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_CUTIMMEDIATELY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QTEAppearTimeOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEAppearTimeOffset { static constexpr ::std::uintptr_t rva = 0xF031F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEAppearTimeOffset"; using Fn = Fn_get_QTEAppearTimeOffset; };
    ::System::Single get_QTEAppearTimeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_QTEAPPEARTIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_QTEAPPEARTIMEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QTEInputDisableTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_QTEInputDisableTime { static constexpr ::std::uintptr_t rva = 0xF031F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QTEInputDisableTime"; using Fn = Fn_get_QTEInputDisableTime; };
    ::System::Single get_QTEInputDisableTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_QTEINPUTDISABLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_QTEINPUTDISABLETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxWaitPlayerTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWaitPlayerTime { static constexpr ::std::uintptr_t rva = 0xF031F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWaitPlayerTime"; using Fn = Fn_get_MaxWaitPlayerTime; };
    ::System::Single get_MaxWaitPlayerTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_MAXWAITPLAYERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYVIDEOQTEPAGEARGS_GET_MAXWAITPLAYERTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayVideoQTEPageArgs) == 0x60, "PlayVideoQTEPageArgs size mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_QTEPrefabPath_k_u_BackingField) == 0x10, "PlayVideoQTEPageArgs.m_QTEPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_StartBGMEmotionState_k_u_BackingField) == 0x18, "PlayVideoQTEPageArgs.m_StartBGMEmotionState_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_EndBGMEmotionState_k_u_BackingField) == 0x20, "PlayVideoQTEPageArgs.m_EndBGMEmotionState_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_Messenger) == 0x28, "PlayVideoQTEPageArgs.m_Messenger offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_LoopBGMEmotionState_k_u_BackingField) == 0x30, "PlayVideoQTEPageArgs.m_LoopBGMEmotionState_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_PerformanceID_k_u_BackingField) == 0x38, "PlayVideoQTEPageArgs.m_PerformanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_QTEInputDisableTime_k_u_BackingField) == 0x3C, "PlayVideoQTEPageArgs.m_QTEInputDisableTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_MaxWaitPlayerTime_k_u_BackingField) == 0x40, "PlayVideoQTEPageArgs.m_MaxWaitPlayerTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_QTEAppearTimeOffset_k_u_BackingField) == 0x44, "PlayVideoQTEPageArgs.m_QTEAppearTimeOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_CanSkip_k_u_BackingField) == 0x48, "PlayVideoQTEPageArgs.m_CanSkip_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_CutImmediately_k_u_BackingField) == 0x49, "PlayVideoQTEPageArgs.m_CutImmediately_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_MuteBGMWithFadeOut_k_u_BackingField) == 0x4A, "PlayVideoQTEPageArgs.m_MuteBGMWithFadeOut_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_StartVideoID_k_u_BackingField) == 0x4C, "PlayVideoQTEPageArgs.m_StartVideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_EndVideoID_k_u_BackingField) == 0x50, "PlayVideoQTEPageArgs.m_EndVideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_IsMuteBGM_k_u_BackingField) == 0x54, "PlayVideoQTEPageArgs.m_IsMuteBGM_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_WithoutChangeAudio_k_u_BackingField) == 0x55, "PlayVideoQTEPageArgs.m_WithoutChangeAudio_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayVideoQTEPageArgs, m_LoopVideoID_k_u_BackingField) == 0x58, "PlayVideoQTEPageArgs.m_LoopVideoID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
