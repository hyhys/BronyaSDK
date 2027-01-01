#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC37100)
#define MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_U_U_C_U_DISPLAYCLASS37_0_REGISTERINPUTFIELDTOUCHHANDLER_B_0_OFFSET UNITYSDK_OFFSET(0x1DC37110)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleDialogBase__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9121u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_inputFieldObject = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC37100u;
    static constexpr ::std::uintptr_t kRva_m_RegisterInputFieldTouchHandler_b_u_0 = 0x1DC37110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDialogBase__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 9121u;
#pragma pack(push, 1)
class ConsoleDialogBase__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Console::ConsoleDialogBase* u_u_4_u_this; // 0x10
    ::UnityEngine::GameObject* inputFieldObject; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC37100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterInputFieldTouchHandler_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_m_RegisterInputFieldTouchHandler_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC37110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterInputFieldTouchHandler>b__0"; using Fn = Fn_m_RegisterInputFieldTouchHandler_b_u_0; };
    ::System::Void m_RegisterInputFieldTouchHandler_b_u_0(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_U_U_C_U_DISPLAYCLASS37_0_REGISTERINPUTFIELDTOUCHHANDLER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDIALOGBASE_U_U_C_U_DISPLAYCLASS37_0_REGISTERINPUTFIELDTOUCHHANDLER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDialogBase__u_u_c_u_DisplayClass37_0) == 0x20, "ConsoleDialogBase__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(ConsoleDialogBase__u_u_c_u_DisplayClass37_0, u_u_4_u_this) == 0x10, "ConsoleDialogBase__u_u_c_u_DisplayClass37_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ConsoleDialogBase__u_u_c_u_DisplayClass37_0, inputFieldObject) == 0x18, "ConsoleDialogBase__u_u_c_u_DisplayClass37_0.inputFieldObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
