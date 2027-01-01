#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD9A30)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS10_0_REQUESTLISTGOODSAPIWITHCDNFALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x1DBD9EB0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS10_0_REQUESTLISTGOODSAPIWITHCDNFALLBACK_B_1_OFFSET UNITYSDK_OFFSET(0x1DBDA050)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct GoodsPlatformManager__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8962u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x10u;
    static constexpr ::std::size_t kField_queries = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD9A30u;
    static constexpr ::std::uintptr_t kRva_m_RequestListGoodsAPIWithCDNFallback_b_u_0 = 0x1DBD9EB0u;
    static constexpr ::std::uintptr_t kRva_m_RequestListGoodsAPIWithCDNFallback_b_u_1 = 0x1DBDA050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformManager__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 8962u;
#pragma pack(push, 1)
class GoodsPlatformManager__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_1; // 0x10
    ::MiHoYo::SDK::JSONObject* queries; // 0x18
    ::Il2CppObject* callback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestListGoodsAPIWithCDNFallback_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RequestListGoodsAPIWithCDNFallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBD9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestListGoodsAPIWithCDNFallback>b__0"; using Fn = Fn_m_RequestListGoodsAPIWithCDNFallback_b_u_0; };
    ::System::Void m_RequestListGoodsAPIWithCDNFallback_b_u_0(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS10_0_REQUESTLISTGOODSAPIWITHCDNFALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS10_0_REQUESTLISTGOODSAPIWITHCDNFALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RequestListGoodsAPIWithCDNFallback_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RequestListGoodsAPIWithCDNFallback_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DBDA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestListGoodsAPIWithCDNFallback>b__1"; using Fn = Fn_m_RequestListGoodsAPIWithCDNFallback_b_u_1; };
    ::System::Void m_RequestListGoodsAPIWithCDNFallback_b_u_1(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS10_0_REQUESTLISTGOODSAPIWITHCDNFALLBACK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS10_0_REQUESTLISTGOODSAPIWITHCDNFALLBACK_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformManager__u_u_c_u_DisplayClass10_0) == 0x28, "GoodsPlatformManager__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass10_0, u_u_9_u_1) == 0x10, "GoodsPlatformManager__u_u_c_u_DisplayClass10_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass10_0, queries) == 0x18, "GoodsPlatformManager__u_u_c_u_DisplayClass10_0.queries offset mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass10_0, callback) == 0x20, "GoodsPlatformManager__u_u_c_u_DisplayClass10_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
