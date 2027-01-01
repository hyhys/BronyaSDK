#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE201A40)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE201960)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE201A50)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE201A60)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITLEVEL_OFFSET UNITYSDK_OFFSET(0xE201A70)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_SET_TRAITLEVEL_OFFSET UNITYSDK_OFFSET(0xE201A80)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE201A90)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITNAME_OFFSET UNITYSDK_OFFSET(0xE201B60)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITTYPE_OFFSET UNITYSDK_OFFSET(0xE201D30)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITDESC_OFFSET UNITYSDK_OFFSET(0xE201EA0)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITBIGICONPATH_OFFSET UNITYSDK_OFFSET(0xE201FE0)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITSMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE202130)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITBUFFITEMLIST_OFFSET UNITYSDK_OFFSET(0xE2022D0)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_RELATEDFATEBUFFIDLIST_OFFSET UNITYSDK_OFFSET(0xE202400)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITSOURCELIST_OFFSET UNITYSDK_OFFSET(0xE202530)
#define RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_EXTRAEFFECTARRAY_OFFSET UNITYSDK_OFFSET(0xE202670)

namespace RPG::Client {
namespace offsets {
struct FateHandbookTraitItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66711u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitSourceList = 0x10u;
    static constexpr ::std::size_t kField_m_TraitDisplayData = 0x18u;
    static constexpr ::std::size_t kField_m_TraitLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE201A40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE201960u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE201A50u;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0xE201A60u;
    static constexpr ::std::uintptr_t kRva_get_TraitLevel = 0xE201A70u;
    static constexpr ::std::uintptr_t kRva_set_TraitLevel = 0xE201A80u;
    static constexpr ::std::uintptr_t kRva_get_TraitDisplayData = 0xE201A90u;
    static constexpr ::std::uintptr_t kRva_get_TraitName = 0xE201B60u;
    static constexpr ::std::uintptr_t kRva_get_TraitType = 0xE201D30u;
    static constexpr ::std::uintptr_t kRva_get_TraitDesc = 0xE201EA0u;
    static constexpr ::std::uintptr_t kRva_get_TraitBigIconPath = 0xE201FE0u;
    static constexpr ::std::uintptr_t kRva_get_TraitSmallIconPath = 0xE202130u;
    static constexpr ::std::uintptr_t kRva_get_TraitBuffItemList = 0xE2022D0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedFateBuffIDList = 0xE202400u;
    static constexpr ::std::uintptr_t kRva_get_TraitSourceList = 0xE202530u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectArray = 0xE202670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookTraitItem_TypeDefinitionIndex = 66711u;
#pragma pack(push, 1)
class FateHandbookTraitItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IFateTraitSource*>* m_TraitSourceList; // 0x10
    ::RPG::Client::FateTraitData* m_TraitDisplayData; // 0x18
    ::System::UInt32 m_TraitLevel_k_u_BackingField; // 0x20
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE201A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateHandbookTraitItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE201960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateHandbookTraitItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookTraitItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE201A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0xE201A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitLevel { static constexpr ::std::uintptr_t rva = 0xE201A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitLevel"; using Fn = Fn_get_TraitLevel; };
    ::System::UInt32 get_TraitLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitLevel { static constexpr ::std::uintptr_t rva = 0xE201A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitLevel"; using Fn = Fn_set_TraitLevel; };
    ::System::Void set_TraitLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_SET_TRAITLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_SET_TRAITLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitDisplayData = ::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitDisplayData { static constexpr ::std::uintptr_t rva = 0xE201A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitDisplayData"; using Fn = Fn_get_TraitDisplayData; };
    ::RPG::Client::FateTraitData* get_TraitDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitName { static constexpr ::std::uintptr_t rva = 0xE201B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitName"; using Fn = Fn_get_TraitName; };
    ::RPG::Client::TextID get_TraitName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitType = ::RPG::GameCore::FateTraitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitType { static constexpr ::std::uintptr_t rva = 0xE201D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitType"; using Fn = Fn_get_TraitType; };
    ::RPG::GameCore::FateTraitType get_TraitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateTraitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitDesc { static constexpr ::std::uintptr_t rva = 0xE201EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitDesc"; using Fn = Fn_get_TraitDesc; };
    ::System::String* get_TraitDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitBigIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitBigIconPath { static constexpr ::std::uintptr_t rva = 0xE201FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitBigIconPath"; using Fn = Fn_get_TraitBigIconPath; };
    ::System::String* get_TraitBigIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITBIGICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITBIGICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitSmallIconPath { static constexpr ::std::uintptr_t rva = 0xE202130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitSmallIconPath"; using Fn = Fn_get_TraitSmallIconPath; };
    ::System::String* get_TraitSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITSMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITSMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitBuffItemList = ::Il2CppList<::RPG::Client::FateTraitBuffItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitBuffItemList { static constexpr ::std::uintptr_t rva = 0xE2022D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitBuffItemList"; using Fn = Fn_get_TraitBuffItemList; };
    ::Il2CppList<::RPG::Client::FateTraitBuffItem*>* get_TraitBuffItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITBUFFITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateTraitBuffItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITBUFFITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedFateBuffIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedFateBuffIDList { static constexpr ::std::uintptr_t rva = 0xE202400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedFateBuffIDList"; using Fn = Fn_get_RelatedFateBuffIDList; };
    ::Il2CppList<::System::UInt32>* get_RelatedFateBuffIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_RELATEDFATEBUFFIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_RELATEDFATEBUFFIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitSourceList = ::Il2CppList<::RPG::Client::IFateTraitSource*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitSourceList { static constexpr ::std::uintptr_t rva = 0xE202530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitSourceList"; using Fn = Fn_get_TraitSourceList; };
    ::Il2CppList<::RPG::Client::IFateTraitSource*>* get_TraitSourceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITSOURCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IFateTraitSource*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_TRAITSOURCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectArray { static constexpr ::std::uintptr_t rva = 0xE202670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectArray"; using Fn = Fn_get_ExtraEffectArray; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_EXTRAEFFECTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKTRAITITEM_GET_EXTRAEFFECTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookTraitItem) == 0x28, "FateHandbookTraitItem size mismatch");
static_assert(offsetof(FateHandbookTraitItem, m_TraitSourceList) == 0x10, "FateHandbookTraitItem.m_TraitSourceList offset mismatch");
static_assert(offsetof(FateHandbookTraitItem, m_TraitDisplayData) == 0x18, "FateHandbookTraitItem.m_TraitDisplayData offset mismatch");
static_assert(offsetof(FateHandbookTraitItem, m_TraitLevel_k_u_BackingField) == 0x20, "FateHandbookTraitItem.m_TraitLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(FateHandbookTraitItem, m_TraitID_k_u_BackingField) == 0x24, "FateHandbookTraitItem.m_TraitID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
