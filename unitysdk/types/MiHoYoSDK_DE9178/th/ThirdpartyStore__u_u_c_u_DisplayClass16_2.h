#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleProduct.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBE0630)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_2_EXCHANGESONYSTOREITEMINFO_B_2_OFFSET UNITYSDK_OFFSET(0x1DBE0770)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct ThirdpartyStore__u_u_c_u_DisplayClass16_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_originPriceId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBE0630u;
    static constexpr ::std::uintptr_t kRva_m_ExchangeSonyStoreItemInfo_b_u_2 = 0x1DBE0770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdpartyStore__u_u_c_u_DisplayClass16_2_TypeDefinitionIndex = 8969u;
#pragma pack(push, 1)
class ThirdpartyStore__u_u_c_u_DisplayClass16_2 : public ::Il2CppObject {
public:
    ::System::String* originPriceId; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBE0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExchangeSonyStoreItemInfo_b_u_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*);
    struct Hook_m_ExchangeSonyStoreItemInfo_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DBE0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExchangeSonyStoreItemInfo>b__2"; using Fn = Fn_m_ExchangeSonyStoreItemInfo_b_u_2; };
    ::System::Boolean m_ExchangeSonyStoreItemInfo_b_u_2(::MiHoYo::SDK::Console::ConsoleProduct a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_2_EXCHANGESONYSTOREITEMINFO_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::Console::ConsoleProduct, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_2_EXCHANGESONYSTOREITEMINFO_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdpartyStore__u_u_c_u_DisplayClass16_2) == 0x18, "ThirdpartyStore__u_u_c_u_DisplayClass16_2 size mismatch");
static_assert(offsetof(ThirdpartyStore__u_u_c_u_DisplayClass16_2, originPriceId) == 0x10, "ThirdpartyStore__u_u_c_u_DisplayClass16_2.originPriceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
