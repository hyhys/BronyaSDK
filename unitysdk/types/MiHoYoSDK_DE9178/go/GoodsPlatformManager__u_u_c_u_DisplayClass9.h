#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD9970)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_0_RETRIEVEGOODSLIST_B_0_OFFSET UNITYSDK_OFFSET(0x1DBDA080)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_0_RETRIEVEGOODSLIST_B_1_OFFSET UNITYSDK_OFFSET(0x1DBDAB20)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct GoodsPlatformManager__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8960u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_onGoodsListResult = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD9970u;
    static constexpr ::std::uintptr_t kRva_m_RetrieveGoodsList_b_u_0 = 0x1DBDA080u;
    static constexpr ::std::uintptr_t kRva_m_RetrieveGoodsList_b_u_1 = 0x1DBDAB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformManager__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 8960u;
#pragma pack(push, 1)
class GoodsPlatformManager__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::Il2CppObject* onGoodsListResult; // 0x18
    ::MiHoYo::SDK::Base::GoodsPlatform::GoodsPlatformManager* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetrieveGoodsList_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RetrieveGoodsList_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBDA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetrieveGoodsList>b__0"; using Fn = Fn_m_RetrieveGoodsList_b_u_0; };
    ::System::Void m_RetrieveGoodsList_b_u_0(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_0_RETRIEVEGOODSLIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_0_RETRIEVEGOODSLIST_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RetrieveGoodsList_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_RetrieveGoodsList_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DBDAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetrieveGoodsList>b__1"; using Fn = Fn_m_RetrieveGoodsList_b_u_1; };
    ::System::Void m_RetrieveGoodsList_b_u_1(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_0_RETRIEVEGOODSLIST_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_GOODSPLATFORMMANAGER_U_U_C_U_DISPLAYCLASS9_0_RETRIEVEGOODSLIST_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformManager__u_u_c_u_DisplayClass9_0) == 0x28, "GoodsPlatformManager__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass9_0, callback) == 0x10, "GoodsPlatformManager__u_u_c_u_DisplayClass9_0.callback offset mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass9_0, onGoodsListResult) == 0x18, "GoodsPlatformManager__u_u_c_u_DisplayClass9_0.onGoodsListResult offset mismatch");
static_assert(offsetof(GoodsPlatformManager__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x20, "GoodsPlatformManager__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
