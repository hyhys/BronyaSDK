#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED8E80)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS3_0_RETRIEVEGOOGLEGOODSLIST_B_0_OFFSET UNITYSDK_OFFSET(0x1DEDBF40)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8810u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::size_t kField_normalizedData = 0x20u;
    static constexpr ::std::size_t kField_code = 0x28u;
    static constexpr ::std::size_t kField_listGoodsTime = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED8E80u;
    static constexpr ::std::uintptr_t kRva_m_RetrieveGoogleGoodsList_b_u_0 = 0x1DEDBF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 8810u;
#pragma pack(push, 1)
class GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::String* message; // 0x18
    ::MiHoYo::SDK::JSONObject* normalizedData; // 0x20
    ::System::Int32 code; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Int64 listGoodsTime; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetrieveGoogleGoodsList_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_RetrieveGoogleGoodsList_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEDBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetrieveGoogleGoodsList>b__0"; using Fn = Fn_m_RetrieveGoogleGoodsList_b_u_0; };
    ::System::Void m_RetrieveGoogleGoodsList_b_u_0(::MiHoYo::SDK::JSONArray* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::String* a4, ::System::Int64 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS3_0_RETRIEVEGOOGLEGOODSLIST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS3_0_RETRIEVEGOOGLEGOODSLIST_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0) == 0x38, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0, callback) == 0x10, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0.callback offset mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0, message) == 0x18, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0.message offset mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0, normalizedData) == 0x20, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0.normalizedData offset mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0, code) == 0x28, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0.code offset mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0, listGoodsTime) == 0x30, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass3_0.listGoodsTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
