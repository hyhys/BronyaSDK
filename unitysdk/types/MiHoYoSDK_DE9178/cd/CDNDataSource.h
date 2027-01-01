#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD84B0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1DBD74F0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTALLSONYPRODUCTID_OFFSET UNITYSDK_OFFSET(0x1DBD7DF0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_FILTERGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1DBD8000)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct CDNDataSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD84B0u;
    static constexpr ::std::uintptr_t kRva_RequestGoodsList = 0x1DBD74F0u;
    static constexpr ::std::uintptr_t kRva_RequestAllSonyProductID = 0x1DBD7DF0u;
    static constexpr ::std::uintptr_t kRva_FilterGoodsList = 0x1DBD8000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDNDataSource_TypeDefinitionIndex = 8953u;
#pragma pack(push, 1)
class CDNDataSource : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::MiHoYo::SDK::Base::GoodsPlatform::CDNDataSource__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::Base::GoodsPlatform::CDNDataSource__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::Base::GoodsPlatform::CDNDataSource__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestGoodsList = ::System::Void (*)(::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestGoodsList { static constexpr ::std::uintptr_t rva = 0x1DBD74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGoodsList"; using Fn = Fn_RequestGoodsList; };
    static ::System::Void RequestGoodsList(::MiHoYo::SDK::JSONObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTGOODSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTGOODSLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RequestAllSonyProductID = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestAllSonyProductID { static constexpr ::std::uintptr_t rva = 0x1DBD7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAllSonyProductID"; using Fn = Fn_RequestAllSonyProductID; };
    static ::System::Void RequestAllSonyProductID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTALLSONYPRODUCTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_REQUESTALLSONYPRODUCTID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FilterGoodsList = ::MiHoYo::SDK::JSONArray* (*)(::MiHoYo::SDK::JSONObject*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_FilterGoodsList { static constexpr ::std::uintptr_t rva = 0x1DBD8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterGoodsList"; using Fn = Fn_FilterGoodsList; };
    static ::MiHoYo::SDK::JSONArray* FilterGoodsList(::MiHoYo::SDK::JSONObject* a1, ::MiHoYo::SDK::JSONArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_FILTERGOODSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONArray* (*)(::MiHoYo::SDK::JSONObject*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_CDNDATASOURCE_FILTERGOODSLIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDNDataSource) == 0x10, "CDNDataSource size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
