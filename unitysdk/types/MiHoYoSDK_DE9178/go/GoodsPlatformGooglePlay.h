#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1DED8560)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOOGLEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1DED8C80)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RESPONDGOOGLE_OFFSET UNITYSDK_OFFSET(0x1DED8A20)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTGOOGLE_OFFSET UNITYSDK_OFFSET(0x1DED8EC0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_ERRORCODEMAPPINGGOOGLE_OFFSET UNITYSDK_OFFSET(0x1DED8E90)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_EXCHANGEGOOGLESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1DED9120)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_MERGEGOOGLESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1DEDA960)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEPLAYAMOUNT_OFFSET UNITYSDK_OFFSET(0x1DEDB960)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_FINDGOOGLEPRODUCT_OFFSET UNITYSDK_OFFSET(0x1DEDB920)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GETGOOGLEQUERYIDS_OFFSET UNITYSDK_OFFSET(0x1DED98C0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTUNREASONABLEDISCOUNT_OFFSET UNITYSDK_OFFSET(0x1DEDA040)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_UNREASONABLEDISCOUNTREASON_OFFSET UNITYSDK_OFFSET(0x1DEDBA50)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GoodsPlatformGooglePlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8807u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RetrieveGoodsList = 0x1DED8560u;
    static constexpr ::std::uintptr_t kRva_RetrieveGoogleGoodsList = 0x1DED8C80u;
    static constexpr ::std::uintptr_t kRva_RespondGoogle = 0x1DED8A20u;
    static constexpr ::std::uintptr_t kRva_ReportGoogle = 0x1DED8EC0u;
    static constexpr ::std::uintptr_t kRva_ErrorCodeMappingGoogle = 0x1DED8E90u;
    static constexpr ::std::uintptr_t kRva_ExchangeGoogleStoreItemInfo = 0x1DED9120u;
    static constexpr ::std::uintptr_t kRva_MergeGoogleStoreItemInfo = 0x1DEDA960u;
    static constexpr ::std::uintptr_t kRva_GooglePlayAmount = 0x1DEDB960u;
    static constexpr ::std::uintptr_t kRva_FindGoogleProduct = 0x1DEDB920u;
    static constexpr ::std::uintptr_t kRva_GetGoogleQueryIds = 0x1DED98C0u;
    static constexpr ::std::uintptr_t kRva_ReportUnreasonableDiscount = 0x1DEDA040u;
    static constexpr ::std::uintptr_t kRva_UnreasonableDiscountReason = 0x1DEDBA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformGooglePlay_TypeDefinitionIndex = 8807u;
#pragma pack(push, 1)
class GoodsPlatformGooglePlay : public ::Il2CppObject {
public:
    using GoogleExchangeCallback = ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__GoogleExchangeCallback;
    using u_u_c_u_DisplayClass2_0 = ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass8_1 = ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_1;
    using u_u_c = ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RetrieveGoodsList = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RetrieveGoodsList { static constexpr ::std::uintptr_t rva = 0x1DED8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetrieveGoodsList"; using Fn = Fn_RetrieveGoodsList; };
    static ::System::Void RetrieveGoodsList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOODSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOODSLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RetrieveGoogleGoodsList = ::System::Void (*)(::System::Int32, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::JSONObject*, ::System::Int64, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RetrieveGoogleGoodsList { static constexpr ::std::uintptr_t rva = 0x1DED8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetrieveGoogleGoodsList"; using Fn = Fn_RetrieveGoogleGoodsList; };
    static ::System::Void RetrieveGoogleGoodsList(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3, ::MiHoYo::SDK::JSONObject* a4, ::System::Int64 a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOOGLEGOODSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::JSONObject*, ::System::Int64, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOOGLEGOODSLIST_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RespondGoogle = ::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*);
    struct Hook_RespondGoogle { static constexpr ::std::uintptr_t rva = 0x1DED8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RespondGoogle"; using Fn = Fn_RespondGoogle; };
    static ::System::Void RespondGoogle(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, ::MiHoYo::SDK::JSONObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RESPONDGOOGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RESPONDGOOGLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReportGoogle = ::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_ReportGoogle { static constexpr ::std::uintptr_t rva = 0x1DED8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportGoogle"; using Fn = Fn_ReportGoogle; };
    static ::System::Void ReportGoogle(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int64 a4, ::System::Int64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTGOOGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTGOOGLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ErrorCodeMappingGoogle = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ErrorCodeMappingGoogle { static constexpr ::std::uintptr_t rva = 0x1DED8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ErrorCodeMappingGoogle"; using Fn = Fn_ErrorCodeMappingGoogle; };
    static ::System::Int32 ErrorCodeMappingGoogle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_ERRORCODEMAPPINGGOOGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_ERRORCODEMAPPINGGOOGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExchangeGoogleStoreItemInfo = ::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__GoogleExchangeCallback*, const ::MethodInfo*);
    struct Hook_ExchangeGoogleStoreItemInfo { static constexpr ::std::uintptr_t rva = 0x1DED9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeGoogleStoreItemInfo"; using Fn = Fn_ExchangeGoogleStoreItemInfo; };
    static ::System::Void ExchangeGoogleStoreItemInfo(::MiHoYo::SDK::JSONArray* a1, ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__GoogleExchangeCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_EXCHANGEGOOGLESTOREITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__GoogleExchangeCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_EXCHANGEGOOGLESTOREITEMINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MergeGoogleStoreItemInfo = ::MiHoYo::SDK::JSONArray* (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MergeGoogleStoreItemInfo { static constexpr ::std::uintptr_t rva = 0x1DEDA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeGoogleStoreItemInfo"; using Fn = Fn_MergeGoogleStoreItemInfo; };
    static ::MiHoYo::SDK::JSONArray* MergeGoogleStoreItemInfo(::MiHoYo::SDK::JSONArray* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_MERGEGOOGLESTOREITEMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONArray* (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_MERGEGOOGLESTOREITEMINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GooglePlayAmount = ::System::String* (*)(::MiHoYo::SDK::PC::OS::ProductData*, const ::MethodInfo*);
    struct Hook_GooglePlayAmount { static constexpr ::std::uintptr_t rva = 0x1DEDB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GooglePlayAmount"; using Fn = Fn_GooglePlayAmount; };
    static ::System::String* GooglePlayAmount(::MiHoYo::SDK::PC::OS::ProductData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEPLAYAMOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::PC::OS::ProductData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEPLAYAMOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindGoogleProduct = ::MiHoYo::SDK::PC::OS::ProductData* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindGoogleProduct { static constexpr ::std::uintptr_t rva = 0x1DEDB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindGoogleProduct"; using Fn = Fn_FindGoogleProduct; };
    static ::MiHoYo::SDK::PC::OS::ProductData* FindGoogleProduct(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_FINDGOOGLEPRODUCT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::ProductData* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_FINDGOOGLEPRODUCT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGoogleQueryIds = ::Il2CppArray<::System::String*>* (*)(::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_GetGoogleQueryIds { static constexpr ::std::uintptr_t rva = 0x1DED98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoogleQueryIds"; using Fn = Fn_GetGoogleQueryIds; };
    static ::Il2CppArray<::System::String*>* GetGoogleQueryIds(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GETGOOGLEQUERYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GETGOOGLEQUERYIDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReportUnreasonableDiscount = ::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReportUnreasonableDiscount { static constexpr ::std::uintptr_t rva = 0x1DEDA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportUnreasonableDiscount"; using Fn = Fn_ReportUnreasonableDiscount; };
    static ::System::Void ReportUnreasonableDiscount(::MiHoYo::SDK::JSONArray* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTUNREASONABLEDISCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONArray*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTUNREASONABLEDISCOUNT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnreasonableDiscountReason = ::System::String* (*)(::MiHoYo::SDK::PC::OS::ProductData*, ::MiHoYo::SDK::PC::OS::ProductData*, const ::MethodInfo*);
    struct Hook_UnreasonableDiscountReason { static constexpr ::std::uintptr_t rva = 0x1DEDBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnreasonableDiscountReason"; using Fn = Fn_UnreasonableDiscountReason; };
    static ::System::String* UnreasonableDiscountReason(::MiHoYo::SDK::PC::OS::ProductData* a1, ::MiHoYo::SDK::PC::OS::ProductData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_UNREASONABLEDISCOUNTREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::PC::OS::ProductData*, ::MiHoYo::SDK::PC::OS::ProductData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_UNREASONABLEDISCOUNTREASON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformGooglePlay) == 0x10, "GoodsPlatformGooglePlay size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
