#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEBUFFSHOPDATA_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1DF000)
#define RPG_CLIENT_FATEBUFFSHOPDATA_U_U_C_U_DISPLAYCLASS11_0_ISCANBUYBUFF_B_0_OFFSET UNITYSDK_OFFSET(0xE1DFF70)

namespace RPG::Client {
namespace offsets {
struct FateBuffShopData__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66757u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buyIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1DF000u;
    static constexpr ::std::uintptr_t kRva_m_IsCanBuyBuff_b_u_0 = 0xE1DFF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffShopData__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 66757u;
#pragma pack(push, 1)
class FateBuffShopData__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::UInt32 buyIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1DF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCanBuyBuff_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateBuffShopGoodsItem*, const ::MethodInfo*);
    struct Hook_m_IsCanBuyBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1DFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsCanBuyBuff>b__0"; using Fn = Fn_m_IsCanBuyBuff_b_u_0; };
    ::System::Boolean m_IsCanBuyBuff_b_u_0(::RPG::Client::FateBuffShopGoodsItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFSHOPDATA_U_U_C_U_DISPLAYCLASS11_0_ISCANBUYBUFF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateBuffShopGoodsItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFSHOPDATA_U_U_C_U_DISPLAYCLASS11_0_ISCANBUYBUFF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffShopData__u_u_c_u_DisplayClass11_0) == 0x18, "FateBuffShopData__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(FateBuffShopData__u_u_c_u_DisplayClass11_0, buyIndex) == 0x10, "FateBuffShopData__u_u_c_u_DisplayClass11_0.buyIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
