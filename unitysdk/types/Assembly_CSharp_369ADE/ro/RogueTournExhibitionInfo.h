#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF40D220)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF40D440)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF40D870)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SYNCEXHIBITIONS_OFFSET UNITYSDK_OFFSET(0xF40D9D0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SYNCBOOTHS_OFFSET UNITYSDK_OFFSET(0xF40DF20)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SETPREVIEWBOOTHEXHIBITION_OFFSET UNITYSDK_OFFSET(0xF40E8E0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_TRYGETPREVIEWEXHIBITION_OFFSET UNITYSDK_OFFSET(0xF40EAA0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_CLEARPREVIEW_OFFSET UNITYSDK_OFFSET(0xF40EBE0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_BEGINEDIT_OFFSET UNITYSDK_OFFSET(0xF40ECD0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_EDITBOOTHEXHIBITION_OFFSET UNITYSDK_OFFSET(0xF40ED70)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GETDISPLAYEDEXHIBITIONEDITED_OFFSET UNITYSDK_OFFSET(0xF40F050)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_FINDDISPLAYEDBOOTHEDITED_OFFSET UNITYSDK_OFFSET(0xF40F350)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_ENDEDIT_OFFSET UNITYSDK_OFFSET(0xF40F570)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GETUNSEENEXHIBITIONIDS_OFFSET UNITYSDK_OFFSET(0xF40FAD0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SETEXHIBITIONSEEN_OFFSET UNITYSDK_OFFSET(0xF40FF10)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SETALLUNLOCKEDEXHIBITIONSSEEN_OFFSET UNITYSDK_OFFSET(0xF4100F0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GETEXHIBITION_OFFSET UNITYSDK_OFFSET(0xF40F2A0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF410480)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_EXHIBITIONS_OFFSET UNITYSDK_OFFSET(0xF410570)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_BOOTHS_OFFSET UNITYSDK_OFFSET(0xF4105B0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_EXHIBITIONCOUNT_OFFSET UNITYSDK_OFFSET(0xF4105F0)
#define RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_UNLOCKEDEXHIBITIONCOUNT_OFFSET UNITYSDK_OFFSET(0xF410640)

namespace RPG::Client {
namespace offsets {
struct RogueTournExhibitionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70720u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Exhibitions_ReadOnly = 0x10u;
    static constexpr ::std::size_t kField_m_EditedBooth2Exhibition = 0x18u;
    static constexpr ::std::size_t kField_m_Booths_ReadOnly = 0x20u;
    static constexpr ::std::size_t kField_m_Exhibitions = 0x28u;
    static constexpr ::std::size_t kField_m_Booths = 0x30u;
    static constexpr ::std::size_t kField_m_IsInPreview = 0x38u;
    static constexpr ::std::size_t kField_m_IsEditing = 0x39u;
    static constexpr ::std::size_t kField_m_PreviewExhibitionID = 0x3Cu;
    static constexpr ::std::size_t kField_m_PreviewBoothID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF40D220u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF40D440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF40D870u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncExhibitions = 0xF40D9D0u;
    static constexpr ::std::uintptr_t kRva_SyncBooths = 0xF40DF20u;
    static constexpr ::std::uintptr_t kRva_SetPreviewBoothExhibition = 0xF40E8E0u;
    static constexpr ::std::uintptr_t kRva_TryGetPreviewExhibition = 0xF40EAA0u;
    static constexpr ::std::uintptr_t kRva_ClearPreview = 0xF40EBE0u;
    static constexpr ::std::uintptr_t kRva_BeginEdit = 0xF40ECD0u;
    static constexpr ::std::uintptr_t kRva_EditBoothExhibition = 0xF40ED70u;
    static constexpr ::std::uintptr_t kRva_GetDisplayedExhibitionEdited = 0xF40F050u;
    static constexpr ::std::uintptr_t kRva_FindDisplayedBoothEdited = 0xF40F350u;
    static constexpr ::std::uintptr_t kRva_EndEdit = 0xF40F570u;
    static constexpr ::std::uintptr_t kRva_GetUnseenExhibitionIDs = 0xF40FAD0u;
    static constexpr ::std::uintptr_t kRva_SetExhibitionSeen = 0xF40FF10u;
    static constexpr ::std::uintptr_t kRva_SetAllUnlockedExhibitionsSeen = 0xF4100F0u;
    static constexpr ::std::uintptr_t kRva_m_GetExhibition = 0xF40F2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF410480u;
    static constexpr ::std::uintptr_t kRva_get_Exhibitions = 0xF410570u;
    static constexpr ::std::uintptr_t kRva_get_Booths = 0xF4105B0u;
    static constexpr ::std::uintptr_t kRva_get_ExhibitionCount = 0xF4105F0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedExhibitionCount = 0xF410640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournExhibitionInfo_TypeDefinitionIndex = 70720u;
#pragma pack(push, 1)
class RogueTournExhibitionInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournExhibitionInfo__u_u_c;
    ::Il2CppObject* m_Exhibitions_ReadOnly; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_EditedBooth2Exhibition; // 0x18
    ::Il2CppObject* m_Booths_ReadOnly; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournExhibitionData*>* m_Exhibitions; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournExhibitionBoothData*>* m_Booths; // 0x30
    ::System::Boolean m_IsInPreview; // 0x38
    ::System::Boolean m_IsEditing; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 m_PreviewExhibitionID; // 0x3C
    ::System::UInt32 m_PreviewBoothID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF40D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF40D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF40D870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncExhibitions = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncExhibitions { static constexpr ::std::uintptr_t rva = 0xF40D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncExhibitions"; using Fn = Fn_SyncExhibitions; };
    ::System::Void SyncExhibitions(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SYNCEXHIBITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SYNCEXHIBITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBooths = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncBooths { static constexpr ::std::uintptr_t rva = 0xF40DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBooths"; using Fn = Fn_SyncBooths; };
    ::System::Void SyncBooths(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SYNCBOOTHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SYNCBOOTHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPreviewBoothExhibition = ::System::Void (*)(void*, ::RPG::Client::RogueTournExhibitionBoothData*, ::RPG::Client::RogueTournExhibitionData*, const ::MethodInfo*);
    struct Hook_SetPreviewBoothExhibition { static constexpr ::std::uintptr_t rva = 0xF40E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPreviewBoothExhibition"; using Fn = Fn_SetPreviewBoothExhibition; };
    ::System::Void SetPreviewBoothExhibition(::RPG::Client::RogueTournExhibitionBoothData* a1, ::RPG::Client::RogueTournExhibitionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SETPREVIEWBOOTHEXHIBITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournExhibitionBoothData*, ::RPG::Client::RogueTournExhibitionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SETPREVIEWBOOTHEXHIBITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetPreviewExhibition = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournExhibitionBoothData*, ::RPG::Client::RogueTournExhibitionData**, const ::MethodInfo*);
    struct Hook_TryGetPreviewExhibition { static constexpr ::std::uintptr_t rva = 0xF40EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPreviewExhibition"; using Fn = Fn_TryGetPreviewExhibition; };
    ::System::Boolean TryGetPreviewExhibition(::RPG::Client::RogueTournExhibitionBoothData* a1, ::RPG::Client::RogueTournExhibitionData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_TRYGETPREVIEWEXHIBITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournExhibitionBoothData*, ::RPG::Client::RogueTournExhibitionData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_TRYGETPREVIEWEXHIBITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPreview { static constexpr ::std::uintptr_t rva = 0xF40EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPreview"; using Fn = Fn_ClearPreview; };
    ::System::Void ClearPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_CLEARPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_CLEARPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginEdit { static constexpr ::std::uintptr_t rva = 0xF40ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginEdit"; using Fn = Fn_BeginEdit; };
    ::System::Void BeginEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_BEGINEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_BEGINEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EditBoothExhibition = ::System::Void (*)(void*, ::RPG::Client::RogueTournExhibitionBoothData*, ::RPG::Client::RogueTournExhibitionData*, const ::MethodInfo*);
    struct Hook_EditBoothExhibition { static constexpr ::std::uintptr_t rva = 0xF40ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EditBoothExhibition"; using Fn = Fn_EditBoothExhibition; };
    ::System::Void EditBoothExhibition(::RPG::Client::RogueTournExhibitionBoothData* a1, ::RPG::Client::RogueTournExhibitionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_EDITBOOTHEXHIBITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournExhibitionBoothData*, ::RPG::Client::RogueTournExhibitionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_EDITBOOTHEXHIBITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayedExhibitionEdited = ::RPG::Client::RogueTournExhibitionData* (*)(void*, ::RPG::Client::RogueTournExhibitionBoothData*, const ::MethodInfo*);
    struct Hook_GetDisplayedExhibitionEdited { static constexpr ::std::uintptr_t rva = 0xF40F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayedExhibitionEdited"; using Fn = Fn_GetDisplayedExhibitionEdited; };
    ::RPG::Client::RogueTournExhibitionData* GetDisplayedExhibitionEdited(::RPG::Client::RogueTournExhibitionBoothData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GETDISPLAYEDEXHIBITIONEDITED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournExhibitionData* (*)(void*, ::RPG::Client::RogueTournExhibitionBoothData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GETDISPLAYEDEXHIBITIONEDITED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindDisplayedBoothEdited = ::RPG::Client::RogueTournExhibitionBoothData* (*)(void*, ::RPG::Client::RogueTournExhibitionData*, const ::MethodInfo*);
    struct Hook_FindDisplayedBoothEdited { static constexpr ::std::uintptr_t rva = 0xF40F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindDisplayedBoothEdited"; using Fn = Fn_FindDisplayedBoothEdited; };
    ::RPG::Client::RogueTournExhibitionBoothData* FindDisplayedBoothEdited(::RPG::Client::RogueTournExhibitionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_FINDDISPLAYEDBOOTHEDITED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournExhibitionBoothData* (*)(void*, ::RPG::Client::RogueTournExhibitionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_FINDDISPLAYEDBOOTHEDITED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndEdit = ::Il2CppList<::EPAHNPPLIAJ>* (*)(void*, const ::MethodInfo*);
    struct Hook_EndEdit { static constexpr ::std::uintptr_t rva = 0xF40F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndEdit"; using Fn = Fn_EndEdit; };
    ::Il2CppList<::EPAHNPPLIAJ>* EndEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_ENDEDIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPAHNPPLIAJ>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_ENDEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnseenExhibitionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnseenExhibitionIDs { static constexpr ::std::uintptr_t rva = 0xF40FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnseenExhibitionIDs"; using Fn = Fn_GetUnseenExhibitionIDs; };
    ::Il2CppList<::System::UInt32>* GetUnseenExhibitionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GETUNSEENEXHIBITIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GETUNSEENEXHIBITIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetExhibitionSeen = ::System::Void (*)(void*, ::RPG::Client::RogueTournExhibitionData*, const ::MethodInfo*);
    struct Hook_SetExhibitionSeen { static constexpr ::std::uintptr_t rva = 0xF40FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExhibitionSeen"; using Fn = Fn_SetExhibitionSeen; };
    ::System::Void SetExhibitionSeen(::RPG::Client::RogueTournExhibitionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SETEXHIBITIONSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournExhibitionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SETEXHIBITIONSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAllUnlockedExhibitionsSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllUnlockedExhibitionsSeen { static constexpr ::std::uintptr_t rva = 0xF4100F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllUnlockedExhibitionsSeen"; using Fn = Fn_SetAllUnlockedExhibitionsSeen; };
    ::System::Void SetAllUnlockedExhibitionsSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SETALLUNLOCKEDEXHIBITIONSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_SETALLUNLOCKEDEXHIBITIONSSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetExhibition = ::RPG::Client::RogueTournExhibitionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetExhibition { static constexpr ::std::uintptr_t rva = 0xF40F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExhibition"; using Fn = Fn_m_GetExhibition; };
    ::RPG::Client::RogueTournExhibitionData* m_GetExhibition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GETEXHIBITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournExhibitionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GETEXHIBITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF410480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exhibitions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exhibitions { static constexpr ::std::uintptr_t rva = 0xF410570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exhibitions"; using Fn = Fn_get_Exhibitions; };
    ::Il2CppObject* get_Exhibitions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_EXHIBITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_EXHIBITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Booths = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Booths { static constexpr ::std::uintptr_t rva = 0xF4105B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Booths"; using Fn = Fn_get_Booths; };
    ::Il2CppObject* get_Booths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_BOOTHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_BOOTHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExhibitionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitionCount { static constexpr ::std::uintptr_t rva = 0xF4105F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitionCount"; using Fn = Fn_get_ExhibitionCount; };
    ::System::UInt32 get_ExhibitionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_EXHIBITIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_EXHIBITIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedExhibitionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedExhibitionCount { static constexpr ::std::uintptr_t rva = 0xF410640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedExhibitionCount"; using Fn = Fn_get_UnlockedExhibitionCount; };
    ::System::UInt32 get_UnlockedExhibitionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_UNLOCKEDEXHIBITIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNEXHIBITIONINFO_GET_UNLOCKEDEXHIBITIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournExhibitionInfo) == 0x48, "RogueTournExhibitionInfo size mismatch");
static_assert(offsetof(RogueTournExhibitionInfo, m_Exhibitions_ReadOnly) == 0x10, "RogueTournExhibitionInfo.m_Exhibitions_ReadOnly offset mismatch");
static_assert(offsetof(RogueTournExhibitionInfo, m_EditedBooth2Exhibition) == 0x18, "RogueTournExhibitionInfo.m_EditedBooth2Exhibition offset mismatch");
static_assert(offsetof(RogueTournExhibitionInfo, m_Booths_ReadOnly) == 0x20, "RogueTournExhibitionInfo.m_Booths_ReadOnly offset mismatch");
static_assert(offsetof(RogueTournExhibitionInfo, m_Exhibitions) == 0x28, "RogueTournExhibitionInfo.m_Exhibitions offset mismatch");
static_assert(offsetof(RogueTournExhibitionInfo, m_Booths) == 0x30, "RogueTournExhibitionInfo.m_Booths offset mismatch");
static_assert(offsetof(RogueTournExhibitionInfo, m_IsInPreview) == 0x38, "RogueTournExhibitionInfo.m_IsInPreview offset mismatch");
static_assert(offsetof(RogueTournExhibitionInfo, m_IsEditing) == 0x39, "RogueTournExhibitionInfo.m_IsEditing offset mismatch");
static_assert(offsetof(RogueTournExhibitionInfo, m_PreviewExhibitionID) == 0x3C, "RogueTournExhibitionInfo.m_PreviewExhibitionID offset mismatch");
static_assert(offsetof(RogueTournExhibitionInfo, m_PreviewBoothID) == 0x40, "RogueTournExhibitionInfo.m_PreviewBoothID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
