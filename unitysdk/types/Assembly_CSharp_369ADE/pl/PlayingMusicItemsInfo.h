#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF050610)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_SYNCSERVERDATA_OFFSET UNITYSDK_OFFSET(0xF050690)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_COPYFROM_OFFSET UNITYSDK_OFFSET(0xF050A00)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISSAME_OFFSET UNITYSDK_OFFSET(0xF050C20)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISBGMSAME_OFFSET UNITYSDK_OFFSET(0xF050C90)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISWHITENOISESAME_OFFSET UNITYSDK_OFFSET(0xF050D30)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_SWITCHBGM_OFFSET UNITYSDK_OFFSET(0xF0511B0)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_SETBGMPAUSED_OFFSET UNITYSDK_OFFSET(0xF051220)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_SETWHITENOISEPAUSED_OFFSET UNITYSDK_OFFSET(0xF051270)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISBGMPAUSED_OFFSET UNITYSDK_OFFSET(0xF0512C0)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETWHITENOISEPLAYINGCOUNT_OFFSET UNITYSDK_OFFSET(0xF051320)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISPLAYINGWHITENOISEBYEVENTNAME_OFFSET UNITYSDK_OFFSET(0xF051370)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISPLAYINGWHITENOISE_OFFSET UNITYSDK_OFFSET(0xF050F30)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETPLAYINGWHITENOISEVOLUME_OFFSET UNITYSDK_OFFSET(0xF050FA0)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETPLAYINGWHITENOISEDATA_OFFSET UNITYSDK_OFFSET(0xF0514F0)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_ADDPLAYINGWHITENOISE_OFFSET UNITYSDK_OFFSET(0xF051590)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_REMOVEPLAYINGWHITENOISE_OFFSET UNITYSDK_OFFSET(0xF0517C0)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_CLEARALLPLAYINGWHITENOISE_OFFSET UNITYSDK_OFFSET(0xF051A00)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_SETPLAYINGWHITENOISEVOLUME_OFFSET UNITYSDK_OFFSET(0xF051AA0)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETPLAYINGBGMMUSICITEMDATA_OFFSET UNITYSDK_OFFSET(0xF051CB0)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_BGMINFO_OFFSET UNITYSDK_OFFSET(0xF051D10)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_SET_BGMINFO_OFFSET UNITYSDK_OFFSET(0xF051D20)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_WHITENOISEINFOLIST_OFFSET UNITYSDK_OFFSET(0xF051D30)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_SET_WHITENOISEINFOLIST_OFFSET UNITYSDK_OFFSET(0xF051D40)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_MAXPLAYINGWHITENOISECOUNT_OFFSET UNITYSDK_OFFSET(0xF051770)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_ISWHITENOISEPAUSED_OFFSET UNITYSDK_OFFSET(0xF051D50)
#define RPG_CLIENT_PLAYINGMUSICITEMSINFO_SET_ISWHITENOISEPAUSED_OFFSET UNITYSDK_OFFSET(0xF051D60)

namespace RPG::Client {
namespace offsets {
struct PlayingMusicItemsInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69492u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WhiteNoiseInfoList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BgmInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsWhiteNoisePaused_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF050610u;
    static constexpr ::std::uintptr_t kRva_SyncServerData = 0xF050690u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0xF050A00u;
    static constexpr ::std::uintptr_t kRva_IsSame = 0xF050C20u;
    static constexpr ::std::uintptr_t kRva_IsBGMSame = 0xF050C90u;
    static constexpr ::std::uintptr_t kRva_IsWhiteNoiseSame = 0xF050D30u;
    static constexpr ::std::uintptr_t kRva_SwitchBGM = 0xF0511B0u;
    static constexpr ::std::uintptr_t kRva_SetBGMPaused = 0xF051220u;
    static constexpr ::std::uintptr_t kRva_SetWhiteNoisePaused = 0xF051270u;
    static constexpr ::std::uintptr_t kRva_IsBGMPaused = 0xF0512C0u;
    static constexpr ::std::uintptr_t kRva_GetWhiteNoisePlayingCount = 0xF051320u;
    static constexpr ::std::uintptr_t kRva_IsPlayingWhiteNoiseByEventName = 0xF051370u;
    static constexpr ::std::uintptr_t kRva_IsPlayingWhiteNoise = 0xF050F30u;
    static constexpr ::std::uintptr_t kRva_GetPlayingWhiteNoiseVolume = 0xF050FA0u;
    static constexpr ::std::uintptr_t kRva_GetPlayingWhiteNoiseData = 0xF0514F0u;
    static constexpr ::std::uintptr_t kRva_AddPlayingWhiteNoise = 0xF051590u;
    static constexpr ::std::uintptr_t kRva_RemovePlayingWhiteNoise = 0xF0517C0u;
    static constexpr ::std::uintptr_t kRva_ClearAllPlayingWhiteNoise = 0xF051A00u;
    static constexpr ::std::uintptr_t kRva_SetPlayingWhiteNoiseVolume = 0xF051AA0u;
    static constexpr ::std::uintptr_t kRva_GetPlayingBGMMusicItemData = 0xF051CB0u;
    static constexpr ::std::uintptr_t kRva_get_BgmInfo = 0xF051D10u;
    static constexpr ::std::uintptr_t kRva_set_BgmInfo = 0xF051D20u;
    static constexpr ::std::uintptr_t kRva_get_WhiteNoiseInfoList = 0xF051D30u;
    static constexpr ::std::uintptr_t kRva_set_WhiteNoiseInfoList = 0xF051D40u;
    static constexpr ::std::uintptr_t kRva_get_MaxPlayingWhiteNoiseCount = 0xF051770u;
    static constexpr ::std::uintptr_t kRva_get_IsWhiteNoisePaused = 0xF051D50u;
    static constexpr ::std::uintptr_t kRva_set_IsWhiteNoisePaused = 0xF051D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayingMusicItemsInfo_TypeDefinitionIndex = 69492u;
#pragma pack(push, 1)
class PlayingMusicItemsInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::MIHAAHEDBDH*>* m_WhiteNoiseInfoList_k_u_BackingField; // 0x10
    ::OFMIJBJLFCF* m_BgmInfo_k_u_BackingField; // 0x18
    ::System::Boolean m_IsWhiteNoisePaused_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF050610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncServerData = ::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*);
    struct Hook_SyncServerData { static constexpr ::std::uintptr_t rva = 0xF050690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncServerData"; using Fn = Fn_SyncServerData; };
    ::System::Void SyncServerData(::MNCBEDBDDHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_SYNCSERVERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCBEDBDDHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_SYNCSERVERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0xF050A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RPG::Client::PlayingMusicItemsInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSame = ::System::Boolean (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*);
    struct Hook_IsSame { static constexpr ::std::uintptr_t rva = 0xF050C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame; };
    ::System::Boolean IsSame(::RPG::Client::PlayingMusicItemsInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISSAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBGMSame = ::System::Boolean (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*);
    struct Hook_IsBGMSame { static constexpr ::std::uintptr_t rva = 0xF050C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBGMSame"; using Fn = Fn_IsBGMSame; };
    ::System::Boolean IsBGMSame(::RPG::Client::PlayingMusicItemsInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISBGMSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISBGMSAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsWhiteNoiseSame = ::System::Boolean (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*);
    struct Hook_IsWhiteNoiseSame { static constexpr ::std::uintptr_t rva = 0xF050D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWhiteNoiseSame"; using Fn = Fn_IsWhiteNoiseSame; };
    ::System::Boolean IsWhiteNoiseSame(::RPG::Client::PlayingMusicItemsInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISWHITENOISESAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayingMusicItemsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISWHITENOISESAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchBGM = ::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*);
    struct Hook_SwitchBGM { static constexpr ::std::uintptr_t rva = 0xF0511B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchBGM"; using Fn = Fn_SwitchBGM; };
    ::System::Void SwitchBGM(::RPG::Client::MusicAlbumItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_SWITCHBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_SWITCHBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBGMPaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBGMPaused { static constexpr ::std::uintptr_t rva = 0xF051220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBGMPaused"; using Fn = Fn_SetBGMPaused; };
    ::System::Void SetBGMPaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_SETBGMPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_SETBGMPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWhiteNoisePaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetWhiteNoisePaused { static constexpr ::std::uintptr_t rva = 0xF051270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWhiteNoisePaused"; using Fn = Fn_SetWhiteNoisePaused; };
    ::System::Void SetWhiteNoisePaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_SETWHITENOISEPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_SETWHITENOISEPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBGMPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBGMPaused { static constexpr ::std::uintptr_t rva = 0xF0512C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBGMPaused"; using Fn = Fn_IsBGMPaused; };
    ::System::Boolean IsBGMPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISBGMPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISBGMPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWhiteNoisePlayingCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWhiteNoisePlayingCount { static constexpr ::std::uintptr_t rva = 0xF051320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWhiteNoisePlayingCount"; using Fn = Fn_GetWhiteNoisePlayingCount; };
    ::System::Int32 GetWhiteNoisePlayingCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETWHITENOISEPLAYINGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETWHITENOISEPLAYINGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPlayingWhiteNoiseByEventName = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsPlayingWhiteNoiseByEventName { static constexpr ::std::uintptr_t rva = 0xF051370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayingWhiteNoiseByEventName"; using Fn = Fn_IsPlayingWhiteNoiseByEventName; };
    ::System::Boolean IsPlayingWhiteNoiseByEventName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISPLAYINGWHITENOISEBYEVENTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISPLAYINGWHITENOISEBYEVENTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPlayingWhiteNoise = ::System::Boolean (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*);
    struct Hook_IsPlayingWhiteNoise { static constexpr ::std::uintptr_t rva = 0xF050F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayingWhiteNoise"; using Fn = Fn_IsPlayingWhiteNoise; };
    ::System::Boolean IsPlayingWhiteNoise(::RPG::Client::MusicAlbumItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISPLAYINGWHITENOISE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_ISPLAYINGWHITENOISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayingWhiteNoiseVolume = ::System::UInt32 (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*);
    struct Hook_GetPlayingWhiteNoiseVolume { static constexpr ::std::uintptr_t rva = 0xF050FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayingWhiteNoiseVolume"; using Fn = Fn_GetPlayingWhiteNoiseVolume; };
    ::System::UInt32 GetPlayingWhiteNoiseVolume(::RPG::Client::MusicAlbumItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETPLAYINGWHITENOISEVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETPLAYINGWHITENOISEVOLUME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayingWhiteNoiseData = ::RPG::Client::MusicAlbumItemData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPlayingWhiteNoiseData { static constexpr ::std::uintptr_t rva = 0xF0514F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayingWhiteNoiseData"; using Fn = Fn_GetPlayingWhiteNoiseData; };
    ::RPG::Client::MusicAlbumItemData* GetPlayingWhiteNoiseData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETPLAYINGWHITENOISEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicAlbumItemData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETPLAYINGWHITENOISEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPlayingWhiteNoise = ::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*);
    struct Hook_AddPlayingWhiteNoise { static constexpr ::std::uintptr_t rva = 0xF051590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPlayingWhiteNoise"; using Fn = Fn_AddPlayingWhiteNoise; };
    ::System::Void AddPlayingWhiteNoise(::RPG::Client::MusicAlbumItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_ADDPLAYINGWHITENOISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_ADDPLAYINGWHITENOISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePlayingWhiteNoise = ::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*);
    struct Hook_RemovePlayingWhiteNoise { static constexpr ::std::uintptr_t rva = 0xF0517C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePlayingWhiteNoise"; using Fn = Fn_RemovePlayingWhiteNoise; };
    ::System::Void RemovePlayingWhiteNoise(::RPG::Client::MusicAlbumItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_REMOVEPLAYINGWHITENOISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_REMOVEPLAYINGWHITENOISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllPlayingWhiteNoise = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllPlayingWhiteNoise { static constexpr ::std::uintptr_t rva = 0xF051A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllPlayingWhiteNoise"; using Fn = Fn_ClearAllPlayingWhiteNoise; };
    ::System::Void ClearAllPlayingWhiteNoise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_CLEARALLPLAYINGWHITENOISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_CLEARALLPLAYINGWHITENOISE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPlayingWhiteNoiseVolume = ::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPlayingWhiteNoiseVolume { static constexpr ::std::uintptr_t rva = 0xF051AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayingWhiteNoiseVolume"; using Fn = Fn_SetPlayingWhiteNoiseVolume; };
    ::System::Void SetPlayingWhiteNoiseVolume(::RPG::Client::MusicAlbumItemData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_SETPLAYINGWHITENOISEVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_SETPLAYINGWHITENOISEVOLUME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPlayingBGMMusicItemData = ::RPG::Client::MusicAlbumItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayingBGMMusicItemData { static constexpr ::std::uintptr_t rva = 0xF051CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayingBGMMusicItemData"; using Fn = Fn_GetPlayingBGMMusicItemData; };
    ::RPG::Client::MusicAlbumItemData* GetPlayingBGMMusicItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETPLAYINGBGMMUSICITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicAlbumItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_GETPLAYINGBGMMUSICITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgmInfo = ::OFMIJBJLFCF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgmInfo { static constexpr ::std::uintptr_t rva = 0xF051D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgmInfo"; using Fn = Fn_get_BgmInfo; };
    ::OFMIJBJLFCF* get_BgmInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_BGMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFMIJBJLFCF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_BGMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BgmInfo = ::System::Void (*)(void*, ::OFMIJBJLFCF*, const ::MethodInfo*);
    struct Hook_set_BgmInfo { static constexpr ::std::uintptr_t rva = 0xF051D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BgmInfo"; using Fn = Fn_set_BgmInfo; };
    ::System::Void set_BgmInfo(::OFMIJBJLFCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_SET_BGMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFMIJBJLFCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_SET_BGMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WhiteNoiseInfoList = ::Il2CppList<::MIHAAHEDBDH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WhiteNoiseInfoList { static constexpr ::std::uintptr_t rva = 0xF051D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WhiteNoiseInfoList"; using Fn = Fn_get_WhiteNoiseInfoList; };
    ::Il2CppList<::MIHAAHEDBDH*>* get_WhiteNoiseInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_WHITENOISEINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MIHAAHEDBDH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_WHITENOISEINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WhiteNoiseInfoList = ::System::Void (*)(void*, ::Il2CppList<::MIHAAHEDBDH*>*, const ::MethodInfo*);
    struct Hook_set_WhiteNoiseInfoList { static constexpr ::std::uintptr_t rva = 0xF051D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WhiteNoiseInfoList"; using Fn = Fn_set_WhiteNoiseInfoList; };
    ::System::Void set_WhiteNoiseInfoList(::Il2CppList<::MIHAAHEDBDH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_SET_WHITENOISEINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MIHAAHEDBDH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_SET_WHITENOISEINFOLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPlayingWhiteNoiseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPlayingWhiteNoiseCount { static constexpr ::std::uintptr_t rva = 0xF051770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPlayingWhiteNoiseCount"; using Fn = Fn_get_MaxPlayingWhiteNoiseCount; };
    ::System::Int32 get_MaxPlayingWhiteNoiseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_MAXPLAYINGWHITENOISECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_MAXPLAYINGWHITENOISECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWhiteNoisePaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWhiteNoisePaused { static constexpr ::std::uintptr_t rva = 0xF051D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWhiteNoisePaused"; using Fn = Fn_get_IsWhiteNoisePaused; };
    ::System::Boolean get_IsWhiteNoisePaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_ISWHITENOISEPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_GET_ISWHITENOISEPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWhiteNoisePaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWhiteNoisePaused { static constexpr ::std::uintptr_t rva = 0xF051D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWhiteNoisePaused"; using Fn = Fn_set_IsWhiteNoisePaused; };
    ::System::Void set_IsWhiteNoisePaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYINGMUSICITEMSINFO_SET_ISWHITENOISEPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYINGMUSICITEMSINFO_SET_ISWHITENOISEPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayingMusicItemsInfo) == 0x28, "PlayingMusicItemsInfo size mismatch");
static_assert(offsetof(PlayingMusicItemsInfo, m_WhiteNoiseInfoList_k_u_BackingField) == 0x10, "PlayingMusicItemsInfo.m_WhiteNoiseInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayingMusicItemsInfo, m_BgmInfo_k_u_BackingField) == 0x18, "PlayingMusicItemsInfo.m_BgmInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayingMusicItemsInfo, m_IsWhiteNoisePaused_k_u_BackingField) == 0x20, "PlayingMusicItemsInfo.m_IsWhiteNoisePaused_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
