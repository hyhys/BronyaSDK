#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCCE00)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GET_TOASTCONFIG_OFFSET UNITYSDK_OFFSET(0xDFCCD30)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_SET_TOASTCONFIG_OFFSET UNITYSDK_OFFSET(0xDFCCD40)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDFCCD50)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GET_REWARDITEMLISTCOUNT_OFFSET UNITYSDK_OFFSET(0xDFCCDA0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GETREWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xDFCC5E0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GETREWARDAVATARID_OFFSET UNITYSDK_OFFSET(0xDFCC2A0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_TRYSETAVATARNEW_OFFSET UNITYSDK_OFFSET(0xDFCCE10)
#define RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GETNEWAVATARID_OFFSET UNITYSDK_OFFSET(0xDFCCE90)

namespace RPG::Client {
namespace offsets {
struct DirectDeliveryNoticeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66198u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerData = 0x10u;
    static constexpr ::std::size_t kField_m_ToastConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCCE00u;
    static constexpr ::std::uintptr_t kRva_get_ToastConfig = 0xDFCCD30u;
    static constexpr ::std::uintptr_t kRva_set_ToastConfig = 0xDFCCD40u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDFCCD50u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemListCount = 0xDFCCDA0u;
    static constexpr ::std::uintptr_t kRva_GetRewardItemList = 0xDFCC5E0u;
    static constexpr ::std::uintptr_t kRva_GetRewardAvatarID = 0xDFCC2A0u;
    static constexpr ::std::uintptr_t kRva_TrySetAvatarNew = 0xDFCCE10u;
    static constexpr ::std::uintptr_t kRva_m_GetNewAvatarID = 0xDFCCE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryNoticeData_TypeDefinitionIndex = 66198u;
#pragma pack(push, 1)
class DirectDeliveryNoticeData : public ::Il2CppObject {
public:
    ::CLIOFILACMC* m_ServerData; // 0x10
    ::RPG::Client::DirectDeliveryNoticeToastConfig* m_ToastConfig_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CLIOFILACMC*, ::RPG::Client::DirectDeliveryNoticeToastConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCCE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CLIOFILACMC* a1, ::RPG::Client::DirectDeliveryNoticeToastConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLIOFILACMC*, ::RPG::Client::DirectDeliveryNoticeToastConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ToastConfig = ::RPG::Client::DirectDeliveryNoticeToastConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastConfig { static constexpr ::std::uintptr_t rva = 0xDFCCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToastConfig"; using Fn = Fn_get_ToastConfig; };
    ::RPG::Client::DirectDeliveryNoticeToastConfig* get_ToastConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GET_TOASTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DirectDeliveryNoticeToastConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GET_TOASTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToastConfig = ::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeToastConfig*, const ::MethodInfo*);
    struct Hook_set_ToastConfig { static constexpr ::std::uintptr_t rva = 0xDFCCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToastConfig"; using Fn = Fn_set_ToastConfig; };
    ::System::Void set_ToastConfig(::RPG::Client::DirectDeliveryNoticeToastConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_SET_TOASTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNoticeToastConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_SET_TOASTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDFCCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItemListCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemListCount { static constexpr ::std::uintptr_t rva = 0xDFCCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItemListCount"; using Fn = Fn_get_RewardItemListCount; };
    ::System::Int32 get_RewardItemListCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GET_REWARDITEMLISTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GET_REWARDITEMLISTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardItemList = ::Proto::ItemList* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRewardItemList { static constexpr ::std::uintptr_t rva = 0xDFCC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardItemList"; using Fn = Fn_GetRewardItemList; };
    ::Proto::ItemList* GetRewardItemList(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GETREWARDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GETREWARDITEMLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewardAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardAvatarID { static constexpr ::std::uintptr_t rva = 0xDFCC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardAvatarID"; using Fn = Fn_GetRewardAvatarID; };
    ::System::UInt32 GetRewardAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GETREWARDAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GETREWARDAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetAvatarNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySetAvatarNew { static constexpr ::std::uintptr_t rva = 0xDFCCE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetAvatarNew"; using Fn = Fn_TrySetAvatarNew; };
    ::System::Void TrySetAvatarNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_TRYSETAVATARNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_TRYSETAVATARNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNewAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNewAvatarID { static constexpr ::std::uintptr_t rva = 0xDFCCE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNewAvatarID"; using Fn = Fn_m_GetNewAvatarID; };
    ::System::UInt32 m_GetNewAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GETNEWAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICEDATA_GETNEWAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryNoticeData) == 0x20, "DirectDeliveryNoticeData size mismatch");
static_assert(offsetof(DirectDeliveryNoticeData, m_ServerData) == 0x10, "DirectDeliveryNoticeData.m_ServerData offset mismatch");
static_assert(offsetof(DirectDeliveryNoticeData, m_ToastConfig_k_u_BackingField) == 0x18, "DirectDeliveryNoticeData.m_ToastConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
