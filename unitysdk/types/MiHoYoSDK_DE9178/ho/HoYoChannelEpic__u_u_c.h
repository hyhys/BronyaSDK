#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEF6FA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF6FE0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_CHECKENTITLEMENTS_B_23_1_OFFSET UNITYSDK_OFFSET(0x1DEF6FF0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelEpic__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8610u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4820u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0x4828u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DEF6FA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF6FE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckEntitlements_b_u_23_1 = 0x1DEF6FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelEpic__u_u_c_TypeDefinitionIndex = 8610u;
#pragma pack(push, 1)
class HoYoChannelEpic__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelEpic__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelEpic__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelEpic__u_u_c_TypeDefinitionIndex, 0x4820u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelEpic__u_u_c_TypeDefinitionIndex, 0x4828u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DEF6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckEntitlements_b_u_23_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_CheckEntitlements_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x1DEF6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckEntitlements>b__23_1"; using Fn = Fn_m_CheckEntitlements_b_u_23_1; };
    ::System::Void m_CheckEntitlements_b_u_23_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_CHECKENTITLEMENTS_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_CHECKENTITLEMENTS_B_23_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelEpic__u_u_c) == 0x10, "HoYoChannelEpic__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
