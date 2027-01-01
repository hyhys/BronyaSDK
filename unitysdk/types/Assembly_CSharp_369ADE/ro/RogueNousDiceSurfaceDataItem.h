#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3C7110)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3C5980)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SYNCUNLOCKEDSTATUS_OFFSET UNITYSDK_OFFSET(0xF3C62B0)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_UPDATENEWSTATUS_OFFSET UNITYSDK_OFFSET(0xF3C80D0)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF3C81B0)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SURFACEID_OFFSET UNITYSDK_OFFSET(0xF3C8210)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SET_SURFACEID_OFFSET UNITYSDK_OFFSET(0xF3C8220)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3C8230)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3C8240)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SURFACENAME_OFFSET UNITYSDK_OFFSET(0xF3C8250)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SURFACEDESC_OFFSET UNITYSDK_OFFSET(0xF3C8330)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_DESCPARAM_OFFSET UNITYSDK_OFFSET(0xF3C8410)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ICON_OFFSET UNITYSDK_OFFSET(0xF3C7C10)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xF3C84B0)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SLOTLIST_OFFSET UNITYSDK_OFFSET(0xF3C8550)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_DICEACTIVESTAGE_OFFSET UNITYSDK_OFFSET(0xF3C85F0)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SORT_OFFSET UNITYSDK_OFFSET(0xF3C8690)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_EXTRADESC_OFFSET UNITYSDK_OFFSET(0xF3C8730)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0xF3C87D0)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_UNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xF3C8870)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ISFIRSTTIMEUNLOCK_OFFSET UNITYSDK_OFFSET(0xF3C8990)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SET_ISFIRSTTIMEUNLOCK_OFFSET UNITYSDK_OFFSET(0xF3C89A0)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xF3C7120)
#define RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_BRANCHLIMITATIONS_OFFSET UNITYSDK_OFFSET(0xF3C6C50)

namespace RPG::Client {
namespace offsets {
struct RogueNousDiceSurfaceDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70100u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BranchLimitations = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsFirstTimeUnlock_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_SurfaceID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3C7110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3C5980u;
    static constexpr ::std::uintptr_t kRva_SyncUnlockedStatus = 0xF3C62B0u;
    static constexpr ::std::uintptr_t kRva_UpdateNewStatus = 0xF3C80D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF3C81B0u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceID = 0xF3C8210u;
    static constexpr ::std::uintptr_t kRva_set_SurfaceID = 0xF3C8220u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF3C8230u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF3C8240u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceName = 0xF3C8250u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceDesc = 0xF3C8330u;
    static constexpr ::std::uintptr_t kRva_get_DescParam = 0xF3C8410u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xF3C7C10u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xF3C84B0u;
    static constexpr ::std::uintptr_t kRva_get_SlotList = 0xF3C8550u;
    static constexpr ::std::uintptr_t kRva_get_DiceActiveStage = 0xF3C85F0u;
    static constexpr ::std::uintptr_t kRva_get_Sort = 0xF3C8690u;
    static constexpr ::std::uintptr_t kRva_get_ExtraDesc = 0xF3C8730u;
    static constexpr ::std::uintptr_t kRva_get_TagList = 0xF3C87D0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockCondition = 0xF3C8870u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstTimeUnlock = 0xF3C8990u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstTimeUnlock = 0xF3C89A0u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xF3C7120u;
    static constexpr ::std::uintptr_t kRva_get_BranchLimitations = 0xF3C6C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDiceSurfaceDataItem_TypeDefinitionIndex = 70100u;
#pragma pack(push, 1)
class RogueNousDiceSurfaceDataItem : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BranchLimitations; // 0x10
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x18
    ::System::Boolean m_IsFirstTimeUnlock_k_u_BackingField; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 m_SurfaceID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3C7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3C5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncUnlockedStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncUnlockedStatus { static constexpr ::std::uintptr_t rva = 0xF3C62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlockedStatus"; using Fn = Fn_SyncUnlockedStatus; };
    ::System::Void SyncUnlockedStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SYNCUNLOCKEDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SYNCUNLOCKEDSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateNewStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateNewStatus { static constexpr ::std::uintptr_t rva = 0xF3C80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateNewStatus"; using Fn = Fn_UpdateNewStatus; };
    ::System::Void UpdateNewStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_UPDATENEWSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_UPDATENEWSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueNousDiceSurfaceRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF3C81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueNousDiceSurfaceRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueNousDiceSurfaceRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceID { static constexpr ::std::uintptr_t rva = 0xF3C8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceID"; using Fn = Fn_get_SurfaceID; };
    ::System::UInt32 get_SurfaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SURFACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SURFACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SurfaceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SurfaceID { static constexpr ::std::uintptr_t rva = 0xF3C8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SurfaceID"; using Fn = Fn_set_SurfaceID; };
    ::System::Void set_SurfaceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SET_SURFACEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SET_SURFACEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3C8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3C8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SurfaceName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceName { static constexpr ::std::uintptr_t rva = 0xF3C8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceName"; using Fn = Fn_get_SurfaceName; };
    ::RPG::Client::TextID get_SurfaceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SURFACENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SURFACENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceDesc { static constexpr ::std::uintptr_t rva = 0xF3C8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceDesc"; using Fn = Fn_get_SurfaceDesc; };
    ::RPG::Client::TextID get_SurfaceDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SURFACEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SURFACEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParam = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParam { static constexpr ::std::uintptr_t rva = 0xF3C8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParam"; using Fn = Fn_get_DescParam; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_DESCPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_DESCPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xF3C7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xF3C84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotList { static constexpr ::std::uintptr_t rva = 0xF3C8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotList"; using Fn = Fn_get_SlotList; };
    ::Il2CppArray<::System::UInt32>* get_SlotList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SLOTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SLOTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceActiveStage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceActiveStage { static constexpr ::std::uintptr_t rva = 0xF3C85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceActiveStage"; using Fn = Fn_get_DiceActiveStage; };
    ::System::UInt32 get_DiceActiveStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_DICEACTIVESTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_DICEACTIVESTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sort = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sort { static constexpr ::std::uintptr_t rva = 0xF3C8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sort"; using Fn = Fn_get_Sort; };
    ::System::UInt32 get_Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_SORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraDesc = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraDesc { static constexpr ::std::uintptr_t rva = 0xF3C8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraDesc"; using Fn = Fn_get_ExtraDesc; };
    ::Il2CppArray<::System::UInt32>* get_ExtraDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_EXTRADESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_EXTRADESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagList = ::Il2CppArray<::RPG::GameCore::RogueNousSurfaceTag>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagList { static constexpr ::std::uintptr_t rva = 0xF3C87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagList"; using Fn = Fn_get_TagList; };
    ::Il2CppArray<::RPG::GameCore::RogueNousSurfaceTag>* get_TagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_TAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RogueNousSurfaceTag>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_TAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockCondition = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockCondition { static constexpr ::std::uintptr_t rva = 0xF3C8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockCondition"; using Fn = Fn_get_UnlockCondition; };
    ::RPG::Client::TextID get_UnlockCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_UNLOCKCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_UNLOCKCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstTimeUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstTimeUnlock { static constexpr ::std::uintptr_t rva = 0xF3C8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstTimeUnlock"; using Fn = Fn_get_IsFirstTimeUnlock; };
    ::System::Boolean get_IsFirstTimeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ISFIRSTTIMEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ISFIRSTTIMEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstTimeUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstTimeUnlock { static constexpr ::std::uintptr_t rva = 0xF3C89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstTimeUnlock"; using Fn = Fn_set_IsFirstTimeUnlock; };
    ::System::Void set_IsFirstTimeUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SET_ISFIRSTTIMEUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_SET_ISFIRSTTIMEUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xF3C7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BranchLimitations = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BranchLimitations { static constexpr ::std::uintptr_t rva = 0xF3C6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BranchLimitations"; using Fn = Fn_get_BranchLimitations; };
    ::Il2CppObject* get_BranchLimitations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_BRANCHLIMITATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICESURFACEDATAITEM_GET_BRANCHLIMITATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDiceSurfaceDataItem) == 0x20, "RogueNousDiceSurfaceDataItem size mismatch");
static_assert(offsetof(RogueNousDiceSurfaceDataItem, m_BranchLimitations) == 0x10, "RogueNousDiceSurfaceDataItem.m_BranchLimitations offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceDataItem, m_IsUnlocked_k_u_BackingField) == 0x18, "RogueNousDiceSurfaceDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceDataItem, m_IsFirstTimeUnlock_k_u_BackingField) == 0x19, "RogueNousDiceSurfaceDataItem.m_IsFirstTimeUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceDataItem, m_SurfaceID_k_u_BackingField) == 0x1C, "RogueNousDiceSurfaceDataItem.m_SurfaceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
