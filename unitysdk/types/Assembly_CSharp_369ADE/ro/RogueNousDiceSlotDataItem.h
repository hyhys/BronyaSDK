#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3C3DA0)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3C7740)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xF3C37C0)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_UNLOCKEXTRARARITY_OFFSET UNITYSDK_OFFSET(0xF3C3820)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SETDEFAULTBUILDSURFACEID_OFFSET UNITYSDK_OFFSET(0xF3C3E10)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SETSUGGESTIVEBUILDSURFACEID_OFFSET UNITYSDK_OFFSET(0xF3C3E60)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SETCUSTOMBUILDSURFACEID_OFFSET UNITYSDK_OFFSET(0xF3C7790)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF3C77E0)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xF3C7840)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xF3C7850)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_MAXRARITY_OFFSET UNITYSDK_OFFSET(0xF3C7860)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xF3C7970)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xF3C7980)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_CUREQUIPPEDSURFACE_OFFSET UNITYSDK_OFFSET(0xF3C7990)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_SURFACEICONPATH_OFFSET UNITYSDK_OFFSET(0xF3C7BB0)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_DEFAULTBUILDSURFACEID_OFFSET UNITYSDK_OFFSET(0xF3C7CB0)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_SUGGESTIVEBUILDSURFACEID_OFFSET UNITYSDK_OFFSET(0xF3C7CF0)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SET_SUGGESTIVEBUILDSURFACEID_OFFSET UNITYSDK_OFFSET(0xF3C7D00)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_UNLOCKMETHODDESC_OFFSET UNITYSDK_OFFSET(0xF3C7D10)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF3C7E30)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_UPGRADEDNAME_OFFSET UNITYSDK_OFFSET(0xF3C7F10)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_ISAUTOUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3C7FF0)
#define RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_EXTRARARITYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3C8090)

namespace RPG::Client {
namespace offsets {
struct RogueNousDiceSlotDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70099u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraRarityUnlocked = 0x11u;
    static constexpr ::std::size_t kField_m_CustomBuildSurfaceID = 0x14u;
    static constexpr ::std::size_t kField_m_DefaultBuildSurfaceID = 0x18u;
    static constexpr ::std::size_t kField_m_SlotID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_SuggestiveBuildSurfaceID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EquippedSurfaceRowID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3C3DA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3C7740u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3C37C0u;
    static constexpr ::std::uintptr_t kRva_UnlockExtraRarity = 0xF3C3820u;
    static constexpr ::std::uintptr_t kRva_SetDefaultBuildSurfaceID = 0xF3C3E10u;
    static constexpr ::std::uintptr_t kRva_SetSuggestiveBuildSurfaceID = 0xF3C3E60u;
    static constexpr ::std::uintptr_t kRva_SetCustomBuildSurfaceID = 0xF3C7790u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF3C77E0u;
    static constexpr ::std::uintptr_t kRva_get_SlotID = 0xF3C7840u;
    static constexpr ::std::uintptr_t kRva_set_SlotID = 0xF3C7850u;
    static constexpr ::std::uintptr_t kRva_get_MaxRarity = 0xF3C7860u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xF3C7970u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0xF3C7980u;
    static constexpr ::std::uintptr_t kRva_get_CurEquippedSurface = 0xF3C7990u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceIconPath = 0xF3C7BB0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultBuildSurfaceID = 0xF3C7CB0u;
    static constexpr ::std::uintptr_t kRva_get_SuggestiveBuildSurfaceID = 0xF3C7CF0u;
    static constexpr ::std::uintptr_t kRva_set_SuggestiveBuildSurfaceID = 0xF3C7D00u;
    static constexpr ::std::uintptr_t kRva_get_UnlockMethodDesc = 0xF3C7D10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF3C7E30u;
    static constexpr ::std::uintptr_t kRva_get_UpgradedName = 0xF3C7F10u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoUnlocked = 0xF3C7FF0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraRarityUnlocked = 0xF3C8090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDiceSlotDataItem_TypeDefinitionIndex = 70099u;
#pragma pack(push, 1)
class RogueNousDiceSlotDataItem : public ::Il2CppObject {
public:
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x10
    ::System::Boolean m_ExtraRarityUnlocked; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 m_CustomBuildSurfaceID; // 0x14
    ::System::UInt32 m_DefaultBuildSurfaceID; // 0x18
    ::System::UInt32 m_SlotID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_SuggestiveBuildSurfaceID_k_u_BackingField; // 0x20
    ::System::UInt32 m_EquippedSurfaceRowID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3C3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3C7740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OCGHBANLLOH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3C37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OCGHBANLLOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCGHBANLLOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockExtraRarity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnlockExtraRarity { static constexpr ::std::uintptr_t rva = 0xF3C3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockExtraRarity"; using Fn = Fn_UnlockExtraRarity; };
    ::System::Void UnlockExtraRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_UNLOCKEXTRARARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_UNLOCKEXTRARARITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDefaultBuildSurfaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDefaultBuildSurfaceID { static constexpr ::std::uintptr_t rva = 0xF3C3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultBuildSurfaceID"; using Fn = Fn_SetDefaultBuildSurfaceID; };
    ::System::Void SetDefaultBuildSurfaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SETDEFAULTBUILDSURFACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SETDEFAULTBUILDSURFACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSuggestiveBuildSurfaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSuggestiveBuildSurfaceID { static constexpr ::std::uintptr_t rva = 0xF3C3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSuggestiveBuildSurfaceID"; using Fn = Fn_SetSuggestiveBuildSurfaceID; };
    ::System::Void SetSuggestiveBuildSurfaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SETSUGGESTIVEBUILDSURFACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SETSUGGESTIVEBUILDSURFACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomBuildSurfaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCustomBuildSurfaceID { static constexpr ::std::uintptr_t rva = 0xF3C7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomBuildSurfaceID"; using Fn = Fn_SetCustomBuildSurfaceID; };
    ::System::Void SetCustomBuildSurfaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SETCUSTOMBUILDSURFACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SETCUSTOMBUILDSURFACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueNousDiceSlotRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF3C77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueNousDiceSlotRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueNousDiceSlotRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotID { static constexpr ::std::uintptr_t rva = 0xF3C7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotID"; using Fn = Fn_get_SlotID; };
    ::System::UInt32 get_SlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotID { static constexpr ::std::uintptr_t rva = 0xF3C7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotID"; using Fn = Fn_set_SlotID; };
    ::System::Void set_SlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SET_SLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SET_SLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRarity { static constexpr ::std::uintptr_t rva = 0xF3C7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRarity"; using Fn = Fn_get_MaxRarity; };
    ::System::UInt32 get_MaxRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_MAXRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_MAXRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xF3C7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0xF3C7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurEquippedSurface = ::RPG::Client::RogueNousDiceSurfaceDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEquippedSurface { static constexpr ::std::uintptr_t rva = 0xF3C7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEquippedSurface"; using Fn = Fn_get_CurEquippedSurface; };
    ::RPG::Client::RogueNousDiceSurfaceDataItem* get_CurEquippedSurface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_CUREQUIPPEDSURFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousDiceSurfaceDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_CUREQUIPPEDSURFACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceIconPath { static constexpr ::std::uintptr_t rva = 0xF3C7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceIconPath"; using Fn = Fn_get_SurfaceIconPath; };
    ::System::String* get_SurfaceIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_SURFACEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_SURFACEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultBuildSurfaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultBuildSurfaceID { static constexpr ::std::uintptr_t rva = 0xF3C7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultBuildSurfaceID"; using Fn = Fn_get_DefaultBuildSurfaceID; };
    ::System::UInt32 get_DefaultBuildSurfaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_DEFAULTBUILDSURFACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_DEFAULTBUILDSURFACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SuggestiveBuildSurfaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuggestiveBuildSurfaceID { static constexpr ::std::uintptr_t rva = 0xF3C7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuggestiveBuildSurfaceID"; using Fn = Fn_get_SuggestiveBuildSurfaceID; };
    ::System::UInt32 get_SuggestiveBuildSurfaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_SUGGESTIVEBUILDSURFACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_SUGGESTIVEBUILDSURFACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SuggestiveBuildSurfaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SuggestiveBuildSurfaceID { static constexpr ::std::uintptr_t rva = 0xF3C7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuggestiveBuildSurfaceID"; using Fn = Fn_set_SuggestiveBuildSurfaceID; };
    ::System::Void set_SuggestiveBuildSurfaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SET_SUGGESTIVEBUILDSURFACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_SET_SUGGESTIVEBUILDSURFACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockMethodDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockMethodDesc { static constexpr ::std::uintptr_t rva = 0xF3C7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockMethodDesc"; using Fn = Fn_get_UnlockMethodDesc; };
    ::RPG::Client::TextID get_UnlockMethodDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_UNLOCKMETHODDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_UNLOCKMETHODDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF3C7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradedName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradedName { static constexpr ::std::uintptr_t rva = 0xF3C7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradedName"; using Fn = Fn_get_UpgradedName; };
    ::RPG::Client::TextID get_UpgradedName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_UPGRADEDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_UPGRADEDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAutoUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoUnlocked { static constexpr ::std::uintptr_t rva = 0xF3C7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoUnlocked"; using Fn = Fn_get_IsAutoUnlocked; };
    ::System::Boolean get_IsAutoUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_ISAUTOUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_ISAUTOUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraRarityUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraRarityUnlocked { static constexpr ::std::uintptr_t rva = 0xF3C8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraRarityUnlocked"; using Fn = Fn_get_ExtraRarityUnlocked; };
    ::System::Boolean get_ExtraRarityUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_EXTRARARITYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESLOTDATAITEM_GET_EXTRARARITYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDiceSlotDataItem) == 0x28, "RogueNousDiceSlotDataItem size mismatch");
static_assert(offsetof(RogueNousDiceSlotDataItem, m_IsLocked_k_u_BackingField) == 0x10, "RogueNousDiceSlotDataItem.m_IsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousDiceSlotDataItem, m_ExtraRarityUnlocked) == 0x11, "RogueNousDiceSlotDataItem.m_ExtraRarityUnlocked offset mismatch");
static_assert(offsetof(RogueNousDiceSlotDataItem, m_CustomBuildSurfaceID) == 0x14, "RogueNousDiceSlotDataItem.m_CustomBuildSurfaceID offset mismatch");
static_assert(offsetof(RogueNousDiceSlotDataItem, m_DefaultBuildSurfaceID) == 0x18, "RogueNousDiceSlotDataItem.m_DefaultBuildSurfaceID offset mismatch");
static_assert(offsetof(RogueNousDiceSlotDataItem, m_SlotID_k_u_BackingField) == 0x1C, "RogueNousDiceSlotDataItem.m_SlotID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousDiceSlotDataItem, m_SuggestiveBuildSurfaceID_k_u_BackingField) == 0x20, "RogueNousDiceSlotDataItem.m_SuggestiveBuildSurfaceID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousDiceSlotDataItem, m_EquippedSurfaceRowID) == 0x24, "RogueNousDiceSlotDataItem.m_EquippedSurfaceRowID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
