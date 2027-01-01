#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF41BC70)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_MAINAEONICONPATH_OFFSET UNITYSDK_OFFSET(0xF41BB30)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_SUBAEONICONPATH_OFFSET UNITYSDK_OFFSET(0xF41BBD0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF41B020)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_SYNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41BC80)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_FORMULADATA_OFFSET UNITYSDK_OFFSET(0xF41BCD0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_FORMULAID_OFFSET UNITYSDK_OFFSET(0xF41B090)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF41BCE0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF41BDC0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF41BE10)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_LOCKEDDESC_OFFSET UNITYSDK_OFFSET(0xF41BEF0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0xF41C070)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_EXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xF41C0F0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_MAINBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF41C140)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_MAINBUFFCOUNTITEM_OFFSET UNITYSDK_OFFSET(0xF41C1A0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_SUBBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF41C1F0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_SUBBUFFCOUNTITEM_OFFSET UNITYSDK_OFFSET(0xF41C250)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_ISSUBBUFFTYPEREQUIRED_OFFSET UNITYSDK_OFFSET(0xF41C2A0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41C330)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41C340)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF41C350)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF41C400)
#define RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_LOCKEDDESCDISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF41BF80)

namespace RPG::Client {
namespace offsets {
struct RogueTournHandbookFormulaDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70809u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FormulaData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF41BC70u;
    static constexpr ::std::uintptr_t kRva_get_MainAeonIconPath = 0xF41BB30u;
    static constexpr ::std::uintptr_t kRva_get_SubAeonIconPath = 0xF41BBD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF41B020u;
    static constexpr ::std::uintptr_t kRva_SyncUnlocked = 0xF41BC80u;
    static constexpr int kSlot_SyncUnlocked = 4;
    static constexpr ::std::uintptr_t kRva_get_FormulaData = 0xF41BCD0u;
    static constexpr ::std::uintptr_t kRva_get_FormulaID = 0xF41B090u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF41BCE0u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xF41BDC0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF41BE10u;
    static constexpr ::std::uintptr_t kRva_get_LockedDesc = 0xF41BEF0u;
    static constexpr ::std::uintptr_t kRva_get_DescParams = 0xF41C070u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDs = 0xF41C0F0u;
    static constexpr ::std::uintptr_t kRva_get_MainBuffType = 0xF41C140u;
    static constexpr ::std::uintptr_t kRva_get_MainBuffCountItem = 0xF41C1A0u;
    static constexpr ::std::uintptr_t kRva_get_SubBuffType = 0xF41C1F0u;
    static constexpr ::std::uintptr_t kRva_get_SubBuffCountItem = 0xF41C250u;
    static constexpr ::std::uintptr_t kRva_get_IsSubBuffTypeRequired = 0xF41C2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF41C330u;
    static constexpr int kSlot_get_IsUnlocked = 5;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF41C340u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF41C350u;
    static constexpr ::std::uintptr_t kRva_get_u_DisplayRow = 0xF41C400u;
    static constexpr ::std::uintptr_t kRva_get_u_LockedDescDisplayRow = 0xF41BF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandbookFormulaDataItem_TypeDefinitionIndex = 70809u;
#pragma pack(push, 1)
class RogueTournHandbookFormulaDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::RogueFormulaData* m_FormulaData_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF41BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainAeonIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAeonIconPath { static constexpr ::std::uintptr_t rva = 0xF41BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAeonIconPath"; using Fn = Fn_get_MainAeonIconPath; };
    ::System::String* get_MainAeonIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_MAINAEONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_MAINAEONICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubAeonIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAeonIconPath { static constexpr ::std::uintptr_t rva = 0xF41BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAeonIconPath"; using Fn = Fn_get_SubAeonIconPath; };
    ::System::String* get_SubAeonIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_SUBAEONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_SUBAEONICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournHandbookFormulaDataItem* (*)(::RPG::GameCore::RogueTournFormulaRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF41B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournHandbookFormulaDataItem* Create(::RPG::GameCore::RogueTournFormulaRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookFormulaDataItem* (*)(::RPG::GameCore::RogueTournFormulaRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncUnlocked { static constexpr ::std::uintptr_t rva = 0xF41BC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncUnlocked"; using Fn = Fn_SyncUnlocked; };
    ::System::Void SyncUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_SYNCUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_SYNCUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncUnlocked(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_FormulaData = ::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaData { static constexpr ::std::uintptr_t rva = 0xF41BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaData"; using Fn = Fn_get_FormulaData; };
    ::RPG::Client::RogueFormulaData* get_FormulaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_FORMULADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_FORMULADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormulaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaID { static constexpr ::std::uintptr_t rva = 0xF41B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaID"; using Fn = Fn_get_FormulaID; };
    ::System::UInt32 get_FormulaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_FORMULAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_FORMULAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF41BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::RogueFormulaCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xF41BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::RogueFormulaCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueFormulaCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF41BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockedDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockedDesc { static constexpr ::std::uintptr_t rva = 0xF41BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockedDesc"; using Fn = Fn_get_LockedDesc; };
    ::RPG::Client::TextID get_LockedDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_LOCKEDDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_LOCKEDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParams { static constexpr ::std::uintptr_t rva = 0xF41C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParams"; using Fn = Fn_get_DescParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_DESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_DESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xF41C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDs"; using Fn = Fn_get_ExtraEffectIDs; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_EXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_EXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainBuffType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainBuffType { static constexpr ::std::uintptr_t rva = 0xF41C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainBuffType"; using Fn = Fn_get_MainBuffType; };
    ::System::UInt32 get_MainBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_MAINBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_MAINBUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainBuffCountItem = ::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainBuffCountItem { static constexpr ::std::uintptr_t rva = 0xF41C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainBuffCountItem"; using Fn = Fn_get_MainBuffCountItem; };
    ::RPG::Client::IRogueFormulaBuffCountItem* get_MainBuffCountItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_MAINBUFFCOUNTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_MAINBUFFCOUNTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubBuffType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubBuffType { static constexpr ::std::uintptr_t rva = 0xF41C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubBuffType"; using Fn = Fn_get_SubBuffType; };
    ::System::UInt32 get_SubBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_SUBBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_SUBBUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubBuffCountItem = ::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubBuffCountItem { static constexpr ::std::uintptr_t rva = 0xF41C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubBuffCountItem"; using Fn = Fn_get_SubBuffCountItem; };
    ::RPG::Client::IRogueFormulaBuffCountItem* get_SubBuffCountItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_SUBBUFFCOUNTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueFormulaBuffCountItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_SUBBUFFCOUNTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubBuffTypeRequired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubBuffTypeRequired { static constexpr ::std::uintptr_t rva = 0xF41C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubBuffTypeRequired"; using Fn = Fn_get_IsSubBuffTypeRequired; };
    ::System::Boolean get_IsSubBuffTypeRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_ISSUBBUFFTYPEREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_ISSUBBUFFTYPEREQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF41C330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF41C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueTournFormulaRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF41C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueTournFormulaRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournFormulaRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DisplayRow = ::RPG::GameCore::RogueTournFormulaDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF41C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DisplayRow"; using Fn = Fn_get_u_DisplayRow; };
    ::RPG::GameCore::RogueTournFormulaDisplayRow* get_u_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournFormulaDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_LockedDescDisplayRow = ::RPG::GameCore::RogueTournContentDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LockedDescDisplayRow { static constexpr ::std::uintptr_t rva = 0xF41BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LockedDescDisplayRow"; using Fn = Fn_get_u_LockedDescDisplayRow; };
    ::RPG::GameCore::RogueTournContentDisplayRow* get_u_LockedDescDisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_LOCKEDDESCDISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournContentDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKFORMULADATAITEM_GET_LOCKEDDESCDISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHandbookFormulaDataItem) == 0x20, "RogueTournHandbookFormulaDataItem size mismatch");
static_assert(offsetof(RogueTournHandbookFormulaDataItem, m_FormulaData_k_u_BackingField) == 0x10, "RogueTournHandbookFormulaDataItem.m_FormulaData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookFormulaDataItem, m_IsUnlocked_k_u_BackingField) == 0x18, "RogueTournHandbookFormulaDataItem.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
