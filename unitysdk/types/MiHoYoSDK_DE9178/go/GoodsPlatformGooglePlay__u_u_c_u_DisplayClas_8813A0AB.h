#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED96D0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_EXCHANGEGOOGLESTOREITEMINFO_B_0_OFFSET UNITYSDK_OFFSET(0x1DEDC070)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_EXCHANGEGOOGLESTOREITEMINFO_B_2_OFFSET UNITYSDK_OFFSET(0x1DEDC0A0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8811u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_goods = 0x10u;
    static constexpr ::std::size_t kField_cached = 0x18u;
    static constexpr ::std::size_t kField_stopwatch = 0x20u;
    static constexpr ::std::size_t kField_callback = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED96D0u;
    static constexpr ::std::uintptr_t kRva_m_ExchangeGoogleStoreItemInfo_b_u_0 = 0x1DEDC070u;
    static constexpr ::std::uintptr_t kRva_m_ExchangeGoogleStoreItemInfo_b_u_2 = 0x1DEDC0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 8811u;
#pragma pack(push, 1)
class GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONArray* goods; // 0x10
    ::Il2CppObject* cached; // 0x18
    ::System::Diagnostics::Stopwatch* stopwatch; // 0x20
    ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__GoogleExchangeCallback* callback; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExchangeGoogleStoreItemInfo_b_u_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ExchangeGoogleStoreItemInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEDC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExchangeGoogleStoreItemInfo>b__0"; using Fn = Fn_m_ExchangeGoogleStoreItemInfo_b_u_0; };
    ::System::Boolean m_ExchangeGoogleStoreItemInfo_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_EXCHANGEGOOGLESTOREITEMINFO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_EXCHANGEGOOGLESTOREITEMINFO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExchangeGoogleStoreItemInfo_b_u_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*, const ::MethodInfo*);
    struct Hook_m_ExchangeGoogleStoreItemInfo_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DEDC0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExchangeGoogleStoreItemInfo>b__2"; using Fn = Fn_m_ExchangeGoogleStoreItemInfo_b_u_2; };
    ::System::Void m_ExchangeGoogleStoreItemInfo_b_u_2(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_EXCHANGEGOOGLESTOREITEMINFO_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_EXCHANGEGOOGLESTOREITEMINFO_B_2_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0) == 0x30, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0, goods) == 0x10, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0.goods offset mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0, cached) == 0x18, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0.cached offset mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0, stopwatch) == 0x20, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0.stopwatch offset mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0, callback) == 0x28, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
