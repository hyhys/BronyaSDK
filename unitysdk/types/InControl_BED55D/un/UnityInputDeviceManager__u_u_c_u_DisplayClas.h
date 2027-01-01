#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceInfo.h"

#define INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DAF7F80)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_0_OFFSET UNITYSDK_OFFSET(0x1DAF8020)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_1_OFFSET UNITYSDK_OFFSET(0x1DAF80F0)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_2_OFFSET UNITYSDK_OFFSET(0x1DAF81C0)
#define INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_3_OFFSET UNITYSDK_OFFSET(0x1DAF8290)

namespace InControl {
namespace offsets {
struct UnityInputDeviceManager__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42532u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deviceInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DAF7F80u;
    static constexpr ::std::uintptr_t kRva_m_DetectDevice_b_u_0 = 0x1DAF8020u;
    static constexpr ::std::uintptr_t kRva_m_DetectDevice_b_u_1 = 0x1DAF80F0u;
    static constexpr ::std::uintptr_t kRva_m_DetectDevice_b_u_2 = 0x1DAF81C0u;
    static constexpr ::std::uintptr_t kRva_m_DetectDevice_b_u_3 = 0x1DAF8290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityInputDeviceManager__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 42532u;
#pragma pack(push, 1)
class UnityInputDeviceManager__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::InControl::InputDeviceInfo deviceInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DAF7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DetectDevice_b_u_0 = ::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_m_DetectDevice_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DAF8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetectDevice>b__0"; using Fn = Fn_m_DetectDevice_b_u_0; };
    ::System::Boolean m_DetectDevice_b_u_0(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetectDevice_b_u_1 = ::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_m_DetectDevice_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DAF80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetectDevice>b__1"; using Fn = Fn_m_DetectDevice_b_u_1; };
    ::System::Boolean m_DetectDevice_b_u_1(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetectDevice_b_u_2 = ::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_m_DetectDevice_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DAF81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetectDevice>b__2"; using Fn = Fn_m_DetectDevice_b_u_2; };
    ::System::Boolean m_DetectDevice_b_u_2(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetectDevice_b_u_3 = ::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_m_DetectDevice_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DAF8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetectDevice>b__3"; using Fn = Fn_m_DetectDevice_b_u_3; };
    ::System::Boolean m_DetectDevice_b_u_3(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS20_0_DETECTDEVICE_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityInputDeviceManager__u_u_c_u_DisplayClass20_0) == 0x40, "UnityInputDeviceManager__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(UnityInputDeviceManager__u_u_c_u_DisplayClass20_0, deviceInfo) == 0x10, "UnityInputDeviceManager__u_u_c_u_DisplayClass20_0.deviceInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
