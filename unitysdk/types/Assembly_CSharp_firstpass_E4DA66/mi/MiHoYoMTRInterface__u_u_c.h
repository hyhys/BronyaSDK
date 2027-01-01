#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB95D4B0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB95D4F0)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_DOMTR_B_3_0_OFFSET UNITYSDK_OFFSET(0xB95D500)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_CHECKURLUSAGE_B_5_0_OFFSET UNITYSDK_OFFSET(0xB95DB90)

namespace MiHoYo::SDK::MTR {
namespace offsets {
struct MiHoYoMTRInterface__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48559u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x6B220u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x6B228u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6B230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB95D4B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB95D4F0u;
    static constexpr ::std::uintptr_t kRva_m_DoMTR_b_u_3_0 = 0xB95D500u;
    static constexpr ::std::uintptr_t kRva_m_CheckUrlUsage_b_u_5_0 = 0xB95DB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoMTRInterface__u_u_c_TypeDefinitionIndex = 48559u;
#pragma pack(push, 1)
class MiHoYoMTRInterface__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::WaitCallback** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::System::Threading::WaitCallback**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__u_u_c_TypeDefinitionIndex, 0x6B220u));
    }
    [[nodiscard]] static ::System::Threading::WaitCallback** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::System::Threading::WaitCallback**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__u_u_c_TypeDefinitionIndex, 0x6B228u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MTR::MiHoYoMTRInterface__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__u_u_c_TypeDefinitionIndex, 0x6B230u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB95D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB95D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoMTR_b_u_3_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DoMTR_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xB95D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoMTR>b__3_0"; using Fn = Fn_m_DoMTR_b_u_3_0; };
    ::System::Void m_DoMTR_b_u_3_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_DOMTR_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_DOMTR_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckUrlUsage_b_u_5_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckUrlUsage_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xB95DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckUrlUsage>b__5_0"; using Fn = Fn_m_CheckUrlUsage_b_u_5_0; };
    ::System::Void m_CheckUrlUsage_b_u_5_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_CHECKURLUSAGE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_U_U_C_CHECKURLUSAGE_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoMTRInterface__u_u_c) == 0x10, "MiHoYoMTRInterface__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MTR
