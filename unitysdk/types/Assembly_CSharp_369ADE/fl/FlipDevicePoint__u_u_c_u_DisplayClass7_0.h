#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FLIPDEVICEPOINT_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE356270)
#define RPG_CLIENT_FLIPDEVICEPOINT_U_U_C_U_DISPLAYCLASS7_0_ONSTATECHANGE_B_0_OFFSET UNITYSDK_OFFSET(0xE3567D0)

namespace RPG::Client {
namespace offsets {
struct FlipDevicePoint__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76669u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE356270u;
    static constexpr ::std::uintptr_t kRva_m_OnStateChange_b_u_0 = 0xE3567D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlipDevicePoint__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 76669u;
#pragma pack(push, 1)
class FlipDevicePoint__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::std::uint8_t item[0x20]; // 0x10 (opaque: System.ValueTuple<System.String, System.String, System.String, RPG.GameCore.EraStateType>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE356270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStateChange_b_u_0 = ::System::Boolean (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_m_OnStateChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE3567D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnStateChange>b__0"; using Fn = Fn_m_OnStateChange_b_u_0; };
    ::System::Boolean m_OnStateChange_b_u_0(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPDEVICEPOINT_U_U_C_U_DISPLAYCLASS7_0_ONSTATECHANGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPDEVICEPOINT_U_U_C_U_DISPLAYCLASS7_0_ONSTATECHANGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlipDevicePoint__u_u_c_u_DisplayClass7_0) == 0x30, "FlipDevicePoint__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(FlipDevicePoint__u_u_c_u_DisplayClass7_0, item) == 0x10, "FlipDevicePoint__u_u_c_u_DisplayClass7_0.item offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
