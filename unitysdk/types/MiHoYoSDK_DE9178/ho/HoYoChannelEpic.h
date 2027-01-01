#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannel.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEA380)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEF69B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEF2C80)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_USEHOYOCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEF2C90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_INIT_OFFSET UNITYSDK_OFFSET(0x1DEF2CA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLOCALPARAMS_OFFSET UNITYSDK_OFFSET(0x1DEF3880)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLAUNCHPARAMS_OFFSET UNITYSDK_OFFSET(0x1DEF3A20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAUTHSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x1DEF4270)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DEF4300)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CACHEPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DEF5320)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DEF4A50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_FINDCACHEDPRODUCT_OFFSET UNITYSDK_OFFSET(0x1DEF56C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x1DEF48E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_PAY_OFFSET UNITYSDK_OFFSET(0x1DEF59C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_EXECUTECHECKOUT_OFFSET UNITYSDK_OFFSET(0x1DEF6340)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DEF64E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYCANCEL_OFFSET UNITYSDK_OFFSET(0x1DEF6650)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYFAIL_OFFSET UNITYSDK_OFFSET(0x1DEF61D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x1DEF67D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETUSERID_OFFSET UNITYSDK_OFFSET(0x1DEF6890)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DEF68B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x1DEF69A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHANGESUBCHANNELTOOFFICAL_OFFSET UNITYSDK_OFFSET(0x1DEF3940)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_APPENDIFMISMATCH_OFFSET UNITYSDK_OFFSET(0x1DEF40C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_INIT_B_9_0_OFFSET UNITYSDK_OFFSET(0x1DEF6A50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKENTITLEMENTS_B_23_0_OFFSET UNITYSDK_OFFSET(0x1DEF6B10)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelEpic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8605u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__accountId = 0x10u;
    static constexpr ::std::size_t kField__actionPayCallback = 0x18u;
    static constexpr ::std::size_t kField__isChannelDllAvailable = 0x20u;
    static constexpr ::std::size_t kField__isPaying = 0x21u;
    static constexpr ::std::size_t kField_hasInit = 0x22u;
    static constexpr ::std::uint32_t kStatic__offerIdToEntitlementName = 0x3AF0u;
    static constexpr ::std::uint32_t kStatic__productDataMapCache = 0x3AF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEEA380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DEF69B0u;
    static constexpr ::std::uintptr_t kRva_GetChannel = 0x1DEF2C80u;
    static constexpr int kSlot_GetChannel = 5;
    static constexpr ::std::uintptr_t kRva_UseHoYoChannel = 0x1DEF2C90u;
    static constexpr int kSlot_UseHoYoChannel = 6;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DEF2CA0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_CheckLocalParams = 0x1DEF3880u;
    static constexpr ::std::uintptr_t kRva_CheckLaunchParams = 0x1DEF3A20u;
    static constexpr ::std::uintptr_t kRva_OnAuthStatusChanged = 0x1DEF4270u;
    static constexpr int kSlot_OnAuthStatusChanged = 17;
    static constexpr ::std::uintptr_t kRva_GetProductList = 0x1DEF4300u;
    static constexpr int kSlot_GetProductList = 8;
    static constexpr ::std::uintptr_t kRva_CacheProducts = 0x1DEF5320u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListSuccess = 0x1DEF4A50u;
    static constexpr ::std::uintptr_t kRva_FindCachedProduct = 0x1DEF56C0u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListError = 0x1DEF48E0u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DEF59C0u;
    static constexpr int kSlot_Pay = 9;
    static constexpr ::std::uintptr_t kRva_ExecuteCheckout = 0x1DEF6340u;
    static constexpr ::std::uintptr_t kRva_OnPaySuccess = 0x1DEF64E0u;
    static constexpr ::std::uintptr_t kRva_OnPayCancel = 0x1DEF6650u;
    static constexpr ::std::uintptr_t kRva_OnPayFail = 0x1DEF61D0u;
    static constexpr ::std::uintptr_t kRva_CheckEntitlements = 0x1DEF67D0u;
    static constexpr int kSlot_CheckEntitlements = 10;
    static constexpr ::std::uintptr_t kRva_GetUserId = 0x1DEF6890u;
    static constexpr int kSlot_GetUserId = 14;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DEF68B0u;
    static constexpr int kSlot_Login = 12;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0x1DEF69A0u;
    static constexpr int kSlot_OnApplicationQuit = 18;
    static constexpr ::std::uintptr_t kRva_ChangeSubChannelToOffical = 0x1DEF3940u;
    static constexpr ::std::uintptr_t kRva_AppendIfMismatch = 0x1DEF40C0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_9_0 = 0x1DEF6A50u;
    static constexpr ::std::uintptr_t kRva_m_CheckEntitlements_b_u_23_0 = 0x1DEF6B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelEpic_TypeDefinitionIndex = 8605u;
#pragma pack(push, 1)
class HoYoChannelEpic : public ::MiHoYo::SDK::PC::OS::HoYoChannel {
public:
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelEpic__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelEpic__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass18_1 = ::MiHoYo::SDK::PC::OS::HoYoChannelEpic__u_u_c_u_DisplayClass18_1;
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelEpic__u_u_c_u_DisplayClass19_0;
    using u_u_c = ::MiHoYo::SDK::PC::OS::HoYoChannelEpic__u_u_c;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelEpic__u_u_c_u_DisplayClass25_0;
    ::System::String* _accountId; // 0x10
    ::Il2CppObject* _actionPayCallback; // 0x18
    ::System::Boolean _isChannelDllAvailable; // 0x20
    ::System::Boolean _isPaying; // 0x21
    ::System::Boolean hasInit; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet__offerIdToEntitlementName() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelEpic_TypeDefinitionIndex, 0x3AF0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>** StaticGet__productDataMapCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelEpic_TypeDefinitionIndex, 0x3AF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEEA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DEF69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetChannel = ::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*);
    struct Hook_GetChannel { static constexpr ::std::uintptr_t rva = 0x1DEF2C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetChannel"; using Fn = Fn_GetChannel; };
    ::MiHoYo::SDK::SubChannelType GetChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::SubChannelType CallVirtual_GetChannel() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::SubChannelType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseHoYoChannel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseHoYoChannel { static constexpr ::std::uintptr_t rva = 0x1DEF2C90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseHoYoChannel"; using Fn = Fn_UseHoYoChannel; };
    ::System::Boolean UseHoYoChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_USEHOYOCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_USEHOYOCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseHoYoChannel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Init = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DEF2CA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Boolean Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_INIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CheckLocalParams = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckLocalParams { static constexpr ::std::uintptr_t rva = 0x1DEF3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLocalParams"; using Fn = Fn_CheckLocalParams; };
    ::System::Boolean CheckLocalParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLOCALPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLOCALPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckLaunchParams = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckLaunchParams { static constexpr ::std::uintptr_t rva = 0x1DEF3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLaunchParams"; using Fn = Fn_CheckLaunchParams; };
    ::System::Boolean CheckLaunchParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLAUNCHPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLAUNCHPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAuthStatusChanged = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*, const ::MethodInfo*);
    struct Hook_OnAuthStatusChanged { static constexpr ::std::uintptr_t rva = 0x1DEF4270u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnAuthStatusChanged"; using Fn = Fn_OnAuthStatusChanged; };
    ::System::Void OnAuthStatusChanged(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAUTHSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAUTHSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAuthStatusChanged(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_GetProductList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProductList { static constexpr ::std::uintptr_t rva = 0x1DEF4300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetProductList"; using Fn = Fn_GetProductList; };
    ::System::Void GetProductList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetProductList(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_CacheProducts = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*, const ::MethodInfo*);
    struct Hook_CacheProducts { static constexpr ::std::uintptr_t rva = 0x1DEF5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheProducts"; using Fn = Fn_CacheProducts; };
    ::System::Void CacheProducts(::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CACHEPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CACHEPRODUCTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetProductListSuccess = ::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_OnGetProductListSuccess { static constexpr ::std::uintptr_t rva = 0x1DEF4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListSuccess"; using Fn = Fn_OnGetProductListSuccess; };
    ::System::Void OnGetProductListSuccess(::Il2CppObject* a1, ::MiHoYo::SDK::JSONArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTSUCCESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindCachedProduct = ::MiHoYo::SDK::PC::OS::ProductData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindCachedProduct { static constexpr ::std::uintptr_t rva = 0x1DEF56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCachedProduct"; using Fn = Fn_FindCachedProduct; };
    ::MiHoYo::SDK::PC::OS::ProductData* FindCachedProduct(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_FINDCACHEDPRODUCT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::ProductData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_FINDCACHEDPRODUCT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetProductListError = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetProductListError { static constexpr ::std::uintptr_t rva = 0x1DEF48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListError"; using Fn = Fn_OnGetProductListError; };
    ::System::Void OnGetProductListError(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DEF59C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Pay(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_ExecuteCheckout = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::EpicPayInfo*, const ::MethodInfo*);
    struct Hook_ExecuteCheckout { static constexpr ::std::uintptr_t rva = 0x1DEF6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCheckout"; using Fn = Fn_ExecuteCheckout; };
    ::System::Void ExecuteCheckout(::MiHoYo::SDK::PC::OS::EpicPayInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_EXECUTECHECKOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::EpicPayInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_EXECUTECHECKOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPaySuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPaySuccess { static constexpr ::std::uintptr_t rva = 0x1DEF64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPaySuccess"; using Fn = Fn_OnPaySuccess; };
    ::System::Void OnPaySuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPayCancel { static constexpr ::std::uintptr_t rva = 0x1DEF6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCancel"; using Fn = Fn_OnPayCancel; };
    ::System::Void OnPayCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPayFail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPayFail { static constexpr ::std::uintptr_t rva = 0x1DEF61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayFail"; using Fn = Fn_OnPayFail; };
    ::System::Void OnPayFail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYFAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckEntitlements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckEntitlements { static constexpr ::std::uintptr_t rva = 0x1DEF67D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CheckEntitlements"; using Fn = Fn_CheckEntitlements; };
    ::System::Void CheckEntitlements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKENTITLEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKENTITLEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckEntitlements() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetUserId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserId { static constexpr ::std::uintptr_t rva = 0x1DEF6890u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetUserId"; using Fn = Fn_GetUserId; };
    ::System::String* GetUserId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETUSERID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETUSERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUserId() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DEF68B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Login(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0x1DEF69A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnApplicationQuit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ChangeSubChannelToOffical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChangeSubChannelToOffical { static constexpr ::std::uintptr_t rva = 0x1DEF3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSubChannelToOffical"; using Fn = Fn_ChangeSubChannelToOffical; };
    ::System::Void ChangeSubChannelToOffical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHANGESUBCHANNELTOOFFICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHANGESUBCHANNELTOOFFICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendIfMismatch = ::System::Void (*)(::Il2CppList<::System::String*>*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendIfMismatch { static constexpr ::std::uintptr_t rva = 0x1DEF40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendIfMismatch"; using Fn = Fn_AppendIfMismatch; };
    static ::System::Void AppendIfMismatch(::Il2CppList<::System::String*>* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_APPENDIFMISMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::String*>*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_APPENDIFMISMATCH_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_Init_b_u_9_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1DEF6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__9_0"; using Fn = Fn_m_Init_b_u_9_0; };
    ::System::Void m_Init_b_u_9_0(::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_INIT_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_INIT_B_9_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckEntitlements_b_u_23_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult*, const ::MethodInfo*);
    struct Hook_m_CheckEntitlements_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x1DEF6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckEntitlements>b__23_0"; using Fn = Fn_m_CheckEntitlements_b_u_23_0; };
    ::System::Void m_CheckEntitlements_b_u_23_0(::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKENTITLEMENTS_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKENTITLEMENTS_B_23_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelEpic) == 0x28, "HoYoChannelEpic size mismatch");
static_assert(offsetof(HoYoChannelEpic, _accountId) == 0x10, "HoYoChannelEpic._accountId offset mismatch");
static_assert(offsetof(HoYoChannelEpic, _actionPayCallback) == 0x18, "HoYoChannelEpic._actionPayCallback offset mismatch");
static_assert(offsetof(HoYoChannelEpic, _isChannelDllAvailable) == 0x20, "HoYoChannelEpic._isChannelDllAvailable offset mismatch");
static_assert(offsetof(HoYoChannelEpic, _isPaying) == 0x21, "HoYoChannelEpic._isPaying offset mismatch");
static_assert(offsetof(HoYoChannelEpic, hasInit) == 0x22, "HoYoChannelEpic.hasInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
