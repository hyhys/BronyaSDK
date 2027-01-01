#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_INPUTMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9A28B0)
#define INCONTROL_INPUTMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9A28F0)
#define INCONTROL_INPUTMANAGER_U_U_C_ATTACHDEVICE_B_92_0_OFFSET UNITYSDK_OFFSET(0x1D9A2900)

namespace InControl {
namespace offsets {
struct InputManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42489u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_92_0 = 0x3B0D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B0D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9A28B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9A28F0u;
    static constexpr ::std::uintptr_t kRva_m_AttachDevice_b_u_92_0 = 0x1D9A2900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputManager__u_u_c_TypeDefinitionIndex = 42489u;
#pragma pack(push, 1)
class InputManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_92_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager__u_u_c_TypeDefinitionIndex, 0x3B0D0u));
    }
    [[nodiscard]] static ::InControl::InputManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::InControl::InputManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(InputManager__u_u_c_TypeDefinitionIndex, 0x3B0D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9A28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9A28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AttachDevice_b_u_92_0 = ::System::Int32 (*)(void*, ::InControl::InputDevice*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_m_AttachDevice_b_u_92_0 { static constexpr ::std::uintptr_t rva = 0x1D9A2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AttachDevice>b__92_0"; using Fn = Fn_m_AttachDevice_b_u_92_0; };
    ::System::Int32 m_AttachDevice_b_u_92_0(::InControl::InputDevice* a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTMANAGER_U_U_C_ATTACHDEVICE_B_92_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::InControl::InputDevice*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTMANAGER_U_U_C_ATTACHDEVICE_B_92_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputManager__u_u_c) == 0x10, "InputManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
