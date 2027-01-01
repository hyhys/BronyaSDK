#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBDE6F0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBDE700)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_GETTHIRDPARTYSTORENAME_OFFSET UNITYSDK_OFFSET(0x1DBD7C20)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1DBDA780)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGESONYSTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1DBDD790)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGECXSTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1DBDD960)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGEEPICSTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1DBDD9A0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGECLOUDGAMESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1DBDD9E0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_GETGOODSIDLIST_OFFSET UNITYSDK_OFFSET(0x1DBDE3F0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_GETGOODSWITHNODISCOUNTIDS_OFFSET UNITYSDK_OFFSET(0x1DBDDA30)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct ThirdpartyStore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8966u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_idMapToNoDiscountIds = 0x3C110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBDE6F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBDE700u;
    static constexpr ::std::uintptr_t kRva_GetThirdpartyStoreName = 0x1DBD7C20u;
    static constexpr ::std::uintptr_t kRva_ExchangeStoreItemInfo = 0x1DBDA780u;
    static constexpr ::std::uintptr_t kRva_ExchangeSonyStoreItemInfo = 0x1DBDD790u;
    static constexpr ::std::uintptr_t kRva_ExchangeCXStoreItemInfo = 0x1DBDD960u;
    static constexpr ::std::uintptr_t kRva_ExchangeEpicStoreItemInfo = 0x1DBDD9A0u;
    static constexpr ::std::uintptr_t kRva_ExchangeCloudGameStoreItemInfo = 0x1DBDD9E0u;
    static constexpr ::std::uintptr_t kRva_GetGoodsIdList = 0x1DBDE3F0u;
    static constexpr ::std::uintptr_t kRva_GetGoodsWithNoDiscountIds = 0x1DBDDA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdpartyStore_TypeDefinitionIndex = 8966u;
#pragma pack(push, 1)
class ThirdpartyStore : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::Base::GoodsPlatform::ThirdpartyStore__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass16_1 = ::MiHoYo::SDK::Base::GoodsPlatform::ThirdpartyStore__u_u_c_u_DisplayClass16_1;
    using u_u_c_u_DisplayClass16_2 = ::MiHoYo::SDK::Base::GoodsPlatform::ThirdpartyStore__u_u_c_u_DisplayClass16_2;
    using u_u_c = ::MiHoYo::SDK::Base::GoodsPlatform::ThirdpartyStore__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_idMapToNoDiscountIds() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ThirdpartyStore_TypeDefinitionIndex, 0x3C110u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBDE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBDE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetThirdpartyStoreName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetThirdpartyStoreName { static constexpr ::std::uintptr_t rva = 0x1DBD7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThirdpartyStoreName"; using Fn = Fn_GetThirdpartyStoreName; };
    static ::System::String* GetThirdpartyStoreName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_GETTHIRDPARTYSTORENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_GETTHIRDPARTYSTORENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ExchangeStoreItemInfo = ::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExchangeStoreItemInfo { static constexpr ::std::uintptr_t rva = 0x1DBDA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeStoreItemInfo"; using Fn = Fn_ExchangeStoreItemInfo; };
    static ::System::Void ExchangeStoreItemInfo(::MiHoYo::SDK::JSONArray* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGESTOREITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGESTOREITEMINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExchangeSonyStoreItemInfo = ::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExchangeSonyStoreItemInfo { static constexpr ::std::uintptr_t rva = 0x1DBDD790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeSonyStoreItemInfo"; using Fn = Fn_ExchangeSonyStoreItemInfo; };
    static ::System::Void ExchangeSonyStoreItemInfo(::MiHoYo::SDK::JSONArray* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGESONYSTOREITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGESONYSTOREITEMINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExchangeCXStoreItemInfo = ::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExchangeCXStoreItemInfo { static constexpr ::std::uintptr_t rva = 0x1DBDD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeCXStoreItemInfo"; using Fn = Fn_ExchangeCXStoreItemInfo; };
    static ::System::Void ExchangeCXStoreItemInfo(::MiHoYo::SDK::JSONArray* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGECXSTOREITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGECXSTOREITEMINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExchangeEpicStoreItemInfo = ::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExchangeEpicStoreItemInfo { static constexpr ::std::uintptr_t rva = 0x1DBDD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeEpicStoreItemInfo"; using Fn = Fn_ExchangeEpicStoreItemInfo; };
    static ::System::Void ExchangeEpicStoreItemInfo(::MiHoYo::SDK::JSONArray* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGEEPICSTOREITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGEEPICSTOREITEMINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ExchangeCloudGameStoreItemInfo = ::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExchangeCloudGameStoreItemInfo { static constexpr ::std::uintptr_t rva = 0x1DBDD9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeCloudGameStoreItemInfo"; using Fn = Fn_ExchangeCloudGameStoreItemInfo; };
    static ::System::Void ExchangeCloudGameStoreItemInfo(::MiHoYo::SDK::JSONArray* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGECLOUDGAMESTOREITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_EXCHANGECLOUDGAMESTOREITEMINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGoodsIdList = ::Il2CppArray<::System::String*>* (*)(::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_GetGoodsIdList { static constexpr ::std::uintptr_t rva = 0x1DBDE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodsIdList"; using Fn = Fn_GetGoodsIdList; };
    static ::Il2CppArray<::System::String*>* GetGoodsIdList(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_GETGOODSIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_GETGOODSIDLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGoodsWithNoDiscountIds = ::Il2CppArray<::System::String*>* (*)(::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_GetGoodsWithNoDiscountIds { static constexpr ::std::uintptr_t rva = 0x1DBDDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodsWithNoDiscountIds"; using Fn = Fn_GetGoodsWithNoDiscountIds; };
    static ::Il2CppArray<::System::String*>* GetGoodsWithNoDiscountIds(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_GETGOODSWITHNODISCOUNTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_GETGOODSWITHNODISCOUNTIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdpartyStore) == 0x10, "ThirdpartyStore size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
