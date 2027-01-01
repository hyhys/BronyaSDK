#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputControlType.h"
#include "unitysdk/types/InControl_BED55D/on/OneAxisInputControl.h"

#define INCONTROL_INPUTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1D992A00)
#define INCONTROL_INPUTCONTROL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D992A50)
#define INCONTROL_INPUTCONTROL_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1D992AB0)
#define INCONTROL_INPUTCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D992B30)
#define INCONTROL_INPUTCONTROL_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x1D992980)
#define INCONTROL_INPUTCONTROL_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0x1D992990)
#define INCONTROL_INPUTCONTROL_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x1D9929A0)
#define INCONTROL_INPUTCONTROL_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x1D9929B0)
#define INCONTROL_INPUTCONTROL_GET_ISBUTTON_OFFSET UNITYSDK_OFFSET(0x1D9929C0)
#define INCONTROL_INPUTCONTROL_SET_ISBUTTON_OFFSET UNITYSDK_OFFSET(0x1D9929D0)
#define INCONTROL_INPUTCONTROL_GET_ISANALOG_OFFSET UNITYSDK_OFFSET(0x1D9929E0)
#define INCONTROL_INPUTCONTROL_SET_ISANALOG_OFFSET UNITYSDK_OFFSET(0x1D9929F0)
#define INCONTROL_INPUTCONTROL_SETZEROTICK_OFFSET UNITYSDK_OFFSET(0x1D992B10)
#define INCONTROL_INPUTCONTROL_GET_ISONZEROTICK_OFFSET UNITYSDK_OFFSET(0x1D992B20)
#define INCONTROL_INPUTCONTROL_GET_ISSTANDARD_OFFSET UNITYSDK_OFFSET(0x1D98CA10)

namespace InControl {
namespace offsets {
struct InputControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42453u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsAnalog_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IsButton_k_u_BackingField = 0x71u;
    static constexpr ::std::size_t kField_Passive = 0x72u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_zeroTick = 0x78u;
    static constexpr ::std::uint32_t kStatic_Null = 0x27BA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D992A00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D992A50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1D992AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D992B30u;
    static constexpr ::std::uintptr_t kRva_get_Handle = 0x1D992980u;
    static constexpr ::std::uintptr_t kRva_set_Handle = 0x1D992990u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x1D9929A0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x1D9929B0u;
    static constexpr ::std::uintptr_t kRva_get_IsButton = 0x1D9929C0u;
    static constexpr ::std::uintptr_t kRva_set_IsButton = 0x1D9929D0u;
    static constexpr ::std::uintptr_t kRva_get_IsAnalog = 0x1D9929E0u;
    static constexpr ::std::uintptr_t kRva_set_IsAnalog = 0x1D9929F0u;
    static constexpr ::std::uintptr_t kRva_SetZeroTick = 0x1D992B10u;
    static constexpr ::std::uintptr_t kRva_get_IsOnZeroTick = 0x1D992B20u;
    static constexpr ::std::uintptr_t kRva_get_IsStandard = 0x1D98CA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputControl_TypeDefinitionIndex = 42453u;
#pragma pack(push, 1)
class InputControl : public ::InControl::OneAxisInputControl {
public:
    ::System::String* m_Handle_k_u_BackingField; // 0x68
    ::System::Boolean m_IsAnalog_k_u_BackingField; // 0x70
    ::System::Boolean m_IsButton_k_u_BackingField; // 0x71
    ::System::Boolean Passive; // 0x72
    ::std::uint8_t _pad_0x73[0x1];
    ::InControl::InputControlType m_Target_k_u_BackingField; // 0x74
    ::System::UInt64 zeroTick; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::InControl::InputControl** StaticGet_Null() noexcept {
        return reinterpret_cast<::InControl::InputControl**>(::Il2CppClass::GetStaticFieldFromIndex(InputControl_TypeDefinitionIndex, 0x27BA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D992A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D992A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::InControl::InputControlType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::InControl::InputControlType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1D992AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::InControl::InputControlType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::InControl::InputControlType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D992B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Handle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle { static constexpr ::std::uintptr_t rva = 0x1D992980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle"; using Fn = Fn_get_Handle; };
    ::System::String* get_Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_GET_HANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Handle = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Handle { static constexpr ::std::uintptr_t rva = 0x1D992990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Handle"; using Fn = Fn_set_Handle; };
    ::System::Void set_Handle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_SET_HANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_SET_HANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Target = ::InControl::InputControlType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x1D9929A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::InControl::InputControlType get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_GET_TARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x1D9929B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsButton { static constexpr ::std::uintptr_t rva = 0x1D9929C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsButton"; using Fn = Fn_get_IsButton; };
    ::System::Boolean get_IsButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_GET_ISBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_GET_ISBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsButton = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsButton { static constexpr ::std::uintptr_t rva = 0x1D9929D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsButton"; using Fn = Fn_set_IsButton; };
    ::System::Void set_IsButton(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_SET_ISBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_SET_ISBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAnalog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAnalog { static constexpr ::std::uintptr_t rva = 0x1D9929E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAnalog"; using Fn = Fn_get_IsAnalog; };
    ::System::Boolean get_IsAnalog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_GET_ISANALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_GET_ISANALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAnalog = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAnalog { static constexpr ::std::uintptr_t rva = 0x1D9929F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAnalog"; using Fn = Fn_set_IsAnalog; };
    ::System::Void set_IsAnalog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_SET_ISANALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_SET_ISANALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetZeroTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetZeroTick { static constexpr ::std::uintptr_t rva = 0x1D992B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetZeroTick"; using Fn = Fn_SetZeroTick; };
    ::System::Void SetZeroTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_SETZEROTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_SETZEROTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnZeroTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnZeroTick { static constexpr ::std::uintptr_t rva = 0x1D992B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnZeroTick"; using Fn = Fn_get_IsOnZeroTick; };
    ::System::Boolean get_IsOnZeroTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_GET_ISONZEROTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_GET_ISONZEROTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStandard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStandard { static constexpr ::std::uintptr_t rva = 0x1D98CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStandard"; using Fn = Fn_get_IsStandard; };
    ::System::Boolean get_IsStandard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROL_GET_ISSTANDARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROL_GET_ISSTANDARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputControl) == 0x80, "InputControl size mismatch");
static_assert(offsetof(InputControl, m_Handle_k_u_BackingField) == 0x68, "InputControl.m_Handle_k_u_BackingField offset mismatch");
static_assert(offsetof(InputControl, m_IsAnalog_k_u_BackingField) == 0x70, "InputControl.m_IsAnalog_k_u_BackingField offset mismatch");
static_assert(offsetof(InputControl, m_IsButton_k_u_BackingField) == 0x71, "InputControl.m_IsButton_k_u_BackingField offset mismatch");
static_assert(offsetof(InputControl, Passive) == 0x72, "InputControl.Passive offset mismatch");
static_assert(offsetof(InputControl, m_Target_k_u_BackingField) == 0x74, "InputControl.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(InputControl, zeroTick) == 0x78, "InputControl.zeroTick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
