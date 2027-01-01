#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_APIDATASOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD6F80)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_APIDATASOURCE_REQUESTGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1DBD6B90)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct APIDataSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8951u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD6F80u;
    static constexpr ::std::uintptr_t kRva_RequestGoodsList = 0x1DBD6B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APIDataSource_TypeDefinitionIndex = 8951u;
#pragma pack(push, 1)
class APIDataSource : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::Base::GoodsPlatform::APIDataSource__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_APIDATASOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_APIDATASOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestGoodsList = ::System::Void (*)(::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestGoodsList { static constexpr ::std::uintptr_t rva = 0x1DBD6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGoodsList"; using Fn = Fn_RequestGoodsList; };
    static ::System::Void RequestGoodsList(::MiHoYo::SDK::JSONObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_APIDATASOURCE_REQUESTGOODSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::JSONObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_APIDATASOURCE_REQUESTGOODSLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APIDataSource) == 0x10, "APIDataSource size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
