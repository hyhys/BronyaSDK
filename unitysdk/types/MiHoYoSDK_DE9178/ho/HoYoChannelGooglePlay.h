#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannel.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEA240)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEFB2C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEF8460)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_USEHOYOCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEF8470)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_INIT_OFFSET UNITYSDK_OFFSET(0x1DEF8480)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHANGESUBCHANNELTOOFFICAL_OFFSET UNITYSDK_OFFSET(0x1DEF8860)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DEF89F0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_RESPONDPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DEF94D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x1DEF92C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DEDB750)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCACHEDPRODUCT_OFFSET UNITYSDK_OFFSET(0x1DEFA050)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ISPRICECACHED_OFFSET UNITYSDK_OFFSET(0x1DEFA1A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_TRYGETPRODUCT_OFFSET UNITYSDK_OFFSET(0x1DEFA2C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CACHEPRODUCT_OFFSET UNITYSDK_OFFSET(0x1DEFA3D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PAY_OFFSET UNITYSDK_OFFSET(0x1DEFA4E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x1DEFAFC0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PRODUCTS_OFFSET UNITYSDK_OFFSET(0x1DEFB1A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKOUT_OFFSET UNITYSDK_OFFSET(0x1DEFB1D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CONSUME_OFFSET UNITYSDK_OFFSET(0x1DEFB200)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPURCHASES_OFFSET UNITYSDK_OFFSET(0x1DEFB230)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOG_OFFSET UNITYSDK_OFFSET(0x1DEFB260)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DEFB270)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETDEFAULTBODY_OFFSET UNITYSDK_OFFSET(0x1DEF8940)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelGooglePlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8660u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__payManager = 0x10u;
    static constexpr ::std::size_t kField__isChannelDllAvailable = 0x18u;
    static constexpr ::std::uint32_t kStatic__productDataMapCache = 0x4B70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEEA240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DEFB2C0u;
    static constexpr ::std::uintptr_t kRva_GetChannel = 0x1DEF8460u;
    static constexpr int kSlot_GetChannel = 5;
    static constexpr ::std::uintptr_t kRva_UseHoYoChannel = 0x1DEF8470u;
    static constexpr int kSlot_UseHoYoChannel = 6;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DEF8480u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_ChangeSubChannelToOffical = 0x1DEF8860u;
    static constexpr ::std::uintptr_t kRva_GetProductList = 0x1DEF89F0u;
    static constexpr int kSlot_GetProductList = 8;
    static constexpr ::std::uintptr_t kRva_RespondProductList = 0x1DEF94D0u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListError = 0x1DEF92C0u;
    static constexpr ::std::uintptr_t kRva_QueryProducts = 0x1DEDB750u;
    static constexpr ::std::uintptr_t kRva_GetCachedProduct = 0x1DEFA050u;
    static constexpr ::std::uintptr_t kRva_IsPriceCached = 0x1DEFA1A0u;
    static constexpr ::std::uintptr_t kRva_TryGetProduct = 0x1DEFA2C0u;
    static constexpr ::std::uintptr_t kRva_CacheProduct = 0x1DEFA3D0u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DEFA4E0u;
    static constexpr int kSlot_Pay = 9;
    static constexpr ::std::uintptr_t kRva_CheckEntitlements = 0x1DEFAFC0u;
    static constexpr int kSlot_CheckEntitlements = 10;
    static constexpr ::std::uintptr_t kRva_Products = 0x1DEFB1A0u;
    static constexpr ::std::uintptr_t kRva_Checkout = 0x1DEFB1D0u;
    static constexpr ::std::uintptr_t kRva_Consume = 0x1DEFB200u;
    static constexpr ::std::uintptr_t kRva_QueryPurchases = 0x1DEFB230u;
    static constexpr ::std::uintptr_t kRva_Log = 0x1DEFB260u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DEFB270u;
    static constexpr int kSlot_Login = 12;
    static constexpr ::std::uintptr_t kRva_GetDefaultBody = 0x1DEF8940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelGooglePlay_TypeDefinitionIndex = 8660u;
#pragma pack(push, 1)
class HoYoChannelGooglePlay : public ::MiHoYo::SDK::PC::OS::HoYoChannel {
public:
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay__u_u_c_u_DisplayClass6_0;
    using u_u_c = ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass9_1 = ::MiHoYo::SDK::PC::OS::HoYoChannelGooglePlay__u_u_c_u_DisplayClass9_1;
    ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay* _payManager; // 0x10
    ::System::Boolean _isChannelDllAvailable; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>** StaticGet__productDataMapCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelGooglePlay_TypeDefinitionIndex, 0x4B70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEEA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DEFB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetChannel = ::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*);
    struct Hook_GetChannel { static constexpr ::std::uintptr_t rva = 0x1DEF8460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetChannel"; using Fn = Fn_GetChannel; };
    ::MiHoYo::SDK::SubChannelType GetChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::SubChannelType CallVirtual_GetChannel() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::SubChannelType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseHoYoChannel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseHoYoChannel { static constexpr ::std::uintptr_t rva = 0x1DEF8470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseHoYoChannel"; using Fn = Fn_UseHoYoChannel; };
    ::System::Boolean UseHoYoChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_USEHOYOCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_USEHOYOCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseHoYoChannel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Init = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DEF8480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Boolean Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_INIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ChangeSubChannelToOffical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChangeSubChannelToOffical { static constexpr ::std::uintptr_t rva = 0x1DEF8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSubChannelToOffical"; using Fn = Fn_ChangeSubChannelToOffical; };
    ::System::Void ChangeSubChannelToOffical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHANGESUBCHANNELTOOFFICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHANGESUBCHANNELTOOFFICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProductList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProductList { static constexpr ::std::uintptr_t rva = 0x1DEF89F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetProductList"; using Fn = Fn_GetProductList; };
    ::System::Void GetProductList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetProductList(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_RespondProductList = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RespondProductList { static constexpr ::std::uintptr_t rva = 0x1DEF94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RespondProductList"; using Fn = Fn_RespondProductList; };
    ::System::Void RespondProductList(::MiHoYo::SDK::JSONArray* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_RESPONDPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_RESPONDPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetProductListError = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetProductListError { static constexpr ::std::uintptr_t rva = 0x1DEF92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListError"; using Fn = Fn_OnGetProductListError; };
    ::System::Void OnGetProductListError(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ONGETPRODUCTLISTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ONGETPRODUCTLISTERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_QueryProducts = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_QueryProducts { static constexpr ::std::uintptr_t rva = 0x1DEDB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryProducts"; using Fn = Fn_QueryProducts; };
    ::System::Void QueryProducts(::Il2CppArray<::System::String*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPRODUCTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCachedProduct = ::MiHoYo::SDK::PC::OS::ProductData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCachedProduct { static constexpr ::std::uintptr_t rva = 0x1DEFA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedProduct"; using Fn = Fn_GetCachedProduct; };
    ::MiHoYo::SDK::PC::OS::ProductData* GetCachedProduct(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCACHEDPRODUCT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::ProductData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCACHEDPRODUCT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPriceCached = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPriceCached { static constexpr ::std::uintptr_t rva = 0x1DEFA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPriceCached"; using Fn = Fn_IsPriceCached; };
    static ::System::Boolean IsPriceCached(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ISPRICECACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ISPRICECACHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetProduct = ::System::Boolean (*)(void*, ::System::String*, ::MiHoYo::SDK::PC::OS::ProductData**, const ::MethodInfo*);
    struct Hook_TryGetProduct { static constexpr ::std::uintptr_t rva = 0x1DEFA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetProduct"; using Fn = Fn_TryGetProduct; };
    ::System::Boolean TryGetProduct(::System::String* a1, ::MiHoYo::SDK::PC::OS::ProductData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_TRYGETPRODUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::MiHoYo::SDK::PC::OS::ProductData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_TRYGETPRODUCT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CacheProduct = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::ProductData*, const ::MethodInfo*);
    struct Hook_CacheProduct { static constexpr ::std::uintptr_t rva = 0x1DEFA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheProduct"; using Fn = Fn_CacheProduct; };
    ::System::Void CacheProduct(::MiHoYo::SDK::PC::OS::ProductData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CACHEPRODUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::ProductData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CACHEPRODUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DEFA4E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Pay(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_CheckEntitlements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckEntitlements { static constexpr ::std::uintptr_t rva = 0x1DEFAFC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CheckEntitlements"; using Fn = Fn_CheckEntitlements; };
    ::System::Void CheckEntitlements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckEntitlements() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Products = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Products { static constexpr ::std::uintptr_t rva = 0x1DEFB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Products"; using Fn = Fn_Products; };
    ::System::Void Products(::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PRODUCTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PRODUCTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Checkout = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Checkout { static constexpr ::std::uintptr_t rva = 0x1DEFB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Checkout"; using Fn = Fn_Checkout; };
    ::System::Void Checkout(::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKOUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Consume = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Consume { static constexpr ::std::uintptr_t rva = 0x1DEFB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Consume"; using Fn = Fn_Consume; };
    ::System::Void Consume(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CONSUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CONSUME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_QueryPurchases = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_QueryPurchases { static constexpr ::std::uintptr_t rva = 0x1DEFB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryPurchases"; using Fn = Fn_QueryPurchases; };
    ::System::Void QueryPurchases(::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPURCHASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPURCHASES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Log = ::System::Void (*)(void*, ::MiHoYo::SDK::KibanaLogLevel, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0x1DEFB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    ::System::Void Log(::MiHoYo::SDK::KibanaLogLevel a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::KibanaLogLevel, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DEFB270u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Login(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetDefaultBody = ::MiHoYo::SDK::JSONObject* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultBody { static constexpr ::std::uintptr_t rva = 0x1DEF8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultBody"; using Fn = Fn_GetDefaultBody; };
    static ::MiHoYo::SDK::JSONObject* GetDefaultBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETDEFAULTBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETDEFAULTBODY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelGooglePlay) == 0x20, "HoYoChannelGooglePlay size mismatch");
static_assert(offsetof(HoYoChannelGooglePlay, _payManager) == 0x10, "HoYoChannelGooglePlay._payManager offset mismatch");
static_assert(offsetof(HoYoChannelGooglePlay, _isChannelDllAvailable) == 0x18, "HoYoChannelGooglePlay._isChannelDllAvailable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
