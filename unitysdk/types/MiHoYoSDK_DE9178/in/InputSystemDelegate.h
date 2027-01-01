#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_INPUTSYSTEMDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE40370)

namespace MiHoYo::SDK {
namespace offsets {
struct InputSystemDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7581u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KeyHandler = 0x49A40u;
    static constexpr ::std::uint32_t kStatic_KeyUpHandler = 0x49A48u;
    static constexpr ::std::uint32_t kStatic_KeyDownHandler = 0x49A50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE40370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputSystemDelegate_TypeDefinitionIndex = 7581u;
#pragma pack(push, 1)
class InputSystemDelegate : public ::Il2CppObject {
public:
    using DelegateGetKeyEvent = ::MiHoYo::SDK::InputSystemDelegate__DelegateGetKeyEvent;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::InputSystemDelegate__DelegateGetKeyEvent** StaticGet_KeyHandler() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputSystemDelegate__DelegateGetKeyEvent**>(::Il2CppClass::GetStaticFieldFromIndex(InputSystemDelegate_TypeDefinitionIndex, 0x49A40u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::InputSystemDelegate__DelegateGetKeyEvent** StaticGet_KeyUpHandler() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputSystemDelegate__DelegateGetKeyEvent**>(::Il2CppClass::GetStaticFieldFromIndex(InputSystemDelegate_TypeDefinitionIndex, 0x49A48u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::InputSystemDelegate__DelegateGetKeyEvent** StaticGet_KeyDownHandler() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::InputSystemDelegate__DelegateGetKeyEvent**>(::Il2CppClass::GetStaticFieldFromIndex(InputSystemDelegate_TypeDefinitionIndex, 0x49A50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE40370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INPUTSYSTEMDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INPUTSYSTEMDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputSystemDelegate) == 0x10, "InputSystemDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
