#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBDDA20)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_0_EXCHANGESONYSTOREITEMINFO_B_0_OFFSET UNITYSDK_OFFSET(0x1DBDE8C0)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct ThirdpartyStore__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8967u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_goods = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBDDA20u;
    static constexpr ::std::uintptr_t kRva_m_ExchangeSonyStoreItemInfo_b_u_0 = 0x1DBDE8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdpartyStore__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 8967u;
#pragma pack(push, 1)
class ThirdpartyStore__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONArray* goods; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBDDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExchangeSonyStoreItemInfo_b_u_0 = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, ::System::Boolean, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_ExchangeSonyStoreItemInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBDE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExchangeSonyStoreItemInfo>b__0"; using Fn = Fn_m_ExchangeSonyStoreItemInfo_b_u_0; };
    ::System::Void m_ExchangeSonyStoreItemInfo_b_u_0(::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_0_EXCHANGESONYSTOREITEMINFO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, ::System::Boolean, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_THIRDPARTYSTORE_U_U_C_U_DISPLAYCLASS16_0_EXCHANGESONYSTOREITEMINFO_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdpartyStore__u_u_c_u_DisplayClass16_0) == 0x20, "ThirdpartyStore__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(ThirdpartyStore__u_u_c_u_DisplayClass16_0, goods) == 0x10, "ThirdpartyStore__u_u_c_u_DisplayClass16_0.goods offset mismatch");
static_assert(offsetof(ThirdpartyStore__u_u_c_u_DisplayClass16_0, callback) == 0x18, "ThirdpartyStore__u_u_c_u_DisplayClass16_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
