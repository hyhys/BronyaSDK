#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlindBoxPetType.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB373D0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_VALIDDAYOPTIONS_OFFSET UNITYSDK_OFFSET(0xDB3EEB0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_PRIVATEVALIDDAYOPTIONS_OFFSET UNITYSDK_OFFSET(0xDB3F0A0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REBUILDOFFERGROUPS_OFFSET UNITYSDK_OFFSET(0xDB3F1D0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REBUILDHIDDENOFFERGROUPS_OFFSET UNITYSDK_OFFSET(0xDB40C00)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REBUILDREQUESTGROUPS_OFFSET UNITYSDK_OFFSET(0xDB41F20)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETGROUPCOUNT_OFFSET UNITYSDK_OFFSET(0xDB44090)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETITEMCOUNTINGROUP_OFFSET UNITYSDK_OFFSET(0xDB44100)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETITEMAT_OFFSET UNITYSDK_OFFSET(0xDB44210)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETGROUPTITLE_OFFSET UNITYSDK_OFFSET(0xDB44360)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERGROUPCOUNT_OFFSET UNITYSDK_OFFSET(0xDB44450)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERPETCOUNTINGROUP_OFFSET UNITYSDK_OFFSET(0xDB444A0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERPETAT_OFFSET UNITYSDK_OFFSET(0xDB44540)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERGROUPTITLE_OFFSET UNITYSDK_OFFSET(0xDB44690)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ISOFFERGROUPSELECTABLE_OFFSET UNITYSDK_OFFSET(0xDB44720)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTGROUPCOUNT_OFFSET UNITYSDK_OFFSET(0xDB447B0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTPETCOUNTINGROUP_OFFSET UNITYSDK_OFFSET(0xDB44800)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTPETAT_OFFSET UNITYSDK_OFFSET(0xDB448A0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTGROUPTITLE_OFFSET UNITYSDK_OFFSET(0xDB44980)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETVALIDDAYOPTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xDB44A10)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETVALIDDAYOPTIONAT_OFFSET UNITYSDK_OFFSET(0xDB44A70)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPRIVATEVALIDDAYOPTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xDB44AE0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPRIVATEVALIDDAYOPTIONAT_OFFSET UNITYSDK_OFFSET(0xDB44B40)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ISGROUPTYPE_OFFSET UNITYSDK_OFFSET(0xDB43B60)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ISCHROMAPET_OFFSET UNITYSDK_OFFSET(0xDB40440)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_TYPEORDER_OFFSET UNITYSDK_OFFSET(0xDB44BB0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_COMPAREINSTANCE_OFFSET UNITYSDK_OFFSET(0xDB44C10)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_COMPAREPET_OFFSET UNITYSDK_OFFSET(0xDB45320)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_BUILDINDIVIDUALOFFERITEMS_OFFSET UNITYSDK_OFFSET(0xDB40910)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_BUILDAGGREGATEDOFFERITEMS_OFFSET UNITYSDK_OFFSET(0xDB404A0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ADDAGGREGATEDOFFERITEM_OFFSET UNITYSDK_OFFSET(0xDB45900)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_BUILDREQUESTITEMS_OFFSET UNITYSDK_OFFSET(0xDB43CA0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_COLLECTOWNEDBLINDBOXPETINSTANCES_OFFSET UNITYSDK_OFFSET(0xDB431E0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_PETMODULE_OFFSET UNITYSDK_OFFSET(0xDB403C0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_TRADEORDERREPOSITORY_OFFSET UNITYSDK_OFFSET(0xDB40330)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradePublishOrderInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78460u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OfferGroups = 0x10u;
    static constexpr ::std::size_t kField_m_RequestGroups = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB373D0u;
    static constexpr ::std::uintptr_t kRva_get_u_ValidDayOptions = 0xDB3EEB0u;
    static constexpr ::std::uintptr_t kRva_get_u_PrivateValidDayOptions = 0xDB3F0A0u;
    static constexpr ::std::uintptr_t kRva_RebuildOfferGroups = 0xDB3F1D0u;
    static constexpr ::std::uintptr_t kRva_RebuildHiddenOfferGroups = 0xDB40C00u;
    static constexpr ::std::uintptr_t kRva_RebuildRequestGroups = 0xDB41F20u;
    static constexpr ::std::uintptr_t kRva_GetPetGroupCount = 0xDB44090u;
    static constexpr ::std::uintptr_t kRva_GetPetItemCountInGroup = 0xDB44100u;
    static constexpr ::std::uintptr_t kRva_GetPetItemAt = 0xDB44210u;
    static constexpr ::std::uintptr_t kRva_GetPetGroupTitle = 0xDB44360u;
    static constexpr ::std::uintptr_t kRva_GetOfferGroupCount = 0xDB44450u;
    static constexpr ::std::uintptr_t kRva_GetOfferPetCountInGroup = 0xDB444A0u;
    static constexpr ::std::uintptr_t kRva_GetOfferPetAt = 0xDB44540u;
    static constexpr ::std::uintptr_t kRva_GetOfferGroupTitle = 0xDB44690u;
    static constexpr ::std::uintptr_t kRva_IsOfferGroupSelectable = 0xDB44720u;
    static constexpr ::std::uintptr_t kRva_GetRequestGroupCount = 0xDB447B0u;
    static constexpr ::std::uintptr_t kRva_GetRequestPetCountInGroup = 0xDB44800u;
    static constexpr ::std::uintptr_t kRva_GetRequestPetAt = 0xDB448A0u;
    static constexpr ::std::uintptr_t kRva_GetRequestGroupTitle = 0xDB44980u;
    static constexpr ::std::uintptr_t kRva_GetValidDayOptionCount = 0xDB44A10u;
    static constexpr ::std::uintptr_t kRva_GetValidDayOptionAt = 0xDB44A70u;
    static constexpr ::std::uintptr_t kRva_GetPrivateValidDayOptionCount = 0xDB44AE0u;
    static constexpr ::std::uintptr_t kRva_GetPrivateValidDayOptionAt = 0xDB44B40u;
    static constexpr ::std::uintptr_t kRva_m_IsGroupType = 0xDB43B60u;
    static constexpr ::std::uintptr_t kRva_m_IsChromaPet = 0xDB40440u;
    static constexpr ::std::uintptr_t kRva_m_TypeOrder = 0xDB44BB0u;
    static constexpr ::std::uintptr_t kRva_m_CompareInstance = 0xDB44C10u;
    static constexpr ::std::uintptr_t kRva_m_ComparePet = 0xDB45320u;
    static constexpr ::std::uintptr_t kRva_m_BuildIndividualOfferItems = 0xDB40910u;
    static constexpr ::std::uintptr_t kRva_m_BuildAggregatedOfferItems = 0xDB404A0u;
    static constexpr ::std::uintptr_t kRva_m_AddAggregatedOfferItem = 0xDB45900u;
    static constexpr ::std::uintptr_t kRva_m_BuildRequestItems = 0xDB43CA0u;
    static constexpr ::std::uintptr_t kRva_m_CollectOwnedBlindBoxPetInstances = 0xDB431E0u;
    static constexpr ::std::uintptr_t kRva_get_u_PetModule = 0xDB403C0u;
    static constexpr ::std::uintptr_t kRva_get_u_TradeOrderRepository = 0xDB40330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradePublishOrderInfo_TypeDefinitionIndex = 78460u;
#pragma pack(push, 1)
class BlindBoxTradePublishOrderInfo : public ::Il2CppObject {
public:
    using OfferGroup = ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo__OfferGroup;
    using RequestGroup = ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo__RequestGroup;
    using u_u_c = ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo__u_u_c;
    ::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo__OfferGroup*>* m_OfferGroups; // 0x10
    ::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo__RequestGroup*>* m_RequestGroups; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB373D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ValidDayOptions = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ValidDayOptions { static constexpr ::std::uintptr_t rva = 0xDB3EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ValidDayOptions"; using Fn = Fn_get_u_ValidDayOptions; };
    ::Il2CppArray<::System::UInt32>* get_u_ValidDayOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_VALIDDAYOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_VALIDDAYOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PrivateValidDayOptions = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PrivateValidDayOptions { static constexpr ::std::uintptr_t rva = 0xDB3F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PrivateValidDayOptions"; using Fn = Fn_get_u_PrivateValidDayOptions; };
    ::Il2CppArray<::System::UInt32>* get_u_PrivateValidDayOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_PRIVATEVALIDDAYOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_PRIVATEVALIDDAYOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RebuildOfferGroups = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_RebuildOfferGroups { static constexpr ::std::uintptr_t rva = 0xDB3F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildOfferGroups"; using Fn = Fn_RebuildOfferGroups; };
    ::System::Void RebuildOfferGroups(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REBUILDOFFERGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REBUILDOFFERGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RebuildHiddenOfferGroups = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_RebuildHiddenOfferGroups { static constexpr ::std::uintptr_t rva = 0xDB40C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildHiddenOfferGroups"; using Fn = Fn_RebuildHiddenOfferGroups; };
    ::System::Void RebuildHiddenOfferGroups(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REBUILDHIDDENOFFERGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REBUILDHIDDENOFFERGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RebuildRequestGroups = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*);
    struct Hook_RebuildRequestGroups { static constexpr ::std::uintptr_t rva = 0xDB41F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebuildRequestGroups"; using Fn = Fn_RebuildRequestGroups; };
    ::System::Void RebuildRequestGroups(::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REBUILDREQUESTGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REBUILDREQUESTGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetGroupCount = ::System::Int32 (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, const ::MethodInfo*);
    struct Hook_GetPetGroupCount { static constexpr ::std::uintptr_t rva = 0xDB44090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetGroupCount"; using Fn = Fn_GetPetGroupCount; };
    ::System::Int32 GetPetGroupCount(::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETGROUPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETGROUPCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPetItemCountInGroup = ::System::Int32 (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPetItemCountInGroup { static constexpr ::std::uintptr_t rva = 0xDB44100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetItemCountInGroup"; using Fn = Fn_GetPetItemCountInGroup; };
    ::System::Int32 GetPetItemCountInGroup(::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETITEMCOUNTINGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETITEMCOUNTINGROUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPetItemAt = ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem* (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPetItemAt { static constexpr ::std::uintptr_t rva = 0xDB44210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetItemAt"; using Fn = Fn_GetPetItemAt; };
    ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem* GetPetItemAt(::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETITEMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem* (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETITEMAT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPetGroupTitle = ::System::String* (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPetGroupTitle { static constexpr ::std::uintptr_t rva = 0xDB44360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetGroupTitle"; using Fn = Fn_GetPetGroupTitle; };
    ::System::String* GetPetGroupTitle(::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETGROUPTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItemKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPETGROUPTITLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOfferGroupCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOfferGroupCount { static constexpr ::std::uintptr_t rva = 0xDB44450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOfferGroupCount"; using Fn = Fn_GetOfferGroupCount; };
    ::System::Int32 GetOfferGroupCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERGROUPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERGROUPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOfferPetCountInGroup = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOfferPetCountInGroup { static constexpr ::std::uintptr_t rva = 0xDB444A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOfferPetCountInGroup"; using Fn = Fn_GetOfferPetCountInGroup; };
    ::System::Int32 GetOfferPetCountInGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERPETCOUNTINGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERPETCOUNTINGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOfferPetAt = ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOfferPetAt { static constexpr ::std::uintptr_t rva = 0xDB44540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOfferPetAt"; using Fn = Fn_GetOfferPetAt; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* GetOfferPetAt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERPETAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERPETAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOfferGroupTitle = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOfferGroupTitle { static constexpr ::std::uintptr_t rva = 0xDB44690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOfferGroupTitle"; using Fn = Fn_GetOfferGroupTitle; };
    ::System::String* GetOfferGroupTitle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERGROUPTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETOFFERGROUPTITLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOfferGroupSelectable = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsOfferGroupSelectable { static constexpr ::std::uintptr_t rva = 0xDB44720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOfferGroupSelectable"; using Fn = Fn_IsOfferGroupSelectable; };
    ::System::Boolean IsOfferGroupSelectable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ISOFFERGROUPSELECTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ISOFFERGROUPSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRequestGroupCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequestGroupCount { static constexpr ::std::uintptr_t rva = 0xDB447B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestGroupCount"; using Fn = Fn_GetRequestGroupCount; };
    ::System::Int32 GetRequestGroupCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTGROUPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTGROUPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRequestPetCountInGroup = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRequestPetCountInGroup { static constexpr ::std::uintptr_t rva = 0xDB44800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestPetCountInGroup"; using Fn = Fn_GetRequestPetCountInGroup; };
    ::System::Int32 GetRequestPetCountInGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTPETCOUNTINGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTPETCOUNTINGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRequestPetAt = ::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRequestPetAt { static constexpr ::std::uintptr_t rva = 0xDB448A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestPetAt"; using Fn = Fn_GetRequestPetAt; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPet* GetRequestPetAt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTPETAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPet* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTPETAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRequestGroupTitle = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRequestGroupTitle { static constexpr ::std::uintptr_t rva = 0xDB44980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestGroupTitle"; using Fn = Fn_GetRequestGroupTitle; };
    ::System::String* GetRequestGroupTitle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTGROUPTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETREQUESTGROUPTITLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValidDayOptionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetValidDayOptionCount { static constexpr ::std::uintptr_t rva = 0xDB44A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidDayOptionCount"; using Fn = Fn_GetValidDayOptionCount; };
    ::System::Int32 GetValidDayOptionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETVALIDDAYOPTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETVALIDDAYOPTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValidDayOptionAt = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetValidDayOptionAt { static constexpr ::std::uintptr_t rva = 0xDB44A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidDayOptionAt"; using Fn = Fn_GetValidDayOptionAt; };
    ::System::UInt32 GetValidDayOptionAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETVALIDDAYOPTIONAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETVALIDDAYOPTIONAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrivateValidDayOptionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrivateValidDayOptionCount { static constexpr ::std::uintptr_t rva = 0xDB44AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrivateValidDayOptionCount"; using Fn = Fn_GetPrivateValidDayOptionCount; };
    ::System::Int32 GetPrivateValidDayOptionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPRIVATEVALIDDAYOPTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPRIVATEVALIDDAYOPTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrivateValidDayOptionAt = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPrivateValidDayOptionAt { static constexpr ::std::uintptr_t rva = 0xDB44B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrivateValidDayOptionAt"; using Fn = Fn_GetPrivateValidDayOptionAt; };
    ::System::UInt32 GetPrivateValidDayOptionAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPRIVATEVALIDDAYOPTIONAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GETPRIVATEVALIDDAYOPTIONAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsGroupType = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_m_IsGroupType { static constexpr ::std::uintptr_t rva = 0xDB43B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsGroupType"; using Fn = Fn_m_IsGroupType; };
    static ::System::Boolean m_IsGroupType(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ISGROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ISGROUPTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsChromaPet = ::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_m_IsChromaPet { static constexpr ::std::uintptr_t rva = 0xDB40440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsChromaPet"; using Fn = Fn_m_IsChromaPet; };
    static ::System::Boolean m_IsChromaPet(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ISCHROMAPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ISCHROMAPET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TypeOrder = ::System::Int32 (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*);
    struct Hook_m_TypeOrder { static constexpr ::std::uintptr_t rva = 0xDB44BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TypeOrder"; using Fn = Fn_m_TypeOrder; };
    static ::System::Int32 m_TypeOrder(::RPG::Client::Pet::BlindBox::BlindBoxPetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_TYPEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_TYPEORDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CompareInstance = ::System::Int32 (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*);
    struct Hook_m_CompareInstance { static constexpr ::std::uintptr_t rva = 0xDB44C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareInstance"; using Fn = Fn_m_CompareInstance; };
    ::System::Int32 m_CompareInstance(::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a1, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_COMPAREINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_COMPAREINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ComparePet = ::System::Int32 (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*);
    struct Hook_m_ComparePet { static constexpr ::std::uintptr_t rva = 0xDB45320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComparePet"; using Fn = Fn_m_ComparePet; };
    ::System::Int32 m_ComparePet(::RPG::Client::Pet::BlindBox::IBlindBoxPet* a1, ::RPG::Client::Pet::BlindBox::IBlindBoxPet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_COMPAREPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, ::RPG::Client::Pet::BlindBox::IBlindBoxPet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_COMPAREPET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildIndividualOfferItems = ::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* (*)(::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_BuildIndividualOfferItems { static constexpr ::std::uintptr_t rva = 0xDB40910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildIndividualOfferItems"; using Fn = Fn_m_BuildIndividualOfferItems; };
    static ::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* m_BuildIndividualOfferItems(::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_BUILDINDIVIDUALOFFERITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* (*)(::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_BUILDINDIVIDUALOFFERITEMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_BuildAggregatedOfferItems = ::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* (*)(::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*, const ::MethodInfo*);
    struct Hook_m_BuildAggregatedOfferItems { static constexpr ::std::uintptr_t rva = 0xDB404A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildAggregatedOfferItems"; using Fn = Fn_m_BuildAggregatedOfferItems; };
    static ::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* m_BuildAggregatedOfferItems(::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_BUILDAGGREGATEDOFFERITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* (*)(::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_BUILDAGGREGATEDOFFERITEMS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddAggregatedOfferItem = ::System::Void (*)(::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>*, ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*, const ::MethodInfo*);
    struct Hook_m_AddAggregatedOfferItem { static constexpr ::std::uintptr_t rva = 0xDB45900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAggregatedOfferItem"; using Fn = Fn_m_AddAggregatedOfferItem; };
    static ::System::Void m_AddAggregatedOfferItem(::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* a1, ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ADDAGGREGATEDOFFERITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>*, ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_ADDAGGREGATEDOFFERITEM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_BuildRequestItems = ::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* (*)(::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*>*, const ::MethodInfo*);
    struct Hook_m_BuildRequestItems { static constexpr ::std::uintptr_t rva = 0xDB43CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildRequestItems"; using Fn = Fn_m_BuildRequestItems; };
    static ::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* m_BuildRequestItems(::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_BUILDREQUESTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* (*)(::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_BUILDREQUESTITEMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CollectOwnedBlindBoxPetInstances = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*>* (*)(const ::MethodInfo*);
    struct Hook_m_CollectOwnedBlindBoxPetInstances { static constexpr ::std::uintptr_t rva = 0xDB431E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectOwnedBlindBoxPetInstances"; using Fn = Fn_m_CollectOwnedBlindBoxPetInstances; };
    static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*>* m_CollectOwnedBlindBoxPetInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_COLLECTOWNEDBLINDBOXPETINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*>*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_COLLECTOWNEDBLINDBOXPETINSTANCES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_PetModule = ::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*);
    struct Hook_get_u_PetModule { static constexpr ::std::uintptr_t rva = 0xDB403C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PetModule"; using Fn = Fn_get_u_PetModule; };
    static ::RPG::Client::Pet::PetModule* get_u_PetModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_PETMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_PETMODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TradeOrderRepository = ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* (*)(const ::MethodInfo*);
    struct Hook_get_u_TradeOrderRepository { static constexpr ::std::uintptr_t rva = 0xDB40330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TradeOrderRepository"; using Fn = Fn_get_u_TradeOrderRepository; };
    static ::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* get_u_TradeOrderRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_TRADEORDERREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradeOrderRepository* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_GET_TRADEORDERREPOSITORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradePublishOrderInfo) == 0x20, "BlindBoxTradePublishOrderInfo size mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderInfo, m_OfferGroups) == 0x10, "BlindBoxTradePublishOrderInfo.m_OfferGroups offset mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderInfo, m_RequestGroups) == 0x18, "BlindBoxTradePublishOrderInfo.m_RequestGroups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
