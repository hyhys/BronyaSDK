#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D8730)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xD8D91C0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8D9210)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_SDKUPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xD8D83F0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GETREDDOTCOUNT_OFFSET UNITYSDK_OFFSET(0xD8D9310)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_HASIMPORTANTREDDOT_OFFSET UNITYSDK_OFFSET(0xD8D99F0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_HASNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD8D9AC0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SIGNINHASREWARD_OFFSET UNITYSDK_OFFSET(0xD8D9420)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_UPDATEBOOKACTIVITYREDDOT_OFFSET UNITYSDK_OFFSET(0xD8D9260)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYCANRECEIVE_OFFSET UNITYSDK_OFFSET(0xD8D9620)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASNOTICE_OFFSET UNITYSDK_OFFSET(0xD8D9660)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASGACHA_OFFSET UNITYSDK_OFFSET(0xD8D96A0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKRECIEVEADDRESSREDDOTID_OFFSET UNITYSDK_OFFSET(0xD8D9B70)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKMISSIONPROGRESSREDDOTID_OFFSET UNITYSDK_OFFSET(0xD8D9C60)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKCANCLAIMREDDOTID_OFFSET UNITYSDK_OFFSET(0xD8D9D50)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKNOGACHAREDDOTID_OFFSET UNITYSDK_OFFSET(0xD8D9E40)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKFIRSTPHASEENDACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD8D9F30)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKSECONDPHASEBEGINACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD8D9FF0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_UPDATEWEBACTIVITYREDDOT_OFFSET UNITYSDK_OFFSET(0xD8D92B0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYISNEW_OFFSET UNITYSDK_OFFSET(0xD8D96E0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYHASNOTICE_OFFSET UNITYSDK_OFFSET(0xD8DA1A0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_SET_WEBACTIVITYHASNOTICE_OFFSET UNITYSDK_OFFSET(0xD8DA1B0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKWEBACTIVITYALL_OFFSET UNITYSDK_OFFSET(0xD8DA0B0)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASNOTICE_OFFSET UNITYSDK_OFFSET(0xD8D9940)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASREWARD_OFFSET UNITYSDK_OFFSET(0xD8DA1C0)

namespace RPG::Client {
namespace offsets {
struct AnniversaryCollectionRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64997u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BookActivityHasNoGacha = 0x10u;
    static constexpr ::std::size_t kField_m_WebActivityHasNotice_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_BookActivityCanClaim = 0x12u;
    static constexpr ::std::size_t kField_m_BookActivityHasMissionProgressHint = 0x13u;
    static constexpr ::std::size_t kField_m_BookActivityHasAdressHint = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D8730u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8D91C0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8D9210u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_SDKUpdateRedDot = 0xD8D83F0u;
    static constexpr ::std::uintptr_t kRva_GetRedDotCount = 0xD8D9310u;
    static constexpr ::std::uintptr_t kRva_HasImportantRedDot = 0xD8D99F0u;
    static constexpr ::std::uintptr_t kRva_HasNormalRedDot = 0xD8D9AC0u;
    static constexpr ::std::uintptr_t kRva_get_SignInHasReward = 0xD8D9420u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBookActivityRedDot = 0xD8D9260u;
    static constexpr ::std::uintptr_t kRva_get_BookActivityCanReceive = 0xD8D9620u;
    static constexpr ::std::uintptr_t kRva_get_BookActivityHasNotice = 0xD8D9660u;
    static constexpr ::std::uintptr_t kRva_get_BookActivityHasGacha = 0xD8D96A0u;
    static constexpr ::std::uintptr_t kRva_get_u_SDKBookRecieveAddressRedDotID = 0xD8D9B70u;
    static constexpr ::std::uintptr_t kRva_get_u_SDKBookMissionProgressRedDotID = 0xD8D9C60u;
    static constexpr ::std::uintptr_t kRva_get_u_SDKBookCanClaimRedDotID = 0xD8D9D50u;
    static constexpr ::std::uintptr_t kRva_get_u_SDKBookNoGachaRedDotID = 0xD8D9E40u;
    static constexpr ::std::uintptr_t kRva_get_u_BookFirstPhaseEndActivityID = 0xD8D9F30u;
    static constexpr ::std::uintptr_t kRva_get_u_BookSecondPhaseBeginActivityID = 0xD8D9FF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateWebActivityRedDot = 0xD8D92B0u;
    static constexpr ::std::uintptr_t kRva_get_WebActivityIsNew = 0xD8D96E0u;
    static constexpr ::std::uintptr_t kRva_get_WebActivityHasNotice = 0xD8DA1A0u;
    static constexpr ::std::uintptr_t kRva_set_WebActivityHasNotice = 0xD8DA1B0u;
    static constexpr ::std::uintptr_t kRva_get_u_SDKWebActivityAll = 0xD8DA0B0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDeliverHasNotice = 0xD8D9940u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDeliverHasReward = 0xD8DA1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionRedDotFilter_TypeDefinitionIndex = 64997u;
#pragma pack(push, 1)
class AnniversaryCollectionRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::System::Boolean m_BookActivityHasNoGacha; // 0x10
    ::System::Boolean m_WebActivityHasNotice_k_u_BackingField; // 0x11
    ::System::Boolean m_BookActivityCanClaim; // 0x12
    ::System::Boolean m_BookActivityHasMissionProgressHint; // 0x13
    ::System::Boolean m_BookActivityHasAdressHint; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8D91C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8D9210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SDKUpdateRedDot = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SDKUpdateRedDot { static constexpr ::std::uintptr_t rva = 0xD8D83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKUpdateRedDot"; using Fn = Fn_SDKUpdateRedDot; };
    ::System::Void SDKUpdateRedDot(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_SDKUPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_SDKUPDATEREDDOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRedDotCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRedDotCount { static constexpr ::std::uintptr_t rva = 0xD8D9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRedDotCount"; using Fn = Fn_GetRedDotCount; };
    ::System::UInt32 GetRedDotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GETREDDOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GETREDDOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasImportantRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasImportantRedDot { static constexpr ::std::uintptr_t rva = 0xD8D99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasImportantRedDot"; using Fn = Fn_HasImportantRedDot; };
    ::System::Boolean HasImportantRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_HASIMPORTANTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_HASIMPORTANTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD8D9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNormalRedDot"; using Fn = Fn_HasNormalRedDot; };
    ::System::Boolean HasNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_HASNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_HASNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SignInHasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SignInHasReward { static constexpr ::std::uintptr_t rva = 0xD8D9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SignInHasReward"; using Fn = Fn_get_SignInHasReward; };
    ::System::Boolean get_SignInHasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SIGNINHASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SIGNINHASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateBookActivityRedDot = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateBookActivityRedDot { static constexpr ::std::uintptr_t rva = 0xD8D9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBookActivityRedDot"; using Fn = Fn_m_UpdateBookActivityRedDot; };
    ::System::Void m_UpdateBookActivityRedDot(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_UPDATEBOOKACTIVITYREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_UPDATEBOOKACTIVITYREDDOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BookActivityCanReceive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookActivityCanReceive { static constexpr ::std::uintptr_t rva = 0xD8D9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookActivityCanReceive"; using Fn = Fn_get_BookActivityCanReceive; };
    ::System::Boolean get_BookActivityCanReceive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYCANRECEIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYCANRECEIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookActivityHasNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookActivityHasNotice { static constexpr ::std::uintptr_t rva = 0xD8D9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookActivityHasNotice"; using Fn = Fn_get_BookActivityHasNotice; };
    ::System::Boolean get_BookActivityHasNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookActivityHasGacha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookActivityHasGacha { static constexpr ::std::uintptr_t rva = 0xD8D96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookActivityHasGacha"; using Fn = Fn_get_BookActivityHasGacha; };
    ::System::Boolean get_BookActivityHasGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASGACHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASGACHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SDKBookRecieveAddressRedDotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SDKBookRecieveAddressRedDotID { static constexpr ::std::uintptr_t rva = 0xD8D9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SDKBookRecieveAddressRedDotID"; using Fn = Fn_get_u_SDKBookRecieveAddressRedDotID; };
    ::System::UInt32 get_u_SDKBookRecieveAddressRedDotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKRECIEVEADDRESSREDDOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKRECIEVEADDRESSREDDOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SDKBookMissionProgressRedDotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SDKBookMissionProgressRedDotID { static constexpr ::std::uintptr_t rva = 0xD8D9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SDKBookMissionProgressRedDotID"; using Fn = Fn_get_u_SDKBookMissionProgressRedDotID; };
    ::System::UInt32 get_u_SDKBookMissionProgressRedDotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKMISSIONPROGRESSREDDOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKMISSIONPROGRESSREDDOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SDKBookCanClaimRedDotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SDKBookCanClaimRedDotID { static constexpr ::std::uintptr_t rva = 0xD8D9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SDKBookCanClaimRedDotID"; using Fn = Fn_get_u_SDKBookCanClaimRedDotID; };
    ::System::UInt32 get_u_SDKBookCanClaimRedDotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKCANCLAIMREDDOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKCANCLAIMREDDOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SDKBookNoGachaRedDotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SDKBookNoGachaRedDotID { static constexpr ::std::uintptr_t rva = 0xD8D9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SDKBookNoGachaRedDotID"; using Fn = Fn_get_u_SDKBookNoGachaRedDotID; };
    ::System::UInt32 get_u_SDKBookNoGachaRedDotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKNOGACHAREDDOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKBOOKNOGACHAREDDOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BookFirstPhaseEndActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BookFirstPhaseEndActivityID { static constexpr ::std::uintptr_t rva = 0xD8D9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BookFirstPhaseEndActivityID"; using Fn = Fn_get_u_BookFirstPhaseEndActivityID; };
    ::System::UInt32 get_u_BookFirstPhaseEndActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKFIRSTPHASEENDACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKFIRSTPHASEENDACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BookSecondPhaseBeginActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BookSecondPhaseBeginActivityID { static constexpr ::std::uintptr_t rva = 0xD8D9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BookSecondPhaseBeginActivityID"; using Fn = Fn_get_u_BookSecondPhaseBeginActivityID; };
    ::System::UInt32 get_u_BookSecondPhaseBeginActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKSECONDPHASEBEGINACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_BOOKSECONDPHASEBEGINACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateWebActivityRedDot = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateWebActivityRedDot { static constexpr ::std::uintptr_t rva = 0xD8D92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateWebActivityRedDot"; using Fn = Fn_m_UpdateWebActivityRedDot; };
    ::System::Void m_UpdateWebActivityRedDot(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_UPDATEWEBACTIVITYREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_UPDATEWEBACTIVITYREDDOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_WebActivityIsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebActivityIsNew { static constexpr ::std::uintptr_t rva = 0xD8D96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebActivityIsNew"; using Fn = Fn_get_WebActivityIsNew; };
    ::System::Boolean get_WebActivityIsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WebActivityHasNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebActivityHasNotice { static constexpr ::std::uintptr_t rva = 0xD8DA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebActivityHasNotice"; using Fn = Fn_get_WebActivityHasNotice; };
    ::System::Boolean get_WebActivityHasNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYHASNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYHASNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WebActivityHasNotice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WebActivityHasNotice { static constexpr ::std::uintptr_t rva = 0xD8DA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WebActivityHasNotice"; using Fn = Fn_set_WebActivityHasNotice; };
    ::System::Void set_WebActivityHasNotice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_SET_WEBACTIVITYHASNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_SET_WEBACTIVITYHASNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_SDKWebActivityAll = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SDKWebActivityAll { static constexpr ::std::uintptr_t rva = 0xD8DA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SDKWebActivityAll"; using Fn = Fn_get_u_SDKWebActivityAll; };
    ::System::UInt32 get_u_SDKWebActivityAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKWEBACTIVITYALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_SDKWEBACTIVITYALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarDeliverHasNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDeliverHasNotice { static constexpr ::std::uintptr_t rva = 0xD8D9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDeliverHasNotice"; using Fn = Fn_get_AvatarDeliverHasNotice; };
    ::System::Boolean get_AvatarDeliverHasNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarDeliverHasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDeliverHasReward { static constexpr ::std::uintptr_t rva = 0xD8DA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDeliverHasReward"; using Fn = Fn_get_AvatarDeliverHasReward; };
    ::System::Boolean get_AvatarDeliverHasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionRedDotFilter) == 0x18, "AnniversaryCollectionRedDotFilter size mismatch");
static_assert(offsetof(AnniversaryCollectionRedDotFilter, m_BookActivityHasNoGacha) == 0x10, "AnniversaryCollectionRedDotFilter.m_BookActivityHasNoGacha offset mismatch");
static_assert(offsetof(AnniversaryCollectionRedDotFilter, m_WebActivityHasNotice_k_u_BackingField) == 0x11, "AnniversaryCollectionRedDotFilter.m_WebActivityHasNotice_k_u_BackingField offset mismatch");
static_assert(offsetof(AnniversaryCollectionRedDotFilter, m_BookActivityCanClaim) == 0x12, "AnniversaryCollectionRedDotFilter.m_BookActivityCanClaim offset mismatch");
static_assert(offsetof(AnniversaryCollectionRedDotFilter, m_BookActivityHasMissionProgressHint) == 0x13, "AnniversaryCollectionRedDotFilter.m_BookActivityHasMissionProgressHint offset mismatch");
static_assert(offsetof(AnniversaryCollectionRedDotFilter, m_BookActivityHasAdressHint) == 0x14, "AnniversaryCollectionRedDotFilter.m_BookActivityHasAdressHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
