#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBDD580)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBDD5C0)
#define MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_FORCEUPDATEPSPRODUCTSCACHE_B_12_0_OFFSET UNITYSDK_OFFSET(0x1DBDD5D0)

namespace MiHoYo::SDK::Base::GoodsPlatform {
namespace offsets {
struct PSProductManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8964u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x3BFD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3BFD8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBDD580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBDD5C0u;
    static constexpr ::std::uintptr_t kRva_m_ForceUpdatePSProductsCache_b_u_12_0 = 0x1DBDD5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSProductManager__u_u_c_TypeDefinitionIndex = 8964u;
#pragma pack(push, 1)
class PSProductManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PSProductManager__u_u_c_TypeDefinitionIndex, 0x3BFD0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Base::GoodsPlatform::PSProductManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PSProductManager__u_u_c_TypeDefinitionIndex, 0x3BFD8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBDD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBDD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForceUpdatePSProductsCache_b_u_12_0 = ::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, ::System::Boolean, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_ForceUpdatePSProductsCache_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x1DBDD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForceUpdatePSProductsCache>b__12_0"; using Fn = Fn_m_ForceUpdatePSProductsCache_b_u_12_0; };
    ::System::Void m_ForceUpdatePSProductsCache_b_u_12_0(::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_FORCEUPDATEPSPRODUCTSCACHE_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MiHoYo::SDK::Console::ConsoleProduct>*, ::System::Boolean, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_GOODSPLATFORM_PSPRODUCTMANAGER_U_U_C_FORCEUPDATEPSPRODUCTSCACHE_B_12_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSProductManager__u_u_c) == 0x10, "PSProductManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::GoodsPlatform
