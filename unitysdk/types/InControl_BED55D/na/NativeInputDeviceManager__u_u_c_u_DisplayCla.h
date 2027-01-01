#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceInfo.h"

#define INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA0F700)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_0_OFFSET UNITYSDK_OFFSET(0x1DA10280)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_1_OFFSET UNITYSDK_OFFSET(0x1DA10350)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_2_OFFSET UNITYSDK_OFFSET(0x1DA10420)
#define INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_3_OFFSET UNITYSDK_OFFSET(0x1DA104F0)

namespace InControl {
namespace offsets {
struct NativeInputDeviceManager__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42501u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deviceInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA0F700u;
    static constexpr ::std::uintptr_t kRva_m_DetectDevice_b_u_0 = 0x1DA10280u;
    static constexpr ::std::uintptr_t kRva_m_DetectDevice_b_u_1 = 0x1DA10350u;
    static constexpr ::std::uintptr_t kRva_m_DetectDevice_b_u_2 = 0x1DA10420u;
    static constexpr ::std::uintptr_t kRva_m_DetectDevice_b_u_3 = 0x1DA104F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeInputDeviceManager__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 42501u;
#pragma pack(push, 1)
class NativeInputDeviceManager__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::InControl::InputDeviceInfo deviceInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA0F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DetectDevice_b_u_0 = ::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_m_DetectDevice_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DA10280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetectDevice>b__0"; using Fn = Fn_m_DetectDevice_b_u_0; };
    ::System::Boolean m_DetectDevice_b_u_0(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetectDevice_b_u_1 = ::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_m_DetectDevice_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DA10350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetectDevice>b__1"; using Fn = Fn_m_DetectDevice_b_u_1; };
    ::System::Boolean m_DetectDevice_b_u_1(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetectDevice_b_u_2 = ::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_m_DetectDevice_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DA10420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetectDevice>b__2"; using Fn = Fn_m_DetectDevice_b_u_2; };
    ::System::Boolean m_DetectDevice_b_u_2(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DetectDevice_b_u_3 = ::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*);
    struct Hook_m_DetectDevice_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DA104F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DetectDevice>b__3"; using Fn = Fn_m_DetectDevice_b_u_3; };
    ::System::Boolean m_DetectDevice_b_u_3(::InControl::InputDeviceProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDeviceProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEMANAGER_U_U_C_U_DISPLAYCLASS9_0_DETECTDEVICE_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeInputDeviceManager__u_u_c_u_DisplayClass9_0) == 0x40, "NativeInputDeviceManager__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(NativeInputDeviceManager__u_u_c_u_DisplayClass9_0, deviceInfo) == 0x10, "NativeInputDeviceManager__u_u_c_u_DisplayClass9_0.deviceInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
