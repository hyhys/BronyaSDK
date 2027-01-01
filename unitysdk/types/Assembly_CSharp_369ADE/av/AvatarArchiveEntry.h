#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseArchiveEntry.h"

#define RPG_CLIENT_AVATARARCHIVEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xD916B50)
#define RPG_CLIENT_AVATARARCHIVEENTRY_REFRESH_OFFSET UNITYSDK_OFFSET(0xD916310)
#define RPG_CLIENT_AVATARARCHIVEENTRY_RESET_OFFSET UNITYSDK_OFFSET(0xD916C30)
#define RPG_CLIENT_AVATARARCHIVEENTRY_UNLOCK_OFFSET UNITYSDK_OFFSET(0xD9162B0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_CANUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD916250)
#define RPG_CLIENT_AVATARARCHIVEENTRY_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD916E60)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETSHOWAVATARS_OFFSET UNITYSDK_OFFSET(0xD916F50)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETAVATARSKINDATA_OFFSET UNITYSDK_OFFSET(0xD917700)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETVOICEACTORAUDIOLANGUAGE_OFFSET UNITYSDK_OFFSET(0xD917910)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETWWISEAUDIOLANGUAGEKEY_OFFSET UNITYSDK_OFFSET(0xD917B30)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETVOICEACTORNAME_OFFSET UNITYSDK_OFFSET(0xD917C00)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETFIRSTMETTIME_OFFSET UNITYSDK_OFFSET(0xD917D60)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETSTORYENTRYLIST_OFFSET UNITYSDK_OFFSET(0xD918080)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETVOICEENTRYLIST_OFFSET UNITYSDK_OFFSET(0xD918400)
#define RPG_CLIENT_AVATARARCHIVEENTRY_ONVOICETABCLICK_OFFSET UNITYSDK_OFFSET(0xD918820)
#define RPG_CLIENT_AVATARARCHIVEENTRY_ONSTORYTABCLICK_OFFSET UNITYSDK_OFFSET(0xD9188C0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_SHOULDSHOWCOPYRIGHTVOICESWITCHBUTTON_OFFSET UNITYSDK_OFFSET(0xD918960)
#define RPG_CLIENT_AVATARARCHIVEENTRY_ISUSECOPYRIGHTVOICE_OFFSET UNITYSDK_OFFSET(0xD917A60)
#define RPG_CLIENT_AVATARARCHIVEENTRY_SETUSECOPYRIGHTVOICE_OFFSET UNITYSDK_OFFSET(0xD918AE0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_SETSEENSWITCHCOBRAND_OFFSET UNITYSDK_OFFSET(0xD918E40)
#define RPG_CLIENT_AVATARARCHIVEENTRY_FETCHNEEDSHOWREDDOTVOICEENTRIES_OFFSET UNITYSDK_OFFSET(0xD918FE0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_ISSEENSWITCHCOBRAND_OFFSET UNITYSDK_OFFSET(0xD9192C0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETCOPYRIGHTAUDIOLANGUAGEROW_OFFSET UNITYSDK_OFFSET(0xD9193C0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETPATH_OFFSET UNITYSDK_OFFSET(0xD9161F0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GETDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xD919550)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD919460)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GET_STORYENTRYLIST_OFFSET UNITYSDK_OFFSET(0xD916B70)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GET_VOICEENTRYLIST_OFFSET UNITYSDK_OFFSET(0xD916BD0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GET_SHOULDSHOWVOICETABREDDOT_OFFSET UNITYSDK_OFFSET(0xD9196E0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_SET_SHOULDSHOWVOICETABREDDOT_OFFSET UNITYSDK_OFFSET(0xD9196F0)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GET_SHOULDSHOWSTORYTABREDDOT_OFFSET UNITYSDK_OFFSET(0xD919700)
#define RPG_CLIENT_AVATARARCHIVEENTRY_SET_SHOULDSHOWSTORYTABREDDOT_OFFSET UNITYSDK_OFFSET(0xD919710)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GET_BASICINFO_OFFSET UNITYSDK_OFFSET(0xD919720)
#define RPG_CLIENT_AVATARARCHIVEENTRY_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xD919810)
#define RPG_CLIENT_AVATARARCHIVEENTRY_INITEXTRAENTRIES_OFFSET UNITYSDK_OFFSET(0xD916DC0)

namespace RPG::Client {
namespace offsets {
struct AvatarArchiveEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65009u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryArchiveInfo = 0x20u;
    static constexpr ::std::size_t kField_m_VoiceArchiveInfo = 0x28u;
    static constexpr ::std::size_t kField_m_Row = 0x30u;
    static constexpr ::std::size_t kField_m_BasicInfo = 0x38u;
    static constexpr ::std::size_t kField_m_ShouldShowVoiceTabRedDot_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ShouldShowStoryTabRedDot_k_u_BackingField = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD916B50u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD916310u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD916C30u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xD9162B0u;
    static constexpr int kSlot_Unlock = 6;
    static constexpr ::std::uintptr_t kRva_CanUnlocked = 0xD916250u;
    static constexpr int kSlot_CanUnlocked = 7;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD916E60u;
    static constexpr int kSlot_CompareTo = 8;
    static constexpr ::std::uintptr_t kRva_GetShowAvatars = 0xD916F50u;
    static constexpr ::std::uintptr_t kRva_GetAvatarSkinData = 0xD917700u;
    static constexpr ::std::uintptr_t kRva_GetVoiceActorAudioLanguage = 0xD917910u;
    static constexpr ::std::uintptr_t kRva_GetWwiseAudioLanguageKey = 0xD917B30u;
    static constexpr ::std::uintptr_t kRva_GetVoiceActorName = 0xD917C00u;
    static constexpr ::std::uintptr_t kRva_GetFirstMetTime = 0xD917D60u;
    static constexpr ::std::uintptr_t kRva_GetStoryEntryList = 0xD918080u;
    static constexpr ::std::uintptr_t kRva_GetVoiceEntryList = 0xD918400u;
    static constexpr ::std::uintptr_t kRva_OnVoiceTabClick = 0xD918820u;
    static constexpr ::std::uintptr_t kRva_OnStoryTabClick = 0xD9188C0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowCopyrightVoiceSwitchButton = 0xD918960u;
    static constexpr ::std::uintptr_t kRva_IsUseCopyrightVoice = 0xD917A60u;
    static constexpr ::std::uintptr_t kRva_SetUseCopyrightVoice = 0xD918AE0u;
    static constexpr ::std::uintptr_t kRva_SetSeenSwitchCobrand = 0xD918E40u;
    static constexpr ::std::uintptr_t kRva_FetchNeedShowRedDotVoiceEntries = 0xD918FE0u;
    static constexpr ::std::uintptr_t kRva_IsSeenSwitchCobrand = 0xD9192C0u;
    static constexpr ::std::uintptr_t kRva_GetCopyrightAudioLanguageRow = 0xD9193C0u;
    static constexpr ::std::uintptr_t kRva_GetPath = 0xD9161F0u;
    static constexpr ::std::uintptr_t kRva_GetDamageType = 0xD919550u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD919460u;
    static constexpr ::std::uintptr_t kRva_get_StoryEntryList = 0xD916B70u;
    static constexpr ::std::uintptr_t kRva_get_VoiceEntryList = 0xD916BD0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldShowVoiceTabRedDot = 0xD9196E0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldShowVoiceTabRedDot = 0xD9196F0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldShowStoryTabRedDot = 0xD919700u;
    static constexpr ::std::uintptr_t kRva_set_ShouldShowStoryTabRedDot = 0xD919710u;
    static constexpr ::std::uintptr_t kRva_get_BasicInfo = 0xD919720u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xD919810u;
    static constexpr int kSlot_get_SortID = 10;
    static constexpr ::std::uintptr_t kRva_m_InitExtraEntries = 0xD916DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarArchiveEntry_TypeDefinitionIndex = 65009u;
#pragma pack(push, 1)
class AvatarArchiveEntry : public ::RPG::Client::BaseArchiveEntry {
public:
    ::CHODMJBHEMJ* m_StoryArchiveInfo; // 0x20
    ::MBEIDNCLJFC* m_VoiceArchiveInfo; // 0x28
    ::RPG::GameCore::AvatarRow* m_Row; // 0x30
    ::RPG::Client::AvatarArchiveInfoData* m_BasicInfo; // 0x38
    ::System::Boolean m_ShouldShowVoiceTabRedDot_k_u_BackingField; // 0x40
    ::System::Boolean m_ShouldShowStoryTabRedDot_k_u_BackingField; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD916B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD916310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD916C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xD9162B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CanUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanUnlocked { static constexpr ::std::uintptr_t rva = 0xD916250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CanUnlocked"; using Fn = Fn_CanUnlocked; };
    ::System::Boolean CanUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_CANUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_CANUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD916E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::BaseArchiveEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::BaseArchiveEntry* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetShowAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowAvatars { static constexpr ::std::uintptr_t rva = 0xD916F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowAvatars"; using Fn = Fn_GetShowAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetShowAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETSHOWAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETSHOWAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarSkinData = ::RPG::Client::IAvatarSkinData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvatarSkinData { static constexpr ::std::uintptr_t rva = 0xD917700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarSkinData"; using Fn = Fn_GetAvatarSkinData; };
    ::RPG::Client::IAvatarSkinData* GetAvatarSkinData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETAVATARSKINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETAVATARSKINDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVoiceActorAudioLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVoiceActorAudioLanguage { static constexpr ::std::uintptr_t rva = 0xD917910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVoiceActorAudioLanguage"; using Fn = Fn_GetVoiceActorAudioLanguage; };
    ::System::String* GetVoiceActorAudioLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETVOICEACTORAUDIOLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETVOICEACTORAUDIOLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWwiseAudioLanguageKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWwiseAudioLanguageKey { static constexpr ::std::uintptr_t rva = 0xD917B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWwiseAudioLanguageKey"; using Fn = Fn_GetWwiseAudioLanguageKey; };
    ::System::String* GetWwiseAudioLanguageKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETWWISEAUDIOLANGUAGEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETWWISEAUDIOLANGUAGEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVoiceActorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVoiceActorName { static constexpr ::std::uintptr_t rva = 0xD917C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVoiceActorName"; using Fn = Fn_GetVoiceActorName; };
    ::System::String* GetVoiceActorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETVOICEACTORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETVOICEACTORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstMetTime = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstMetTime { static constexpr ::std::uintptr_t rva = 0xD917D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstMetTime"; using Fn = Fn_GetFirstMetTime; };
    ::System::String* GetFirstMetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETFIRSTMETTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETFIRSTMETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStoryEntryList = ::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStoryEntryList { static constexpr ::std::uintptr_t rva = 0xD918080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryEntryList"; using Fn = Fn_GetStoryEntryList; };
    ::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* GetStoryEntryList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETSTORYENTRYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETSTORYENTRYLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVoiceEntryList = ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVoiceEntryList { static constexpr ::std::uintptr_t rva = 0xD918400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVoiceEntryList"; using Fn = Fn_GetVoiceEntryList; };
    ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* GetVoiceEntryList(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETVOICEENTRYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETVOICEENTRYLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnVoiceTabClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnVoiceTabClick { static constexpr ::std::uintptr_t rva = 0xD918820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnVoiceTabClick"; using Fn = Fn_OnVoiceTabClick; };
    ::System::Void OnVoiceTabClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_ONVOICETABCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_ONVOICETABCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStoryTabClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStoryTabClick { static constexpr ::std::uintptr_t rva = 0xD9188C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStoryTabClick"; using Fn = Fn_OnStoryTabClick; };
    ::System::Void OnStoryTabClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_ONSTORYTABCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_ONSTORYTABCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldShowCopyrightVoiceSwitchButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowCopyrightVoiceSwitchButton { static constexpr ::std::uintptr_t rva = 0xD918960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowCopyrightVoiceSwitchButton"; using Fn = Fn_ShouldShowCopyrightVoiceSwitchButton; };
    ::System::Boolean ShouldShowCopyrightVoiceSwitchButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_SHOULDSHOWCOPYRIGHTVOICESWITCHBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_SHOULDSHOWCOPYRIGHTVOICESWITCHBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUseCopyrightVoice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUseCopyrightVoice { static constexpr ::std::uintptr_t rva = 0xD917A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUseCopyrightVoice"; using Fn = Fn_IsUseCopyrightVoice; };
    ::System::Boolean IsUseCopyrightVoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_ISUSECOPYRIGHTVOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_ISUSECOPYRIGHTVOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUseCopyrightVoice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseCopyrightVoice { static constexpr ::std::uintptr_t rva = 0xD918AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseCopyrightVoice"; using Fn = Fn_SetUseCopyrightVoice; };
    ::System::Void SetUseCopyrightVoice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_SETUSECOPYRIGHTVOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_SETUSECOPYRIGHTVOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSeenSwitchCobrand = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeenSwitchCobrand { static constexpr ::std::uintptr_t rva = 0xD918E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenSwitchCobrand"; using Fn = Fn_SetSeenSwitchCobrand; };
    ::System::Void SetSeenSwitchCobrand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_SETSEENSWITCHCOBRAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_SETSEENSWITCHCOBRAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchNeedShowRedDotVoiceEntries = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>*, const ::MethodInfo*);
    struct Hook_FetchNeedShowRedDotVoiceEntries { static constexpr ::std::uintptr_t rva = 0xD918FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchNeedShowRedDotVoiceEntries"; using Fn = Fn_FetchNeedShowRedDotVoiceEntries; };
    ::System::Void FetchNeedShowRedDotVoiceEntries(::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_FETCHNEEDSHOWREDDOTVOICEENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_FETCHNEEDSHOWREDDOTVOICEENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSeenSwitchCobrand = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSeenSwitchCobrand { static constexpr ::std::uintptr_t rva = 0xD9192C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSeenSwitchCobrand"; using Fn = Fn_IsSeenSwitchCobrand; };
    ::System::Boolean IsSeenSwitchCobrand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_ISSEENSWITCHCOBRAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_ISSEENSWITCHCOBRAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCopyrightAudioLanguageRow = ::RPG::GameCore::AllowedAudioLanguageRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCopyrightAudioLanguageRow { static constexpr ::std::uintptr_t rva = 0xD9193C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCopyrightAudioLanguageRow"; using Fn = Fn_GetCopyrightAudioLanguageRow; };
    ::RPG::GameCore::AllowedAudioLanguageRow* GetCopyrightAudioLanguageRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETCOPYRIGHTAUDIOLANGUAGEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AllowedAudioLanguageRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETCOPYRIGHTAUDIOLANGUAGEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPath = ::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPath { static constexpr ::std::uintptr_t rva = 0xD9161F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPath"; using Fn = Fn_GetPath; };
    ::RPG::AvatarSystem::AvatarPath* GetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_GetDamageType { static constexpr ::std::uintptr_t rva = 0xD919550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDamageType"; using Fn = Fn_GetDamageType; };
    ::RPG::GameCore::AttackDamageType GetDamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GETDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GETDAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::AvatarRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD919460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::AvatarRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryEntryList = ::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryEntryList { static constexpr ::std::uintptr_t rva = 0xD916B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryEntryList"; using Fn = Fn_get_StoryEntryList; };
    ::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* get_StoryEntryList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GET_STORYENTRYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarStoryArchiveEntry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GET_STORYENTRYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VoiceEntryList = ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoiceEntryList { static constexpr ::std::uintptr_t rva = 0xD916BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoiceEntryList"; using Fn = Fn_get_VoiceEntryList; };
    ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* get_VoiceEntryList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GET_VOICEENTRYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GET_VOICEENTRYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldShowVoiceTabRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldShowVoiceTabRedDot { static constexpr ::std::uintptr_t rva = 0xD9196E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldShowVoiceTabRedDot"; using Fn = Fn_get_ShouldShowVoiceTabRedDot; };
    ::System::Boolean get_ShouldShowVoiceTabRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GET_SHOULDSHOWVOICETABREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GET_SHOULDSHOWVOICETABREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldShowVoiceTabRedDot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldShowVoiceTabRedDot { static constexpr ::std::uintptr_t rva = 0xD9196F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldShowVoiceTabRedDot"; using Fn = Fn_set_ShouldShowVoiceTabRedDot; };
    ::System::Void set_ShouldShowVoiceTabRedDot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_SET_SHOULDSHOWVOICETABREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_SET_SHOULDSHOWVOICETABREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldShowStoryTabRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldShowStoryTabRedDot { static constexpr ::std::uintptr_t rva = 0xD919700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldShowStoryTabRedDot"; using Fn = Fn_get_ShouldShowStoryTabRedDot; };
    ::System::Boolean get_ShouldShowStoryTabRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GET_SHOULDSHOWSTORYTABREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GET_SHOULDSHOWSTORYTABREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldShowStoryTabRedDot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldShowStoryTabRedDot { static constexpr ::std::uintptr_t rva = 0xD919710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldShowStoryTabRedDot"; using Fn = Fn_set_ShouldShowStoryTabRedDot; };
    ::System::Void set_ShouldShowStoryTabRedDot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_SET_SHOULDSHOWSTORYTABREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_SET_SHOULDSHOWSTORYTABREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BasicInfo = ::RPG::Client::AvatarArchiveInfoData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicInfo { static constexpr ::std::uintptr_t rva = 0xD919720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasicInfo"; using Fn = Fn_get_BasicInfo; };
    ::RPG::Client::AvatarArchiveInfoData* get_BasicInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GET_BASICINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarArchiveInfoData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GET_BASICINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xD919810u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::Int32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SortID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitExtraEntries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitExtraEntries { static constexpr ::std::uintptr_t rva = 0xD916DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitExtraEntries"; using Fn = Fn_m_InitExtraEntries; };
    ::System::Void m_InitExtraEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARARCHIVEENTRY_INITEXTRAENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARARCHIVEENTRY_INITEXTRAENTRIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarArchiveEntry) == 0x48, "AvatarArchiveEntry size mismatch");
static_assert(offsetof(AvatarArchiveEntry, m_StoryArchiveInfo) == 0x20, "AvatarArchiveEntry.m_StoryArchiveInfo offset mismatch");
static_assert(offsetof(AvatarArchiveEntry, m_VoiceArchiveInfo) == 0x28, "AvatarArchiveEntry.m_VoiceArchiveInfo offset mismatch");
static_assert(offsetof(AvatarArchiveEntry, m_Row) == 0x30, "AvatarArchiveEntry.m_Row offset mismatch");
static_assert(offsetof(AvatarArchiveEntry, m_BasicInfo) == 0x38, "AvatarArchiveEntry.m_BasicInfo offset mismatch");
static_assert(offsetof(AvatarArchiveEntry, m_ShouldShowVoiceTabRedDot_k_u_BackingField) == 0x40, "AvatarArchiveEntry.m_ShouldShowVoiceTabRedDot_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarArchiveEntry, m_ShouldShowStoryTabRedDot_k_u_BackingField) == 0x41, "AvatarArchiveEntry.m_ShouldShowStoryTabRedDot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
