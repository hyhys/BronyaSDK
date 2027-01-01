#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBDCB60)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_U_DISPLAYCLASS15_0_REQUESTPSPRODUCTSFROMSTORE_B_0_OFFSET UNITYSDK_OFFSET(0x1DBDD5E0)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct PSProductManager__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8965u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBDCB60u;
    static constexpr ::std::uintptr_t kRva_m_RequestPSProductsFromStore_b_u_0 = 0x1DBDD5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSProductManager__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 8965u;
#pragma pack(push, 1)
class PSProductManager__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBDCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestPSProductsFromStore_b_u_0 = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RequestPSProductsFromStore_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBDD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestPSProductsFromStore>b__0"; using Fn = Fn_m_RequestPSProductsFromStore_b_u_0; };
    ::System::Void m_RequestPSProductsFromStore_b_u_0(::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_U_DISPLAYCLASS15_0_REQUESTPSPRODUCTSFROMSTORE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_U_DISPLAYCLASS15_0_REQUESTPSPRODUCTSFROMSTORE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSProductManager__u_u_c_u_DisplayClass15_0) == 0x20, "PSProductManager__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(PSProductManager__u_u_c_u_DisplayClass15_0, callback) == 0x10, "PSProductManager__u_u_c_u_DisplayClass15_0.callback offset mismatch");
static_assert(offsetof(PSProductManager__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x18, "PSProductManager__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
