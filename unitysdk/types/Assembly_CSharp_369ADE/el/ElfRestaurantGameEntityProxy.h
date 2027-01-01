#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xE1173E0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1173F0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_EQUALS_OFFSET UNITYSDK_OFFSET(0xE117440)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GETENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE1174C0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GETTIPSATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE117540)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GETDIALOGATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xE1176E0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_ISWAITERBUSY_OFFSET UNITYSDK_OFFSET(0xE117880)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_ISCHEFBUSY_OFFSET UNITYSDK_OFFSET(0xE117910)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_PAYPRICE_OFFSET UNITYSDK_OFFSET(0xE1179E0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_THUMBCOUNT_OFFSET UNITYSDK_OFFSET(0xE117AB0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_CUSTOMERWAITTIME_OFFSET UNITYSDK_OFFSET(0xE117B80)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_ORDERRECIPEIDLIST_OFFSET UNITYSDK_OFFSET(0xE117C60)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_PREORDERRECIPEIDLIST_OFFSET UNITYSDK_OFFSET(0xE117D30)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_EMOJIPATH_OFFSET UNITYSDK_OFFSET(0xE117E00)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0xE117F60)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_SPECIALBUBBLETEXT_OFFSET UNITYSDK_OFFSET(0xE1180B0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xE1181C0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_EMOJITYPE_OFFSET UNITYSDK_OFFSET(0xE117E90)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_BORNNUMBER_OFFSET UNITYSDK_OFFSET(0xE1182A0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_WAVEWAITTIME_OFFSET UNITYSDK_OFFSET(0xE118380)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_SELECTEVENTCONFIG_OFFSET UNITYSDK_OFFSET(0xE118540)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_SPECIALCUSTOMERID_OFFSET UNITYSDK_OFFSET(0xE118670)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_CUSTOMERID_OFFSET UNITYSDK_OFFSET(0xE118740)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_EMPLOYEEID_OFFSET UNITYSDK_OFFSET(0xE118810)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_WAVEORDERCNT_OFFSET UNITYSDK_OFFSET(0xE1188E0)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xE118A80)
#define RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE118B60)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantGameEntityProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66374u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1173E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1173F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0xE117440u;
    static constexpr int kSlot_Equals = 5;
    static constexpr ::std::uintptr_t kRva_GetEntityRuntimeID = 0xE1174C0u;
    static constexpr ::std::uintptr_t kRva_GetTipsAttachTransform = 0xE117540u;
    static constexpr ::std::uintptr_t kRva_GetDialogAttachPoint = 0xE1176E0u;
    static constexpr ::std::uintptr_t kRva_IsWaiterBusy = 0xE117880u;
    static constexpr ::std::uintptr_t kRva_IsChefBusy = 0xE117910u;
    static constexpr ::std::uintptr_t kRva_get_PayPrice = 0xE1179E0u;
    static constexpr ::std::uintptr_t kRva_get_ThumbCount = 0xE117AB0u;
    static constexpr ::std::uintptr_t kRva_get_CustomerWaitTime = 0xE117B80u;
    static constexpr ::std::uintptr_t kRva_get_OrderRecipeIDList = 0xE117C60u;
    static constexpr ::std::uintptr_t kRva_get_PreOrderRecipeIDList = 0xE117D30u;
    static constexpr ::std::uintptr_t kRva_get_EmojiPath = 0xE117E00u;
    static constexpr ::std::uintptr_t kRva_get_TalkText = 0xE117F60u;
    static constexpr ::std::uintptr_t kRva_get_SpecialBubbleText = 0xE1180B0u;
    static constexpr ::std::uintptr_t kRva_get_LifeTime = 0xE1181C0u;
    static constexpr ::std::uintptr_t kRva_get_EmojiType = 0xE117E90u;
    static constexpr ::std::uintptr_t kRva_get_BornNumber = 0xE1182A0u;
    static constexpr ::std::uintptr_t kRva_get_WaveWaitTime = 0xE118380u;
    static constexpr ::std::uintptr_t kRva_get_SelectEventConfig = 0xE118540u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCustomerID = 0xE118670u;
    static constexpr ::std::uintptr_t kRva_get_CustomerID = 0xE118740u;
    static constexpr ::std::uintptr_t kRva_get_EmployeeID = 0xE118810u;
    static constexpr ::std::uintptr_t kRva_get_WaveOrderCnt = 0xE1188E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWave = 0xE118A80u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xE118B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantGameEntityProxy_TypeDefinitionIndex = 66374u;
#pragma pack(push, 1)
class ElfRestaurantGameEntityProxy : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* m_Entity; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1173E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1173F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::ElfRestaurantGameEntityProxy*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xE117440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::ElfRestaurantGameEntityProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ElfRestaurantGameEntityProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::ElfRestaurantGameEntityProxy* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetEntityRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xE1174C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityRuntimeID"; using Fn = Fn_GetEntityRuntimeID; };
    ::System::Int32 GetEntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GETENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GETENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTipsAttachTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTipsAttachTransform { static constexpr ::std::uintptr_t rva = 0xE117540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTipsAttachTransform"; using Fn = Fn_GetTipsAttachTransform; };
    ::UnityEngine::Transform* GetTipsAttachTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GETTIPSATTACHTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GETTIPSATTACHTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDialogAttachPoint = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDialogAttachPoint { static constexpr ::std::uintptr_t rva = 0xE1176E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDialogAttachPoint"; using Fn = Fn_GetDialogAttachPoint; };
    ::UnityEngine::Transform* GetDialogAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GETDIALOGATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GETDIALOGATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsWaiterBusy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsWaiterBusy { static constexpr ::std::uintptr_t rva = 0xE117880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWaiterBusy"; using Fn = Fn_IsWaiterBusy; };
    ::System::Boolean IsWaiterBusy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_ISWAITERBUSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_ISWAITERBUSY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsChefBusy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsChefBusy { static constexpr ::std::uintptr_t rva = 0xE117910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChefBusy"; using Fn = Fn_IsChefBusy; };
    ::System::Boolean IsChefBusy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_ISCHEFBUSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_ISCHEFBUSY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PayPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PayPrice { static constexpr ::std::uintptr_t rva = 0xE1179E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PayPrice"; using Fn = Fn_get_PayPrice; };
    ::System::UInt32 get_PayPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_PAYPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_PAYPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ThumbCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThumbCount { static constexpr ::std::uintptr_t rva = 0xE117AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThumbCount"; using Fn = Fn_get_ThumbCount; };
    ::System::UInt32 get_ThumbCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_THUMBCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_THUMBCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomerWaitTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerWaitTime { static constexpr ::std::uintptr_t rva = 0xE117B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerWaitTime"; using Fn = Fn_get_CustomerWaitTime; };
    ::System::Single get_CustomerWaitTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_CUSTOMERWAITTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_CUSTOMERWAITTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderRecipeIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderRecipeIDList { static constexpr ::std::uintptr_t rva = 0xE117C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderRecipeIDList"; using Fn = Fn_get_OrderRecipeIDList; };
    ::Il2CppList<::System::UInt32>* get_OrderRecipeIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_ORDERRECIPEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_ORDERRECIPEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreOrderRecipeIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreOrderRecipeIDList { static constexpr ::std::uintptr_t rva = 0xE117D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreOrderRecipeIDList"; using Fn = Fn_get_PreOrderRecipeIDList; };
    ::Il2CppList<::System::UInt32>* get_PreOrderRecipeIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_PREORDERRECIPEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_PREORDERRECIPEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmojiPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiPath { static constexpr ::std::uintptr_t rva = 0xE117E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiPath"; using Fn = Fn_get_EmojiPath; };
    ::System::String* get_EmojiPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_EMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_EMOJIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkText { static constexpr ::std::uintptr_t rva = 0xE117F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkText"; using Fn = Fn_get_TalkText; };
    ::RPG::Client::TextID get_TalkText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_TALKTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_TALKTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialBubbleText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialBubbleText { static constexpr ::std::uintptr_t rva = 0xE1180B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialBubbleText"; using Fn = Fn_get_SpecialBubbleText; };
    ::RPG::Client::TextID get_SpecialBubbleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_SPECIALBUBBLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_SPECIALBUBBLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LifeTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeTime { static constexpr ::std::uintptr_t rva = 0xE1181C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeTime"; using Fn = Fn_get_LifeTime; };
    ::System::Single get_LifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_LIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_LIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmojiType = ::RPG::GameCore::ElfBehaviorStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiType { static constexpr ::std::uintptr_t rva = 0xE117E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiType"; using Fn = Fn_get_EmojiType; };
    ::RPG::GameCore::ElfBehaviorStateType get_EmojiType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_EMOJITYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElfBehaviorStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_EMOJITYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BornNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BornNumber { static constexpr ::std::uintptr_t rva = 0xE1182A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BornNumber"; using Fn = Fn_get_BornNumber; };
    ::System::Int32 get_BornNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_BORNNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_BORNNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaveWaitTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveWaitTime { static constexpr ::std::uintptr_t rva = 0xE118380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveWaitTime"; using Fn = Fn_get_WaveWaitTime; };
    ::System::Single get_WaveWaitTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_WAVEWAITTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_WAVEWAITTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectEventConfig = ::RPG::GameCore::ElfSpecialEventSelect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectEventConfig { static constexpr ::std::uintptr_t rva = 0xE118540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectEventConfig"; using Fn = Fn_get_SelectEventConfig; };
    ::RPG::GameCore::ElfSpecialEventSelect* get_SelectEventConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_SELECTEVENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElfSpecialEventSelect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_SELECTEVENTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialCustomerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCustomerID { static constexpr ::std::uintptr_t rva = 0xE118670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCustomerID"; using Fn = Fn_get_SpecialCustomerID; };
    ::System::UInt32 get_SpecialCustomerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_SPECIALCUSTOMERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_SPECIALCUSTOMERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerID { static constexpr ::std::uintptr_t rva = 0xE118740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerID"; using Fn = Fn_get_CustomerID; };
    ::System::UInt32 get_CustomerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_CUSTOMERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_CUSTOMERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmployeeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmployeeID { static constexpr ::std::uintptr_t rva = 0xE118810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmployeeID"; using Fn = Fn_get_EmployeeID; };
    ::System::UInt32 get_EmployeeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_EMPLOYEEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_EMPLOYEEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaveOrderCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveOrderCnt { static constexpr ::std::uintptr_t rva = 0xE1188E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveOrderCnt"; using Fn = Fn_get_WaveOrderCnt; };
    ::System::Int32 get_WaveOrderCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_WAVEORDERCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_WAVEORDERCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentWave = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWave { static constexpr ::std::uintptr_t rva = 0xE118A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWave"; using Fn = Fn_get_CurrentWave; };
    ::System::Int32 get_CurrentWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_CURRENTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_CURRENTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::Client::LittleGame::ElfRestaurantGameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xE118B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::Client::LittleGame::ElfRestaurantGameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ElfRestaurantGameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEENTITYPROXY_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantGameEntityProxy) == 0x18, "ElfRestaurantGameEntityProxy size mismatch");
static_assert(offsetof(ElfRestaurantGameEntityProxy, m_Entity) == 0x10, "ElfRestaurantGameEntityProxy.m_Entity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
