#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF4054F0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF405710)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF405B40)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SYNCCOLLECTIONS_OFFSET UNITYSDK_OFFSET(0xF405CA0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SYNCBOOTHS_OFFSET UNITYSDK_OFFSET(0xF4061F0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SETPREVIEWBOOTHCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF406BC0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_TRYGETPREVIEWCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF406DA0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_CLEARPREVIEW_OFFSET UNITYSDK_OFFSET(0xF406EE0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_BEGINEDIT_OFFSET UNITYSDK_OFFSET(0xF406FD0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_EDITBOOTHCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF407070)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETDISPLAYEDCOLLECTIONEDITED_OFFSET UNITYSDK_OFFSET(0xF4074B0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_FINDDISPLAYEDBOOTHEDITED_OFFSET UNITYSDK_OFFSET(0xF4077B0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_ENDEDIT_OFFSET UNITYSDK_OFFSET(0xF4079A0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETUNSEENCOLLECTIONIDS_OFFSET UNITYSDK_OFFSET(0xF407F20)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SETCOLLECTIONSEEN_OFFSET UNITYSDK_OFFSET(0xF408310)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SETALLUNLOCKEDCOLLECTIONSSEEN_OFFSET UNITYSDK_OFFSET(0xF4084D0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_ISANYCOLLECTIONNOTDISPLAYEDEDITED_OFFSET UNITYSDK_OFFSET(0xF408810)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETNOTDISPLAYINGCOLLECTIONBOOTHIDSEDITED_OFFSET UNITYSDK_OFFSET(0xF408DD0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF407700)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF4091C0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_COLLECTIONS_OFFSET UNITYSDK_OFFSET(0xF4092B0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_BOOTHS_OFFSET UNITYSDK_OFFSET(0xF4092F0)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_COLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xF409330)
#define RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_UNLOCKEDCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xF409380)

namespace RPG::Client {
namespace offsets {
struct RogueTournCollectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70716u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Collections_ReadOnly = 0x10u;
    static constexpr ::std::size_t kField_m_Booths_ReadOnly = 0x18u;
    static constexpr ::std::size_t kField_m_Collections = 0x20u;
    static constexpr ::std::size_t kField_m_Booths = 0x28u;
    static constexpr ::std::size_t kField_m_EditedBooth2Collection = 0x30u;
    static constexpr ::std::size_t kField_m_PreviewCollectionID = 0x38u;
    static constexpr ::std::size_t kField_m_PreviewBoothID = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsInPreview = 0x40u;
    static constexpr ::std::size_t kField_m_IsEditing = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4054F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF405710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF405B40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncCollections = 0xF405CA0u;
    static constexpr ::std::uintptr_t kRva_SyncBooths = 0xF4061F0u;
    static constexpr ::std::uintptr_t kRva_SetPreviewBoothCollection = 0xF406BC0u;
    static constexpr ::std::uintptr_t kRva_TryGetPreviewCollection = 0xF406DA0u;
    static constexpr ::std::uintptr_t kRva_ClearPreview = 0xF406EE0u;
    static constexpr ::std::uintptr_t kRva_BeginEdit = 0xF406FD0u;
    static constexpr ::std::uintptr_t kRva_EditBoothCollection = 0xF407070u;
    static constexpr ::std::uintptr_t kRva_GetDisplayedCollectionEdited = 0xF4074B0u;
    static constexpr ::std::uintptr_t kRva_FindDisplayedBoothEdited = 0xF4077B0u;
    static constexpr ::std::uintptr_t kRva_EndEdit = 0xF4079A0u;
    static constexpr ::std::uintptr_t kRva_GetUnseenCollectionIDs = 0xF407F20u;
    static constexpr ::std::uintptr_t kRva_SetCollectionSeen = 0xF408310u;
    static constexpr ::std::uintptr_t kRva_SetAllUnlockedCollectionsSeen = 0xF4084D0u;
    static constexpr ::std::uintptr_t kRva_IsAnyCollectionNotDisplayedEdited = 0xF408810u;
    static constexpr ::std::uintptr_t kRva_GetNotDisplayingCollectionBoothIDsEdited = 0xF408DD0u;
    static constexpr ::std::uintptr_t kRva_m_GetCollection = 0xF407700u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF4091C0u;
    static constexpr ::std::uintptr_t kRva_get_Collections = 0xF4092B0u;
    static constexpr ::std::uintptr_t kRva_get_Booths = 0xF4092F0u;
    static constexpr ::std::uintptr_t kRva_get_CollectionCount = 0xF409330u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedCollectionCount = 0xF409380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournCollectionInfo_TypeDefinitionIndex = 70716u;
#pragma pack(push, 1)
class RogueTournCollectionInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournCollectionInfo__u_u_c;
    ::Il2CppObject* m_Collections_ReadOnly; // 0x10
    ::Il2CppObject* m_Booths_ReadOnly; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournCollectionData*>* m_Collections; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournCollectionBoothData*>* m_Booths; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_EditedBooth2Collection; // 0x30
    ::System::UInt32 m_PreviewCollectionID; // 0x38
    ::System::UInt32 m_PreviewBoothID; // 0x3C
    ::System::Boolean m_IsInPreview; // 0x40
    ::System::Boolean m_IsEditing; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4054F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF405710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF405B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncCollections = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncCollections { static constexpr ::std::uintptr_t rva = 0xF405CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCollections"; using Fn = Fn_SyncCollections; };
    ::System::Void SyncCollections(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SYNCCOLLECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SYNCCOLLECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBooths = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncBooths { static constexpr ::std::uintptr_t rva = 0xF4061F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBooths"; using Fn = Fn_SyncBooths; };
    ::System::Void SyncBooths(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SYNCBOOTHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SYNCBOOTHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPreviewBoothCollection = ::System::Void (*)(void*, ::RPG::Client::RogueTournCollectionBoothData*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*);
    struct Hook_SetPreviewBoothCollection { static constexpr ::std::uintptr_t rva = 0xF406BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPreviewBoothCollection"; using Fn = Fn_SetPreviewBoothCollection; };
    ::System::Void SetPreviewBoothCollection(::RPG::Client::RogueTournCollectionBoothData* a1, ::RPG::Client::RogueTournCollectionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SETPREVIEWBOOTHCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournCollectionBoothData*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SETPREVIEWBOOTHCOLLECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetPreviewCollection = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournCollectionBoothData*, ::RPG::Client::RogueTournCollectionData**, const ::MethodInfo*);
    struct Hook_TryGetPreviewCollection { static constexpr ::std::uintptr_t rva = 0xF406DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPreviewCollection"; using Fn = Fn_TryGetPreviewCollection; };
    ::System::Boolean TryGetPreviewCollection(::RPG::Client::RogueTournCollectionBoothData* a1, ::RPG::Client::RogueTournCollectionData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_TRYGETPREVIEWCOLLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournCollectionBoothData*, ::RPG::Client::RogueTournCollectionData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_TRYGETPREVIEWCOLLECTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPreview { static constexpr ::std::uintptr_t rva = 0xF406EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPreview"; using Fn = Fn_ClearPreview; };
    ::System::Void ClearPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_CLEARPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_CLEARPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginEdit { static constexpr ::std::uintptr_t rva = 0xF406FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginEdit"; using Fn = Fn_BeginEdit; };
    ::System::Void BeginEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_BEGINEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_BEGINEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EditBoothCollection = ::System::Void (*)(void*, ::RPG::Client::RogueTournCollectionBoothData*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*);
    struct Hook_EditBoothCollection { static constexpr ::std::uintptr_t rva = 0xF407070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditBoothCollection"; using Fn = Fn_EditBoothCollection; };
    ::System::Void EditBoothCollection(::RPG::Client::RogueTournCollectionBoothData* a1, ::RPG::Client::RogueTournCollectionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_EDITBOOTHCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournCollectionBoothData*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_EDITBOOTHCOLLECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayedCollectionEdited = ::RPG::Client::RogueTournCollectionData* (*)(void*, ::RPG::Client::RogueTournCollectionBoothData*, const ::MethodInfo*);
    struct Hook_GetDisplayedCollectionEdited { static constexpr ::std::uintptr_t rva = 0xF4074B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayedCollectionEdited"; using Fn = Fn_GetDisplayedCollectionEdited; };
    ::RPG::Client::RogueTournCollectionData* GetDisplayedCollectionEdited(::RPG::Client::RogueTournCollectionBoothData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETDISPLAYEDCOLLECTIONEDITED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournCollectionData* (*)(void*, ::RPG::Client::RogueTournCollectionBoothData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETDISPLAYEDCOLLECTIONEDITED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindDisplayedBoothEdited = ::RPG::Client::RogueTournCollectionBoothData* (*)(void*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*);
    struct Hook_FindDisplayedBoothEdited { static constexpr ::std::uintptr_t rva = 0xF4077B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindDisplayedBoothEdited"; using Fn = Fn_FindDisplayedBoothEdited; };
    ::RPG::Client::RogueTournCollectionBoothData* FindDisplayedBoothEdited(::RPG::Client::RogueTournCollectionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_FINDDISPLAYEDBOOTHEDITED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournCollectionBoothData* (*)(void*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_FINDDISPLAYEDBOOTHEDITED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndEdit = ::Il2CppList<::EPAHNPPLIAJ>* (*)(void*, const ::MethodInfo*);
    struct Hook_EndEdit { static constexpr ::std::uintptr_t rva = 0xF4079A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndEdit"; using Fn = Fn_EndEdit; };
    ::Il2CppList<::EPAHNPPLIAJ>* EndEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_ENDEDIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPAHNPPLIAJ>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_ENDEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnseenCollectionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnseenCollectionIDs { static constexpr ::std::uintptr_t rva = 0xF407F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnseenCollectionIDs"; using Fn = Fn_GetUnseenCollectionIDs; };
    ::Il2CppList<::System::UInt32>* GetUnseenCollectionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETUNSEENCOLLECTIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETUNSEENCOLLECTIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollectionSeen = ::System::Void (*)(void*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*);
    struct Hook_SetCollectionSeen { static constexpr ::std::uintptr_t rva = 0xF408310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollectionSeen"; using Fn = Fn_SetCollectionSeen; };
    ::System::Void SetCollectionSeen(::RPG::Client::RogueTournCollectionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SETCOLLECTIONSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournCollectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SETCOLLECTIONSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAllUnlockedCollectionsSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllUnlockedCollectionsSeen { static constexpr ::std::uintptr_t rva = 0xF4084D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllUnlockedCollectionsSeen"; using Fn = Fn_SetAllUnlockedCollectionsSeen; };
    ::System::Void SetAllUnlockedCollectionsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SETALLUNLOCKEDCOLLECTIONSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_SETALLUNLOCKEDCOLLECTIONSSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyCollectionNotDisplayedEdited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyCollectionNotDisplayedEdited { static constexpr ::std::uintptr_t rva = 0xF408810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyCollectionNotDisplayedEdited"; using Fn = Fn_IsAnyCollectionNotDisplayedEdited; };
    ::System::Boolean IsAnyCollectionNotDisplayedEdited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_ISANYCOLLECTIONNOTDISPLAYEDEDITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_ISANYCOLLECTIONNOTDISPLAYEDEDITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNotDisplayingCollectionBoothIDsEdited = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNotDisplayingCollectionBoothIDsEdited { static constexpr ::std::uintptr_t rva = 0xF408DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNotDisplayingCollectionBoothIDsEdited"; using Fn = Fn_GetNotDisplayingCollectionBoothIDsEdited; };
    ::Il2CppList<::System::UInt32>* GetNotDisplayingCollectionBoothIDsEdited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETNOTDISPLAYINGCOLLECTIONBOOTHIDSEDITED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETNOTDISPLAYINGCOLLECTIONBOOTHIDSEDITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCollection = ::RPG::Client::RogueTournCollectionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetCollection { static constexpr ::std::uintptr_t rva = 0xF407700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCollection"; using Fn = Fn_m_GetCollection; };
    ::RPG::Client::RogueTournCollectionData* m_GetCollection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournCollectionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GETCOLLECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF4091C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Collections = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Collections { static constexpr ::std::uintptr_t rva = 0xF4092B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Collections"; using Fn = Fn_get_Collections; };
    ::Il2CppObject* get_Collections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_COLLECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_COLLECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Booths = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Booths { static constexpr ::std::uintptr_t rva = 0xF4092F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Booths"; using Fn = Fn_get_Booths; };
    ::Il2CppObject* get_Booths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_BOOTHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_BOOTHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollectionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectionCount { static constexpr ::std::uintptr_t rva = 0xF409330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectionCount"; using Fn = Fn_get_CollectionCount; };
    ::System::UInt32 get_CollectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_COLLECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_COLLECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedCollectionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedCollectionCount { static constexpr ::std::uintptr_t rva = 0xF409380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedCollectionCount"; using Fn = Fn_get_UnlockedCollectionCount; };
    ::System::UInt32 get_UnlockedCollectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_UNLOCKEDCOLLECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCOLLECTIONINFO_GET_UNLOCKEDCOLLECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournCollectionInfo) == 0x48, "RogueTournCollectionInfo size mismatch");
static_assert(offsetof(RogueTournCollectionInfo, m_Collections_ReadOnly) == 0x10, "RogueTournCollectionInfo.m_Collections_ReadOnly offset mismatch");
static_assert(offsetof(RogueTournCollectionInfo, m_Booths_ReadOnly) == 0x18, "RogueTournCollectionInfo.m_Booths_ReadOnly offset mismatch");
static_assert(offsetof(RogueTournCollectionInfo, m_Collections) == 0x20, "RogueTournCollectionInfo.m_Collections offset mismatch");
static_assert(offsetof(RogueTournCollectionInfo, m_Booths) == 0x28, "RogueTournCollectionInfo.m_Booths offset mismatch");
static_assert(offsetof(RogueTournCollectionInfo, m_EditedBooth2Collection) == 0x30, "RogueTournCollectionInfo.m_EditedBooth2Collection offset mismatch");
static_assert(offsetof(RogueTournCollectionInfo, m_PreviewCollectionID) == 0x38, "RogueTournCollectionInfo.m_PreviewCollectionID offset mismatch");
static_assert(offsetof(RogueTournCollectionInfo, m_PreviewBoothID) == 0x3C, "RogueTournCollectionInfo.m_PreviewBoothID offset mismatch");
static_assert(offsetof(RogueTournCollectionInfo, m_IsInPreview) == 0x40, "RogueTournCollectionInfo.m_IsInPreview offset mismatch");
static_assert(offsetof(RogueTournCollectionInfo, m_IsEditing) == 0x41, "RogueTournCollectionInfo.m_IsEditing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
