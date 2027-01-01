#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputControlSource.h"
#include "unitysdk/types/InControl_BED55D/in/InputControlType.h"
#include "unitysdk/types/InControl_BED55D/in/InputRangeType.h"

#define INCONTROL_INPUTCONTROLMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x1D993210)
#define INCONTROL_INPUTCONTROLMAPPING_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D992BA0)
#define INCONTROL_INPUTCONTROLMAPPING_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1D992C70)
#define INCONTROL_INPUTCONTROLMAPPING_GET_INVERT_OFFSET UNITYSDK_OFFSET(0x1D992C80)
#define INCONTROL_INPUTCONTROLMAPPING_SET_INVERT_OFFSET UNITYSDK_OFFSET(0x1D992C90)
#define INCONTROL_INPUTCONTROLMAPPING_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x1D992CA0)
#define INCONTROL_INPUTCONTROLMAPPING_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x1D992CB0)
#define INCONTROL_INPUTCONTROLMAPPING_GET_RAW_OFFSET UNITYSDK_OFFSET(0x1D992CC0)
#define INCONTROL_INPUTCONTROLMAPPING_SET_RAW_OFFSET UNITYSDK_OFFSET(0x1D992CD0)
#define INCONTROL_INPUTCONTROLMAPPING_GET_PASSIVE_OFFSET UNITYSDK_OFFSET(0x1D992CE0)
#define INCONTROL_INPUTCONTROLMAPPING_SET_PASSIVE_OFFSET UNITYSDK_OFFSET(0x1D992CF0)
#define INCONTROL_INPUTCONTROLMAPPING_GET_IGNOREINITIALZEROVALUE_OFFSET UNITYSDK_OFFSET(0x1D992D00)
#define INCONTROL_INPUTCONTROLMAPPING_SET_IGNOREINITIALZEROVALUE_OFFSET UNITYSDK_OFFSET(0x1D992D10)
#define INCONTROL_INPUTCONTROLMAPPING_GET_SENSITIVITY_OFFSET UNITYSDK_OFFSET(0x1D992D20)
#define INCONTROL_INPUTCONTROLMAPPING_SET_SENSITIVITY_OFFSET UNITYSDK_OFFSET(0x1D992D30)
#define INCONTROL_INPUTCONTROLMAPPING_GET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1D992D50)
#define INCONTROL_INPUTCONTROLMAPPING_SET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1D992D60)
#define INCONTROL_INPUTCONTROLMAPPING_GET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1D992D80)
#define INCONTROL_INPUTCONTROLMAPPING_SET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1D992D90)
#define INCONTROL_INPUTCONTROLMAPPING_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1D992DB0)
#define INCONTROL_INPUTCONTROLMAPPING_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1D992DC0)
#define INCONTROL_INPUTCONTROLMAPPING_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x1D992DD0)
#define INCONTROL_INPUTCONTROLMAPPING_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x1D992DE0)
#define INCONTROL_INPUTCONTROLMAPPING_GET_SOURCERANGE_OFFSET UNITYSDK_OFFSET(0x1D992DF0)
#define INCONTROL_INPUTCONTROLMAPPING_SET_SOURCERANGE_OFFSET UNITYSDK_OFFSET(0x1D992E00)
#define INCONTROL_INPUTCONTROLMAPPING_GET_TARGETRANGE_OFFSET UNITYSDK_OFFSET(0x1D992E10)
#define INCONTROL_INPUTCONTROLMAPPING_SET_TARGETRANGE_OFFSET UNITYSDK_OFFSET(0x1D992E20)
#define INCONTROL_INPUTCONTROLMAPPING_APPLYTOVALUE_OFFSET UNITYSDK_OFFSET(0x1D992E30)

namespace InControl {
namespace offsets {
struct InputControlMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42454u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_invert = 0x18u;
    static constexpr ::std::size_t kField_scale = 0x1Cu;
    static constexpr ::std::size_t kField_raw = 0x20u;
    static constexpr ::std::size_t kField_passive = 0x21u;
    static constexpr ::std::size_t kField_ignoreInitialZeroValue = 0x22u;
    static constexpr ::std::size_t kField_sensitivity = 0x24u;
    static constexpr ::std::size_t kField_lowerDeadZone = 0x28u;
    static constexpr ::std::size_t kField_upperDeadZone = 0x2Cu;
    static constexpr ::std::size_t kField_source = 0x30u;
    static constexpr ::std::size_t kField_target = 0x38u;
    static constexpr ::std::size_t kField_sourceRange = 0x3Cu;
    static constexpr ::std::size_t kField_targetRange = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D993210u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D992BA0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1D992C70u;
    static constexpr ::std::uintptr_t kRva_get_Invert = 0x1D992C80u;
    static constexpr ::std::uintptr_t kRva_set_Invert = 0x1D992C90u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0x1D992CA0u;
    static constexpr ::std::uintptr_t kRva_set_Scale = 0x1D992CB0u;
    static constexpr ::std::uintptr_t kRva_get_Raw = 0x1D992CC0u;
    static constexpr ::std::uintptr_t kRva_set_Raw = 0x1D992CD0u;
    static constexpr ::std::uintptr_t kRva_get_Passive = 0x1D992CE0u;
    static constexpr ::std::uintptr_t kRva_set_Passive = 0x1D992CF0u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreInitialZeroValue = 0x1D992D00u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreInitialZeroValue = 0x1D992D10u;
    static constexpr ::std::uintptr_t kRva_get_Sensitivity = 0x1D992D20u;
    static constexpr ::std::uintptr_t kRva_set_Sensitivity = 0x1D992D30u;
    static constexpr ::std::uintptr_t kRva_get_LowerDeadZone = 0x1D992D50u;
    static constexpr ::std::uintptr_t kRva_set_LowerDeadZone = 0x1D992D60u;
    static constexpr ::std::uintptr_t kRva_get_UpperDeadZone = 0x1D992D80u;
    static constexpr ::std::uintptr_t kRva_set_UpperDeadZone = 0x1D992D90u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0x1D992DB0u;
    static constexpr ::std::uintptr_t kRva_set_Source = 0x1D992DC0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x1D992DD0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x1D992DE0u;
    static constexpr ::std::uintptr_t kRva_get_SourceRange = 0x1D992DF0u;
    static constexpr ::std::uintptr_t kRva_set_SourceRange = 0x1D992E00u;
    static constexpr ::std::uintptr_t kRva_get_TargetRange = 0x1D992E10u;
    static constexpr ::std::uintptr_t kRva_set_TargetRange = 0x1D992E20u;
    static constexpr ::std::uintptr_t kRva_ApplyToValue = 0x1D992E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputControlMapping_TypeDefinitionIndex = 42454u;
#pragma pack(push, 1)
class InputControlMapping : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Boolean invert; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single scale; // 0x1C
    ::System::Boolean raw; // 0x20
    ::System::Boolean passive; // 0x21
    ::System::Boolean ignoreInitialZeroValue; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Single sensitivity; // 0x24
    ::System::Single lowerDeadZone; // 0x28
    ::System::Single upperDeadZone; // 0x2C
    ::InControl::InputControlSource source; // 0x30
    ::InControl::InputControlType target; // 0x38
    ::InControl::InputRangeType sourceRange; // 0x3C
    ::InControl::InputRangeType targetRange; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D993210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D992BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1D992C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Invert = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Invert { static constexpr ::std::uintptr_t rva = 0x1D992C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Invert"; using Fn = Fn_get_Invert; };
    ::System::Boolean get_Invert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_INVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_INVERT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Invert = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Invert { static constexpr ::std::uintptr_t rva = 0x1D992C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Invert"; using Fn = Fn_set_Invert; };
    ::System::Void set_Invert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_INVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_INVERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0x1D992CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Scale { static constexpr ::std::uintptr_t rva = 0x1D992CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scale"; using Fn = Fn_set_Scale; };
    ::System::Void set_Scale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Raw = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Raw { static constexpr ::std::uintptr_t rva = 0x1D992CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Raw"; using Fn = Fn_get_Raw; };
    ::System::Boolean get_Raw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_RAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_RAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Raw = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Raw { static constexpr ::std::uintptr_t rva = 0x1D992CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Raw"; using Fn = Fn_set_Raw; };
    ::System::Void set_Raw(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_RAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_RAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Passive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Passive { static constexpr ::std::uintptr_t rva = 0x1D992CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Passive"; using Fn = Fn_get_Passive; };
    ::System::Boolean get_Passive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_PASSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_PASSIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Passive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Passive { static constexpr ::std::uintptr_t rva = 0x1D992CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Passive"; using Fn = Fn_set_Passive; };
    ::System::Void set_Passive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_PASSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_PASSIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IgnoreInitialZeroValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreInitialZeroValue { static constexpr ::std::uintptr_t rva = 0x1D992D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreInitialZeroValue"; using Fn = Fn_get_IgnoreInitialZeroValue; };
    ::System::Boolean get_IgnoreInitialZeroValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_IGNOREINITIALZEROVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_IGNOREINITIALZEROVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IgnoreInitialZeroValue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreInitialZeroValue { static constexpr ::std::uintptr_t rva = 0x1D992D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreInitialZeroValue"; using Fn = Fn_set_IgnoreInitialZeroValue; };
    ::System::Void set_IgnoreInitialZeroValue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_IGNOREINITIALZEROVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_IGNOREINITIALZEROVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sensitivity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sensitivity { static constexpr ::std::uintptr_t rva = 0x1D992D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sensitivity"; using Fn = Fn_get_Sensitivity; };
    ::System::Single get_Sensitivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_SENSITIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_SENSITIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Sensitivity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Sensitivity { static constexpr ::std::uintptr_t rva = 0x1D992D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sensitivity"; using Fn = Fn_set_Sensitivity; };
    ::System::Void set_Sensitivity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_SENSITIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_SENSITIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowerDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1D992D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerDeadZone"; using Fn = Fn_get_LowerDeadZone; };
    ::System::Single get_LowerDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_LOWERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_LOWERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowerDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1D992D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowerDeadZone"; using Fn = Fn_set_LowerDeadZone; };
    ::System::Void set_LowerDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_LOWERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_LOWERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpperDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1D992D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpperDeadZone"; using Fn = Fn_get_UpperDeadZone; };
    ::System::Single get_UpperDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_UPPERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_UPPERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpperDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1D992D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpperDeadZone"; using Fn = Fn_set_UpperDeadZone; };
    ::System::Void set_UpperDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_UPPERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_UPPERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::InControl::InputControlSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0x1D992DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::InControl::InputControlSource get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_SOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::InControl::InputControlSource, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0x1D992DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::InControl::InputControlSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Target = ::InControl::InputControlType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x1D992DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::InControl::InputControlType get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_TARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x1D992DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceRange = ::InControl::InputRangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceRange { static constexpr ::std::uintptr_t rva = 0x1D992DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceRange"; using Fn = Fn_get_SourceRange; };
    ::InControl::InputRangeType get_SourceRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_SOURCERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputRangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_SOURCERANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceRange = ::System::Void (*)(void*, ::InControl::InputRangeType, const ::MethodInfo*);
    struct Hook_set_SourceRange { static constexpr ::std::uintptr_t rva = 0x1D992E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceRange"; using Fn = Fn_set_SourceRange; };
    ::System::Void set_SourceRange(::InControl::InputRangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_SOURCERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputRangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_SOURCERANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetRange = ::InControl::InputRangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRange { static constexpr ::std::uintptr_t rva = 0x1D992E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRange"; using Fn = Fn_get_TargetRange; };
    ::InControl::InputRangeType get_TargetRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_GET_TARGETRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputRangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_GET_TARGETRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetRange = ::System::Void (*)(void*, ::InControl::InputRangeType, const ::MethodInfo*);
    struct Hook_set_TargetRange { static constexpr ::std::uintptr_t rva = 0x1D992E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetRange"; using Fn = Fn_set_TargetRange; };
    ::System::Void set_TargetRange(::InControl::InputRangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_SET_TARGETRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputRangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_SET_TARGETRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyToValue = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyToValue { static constexpr ::std::uintptr_t rva = 0x1D992E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyToValue"; using Fn = Fn_ApplyToValue; };
    ::System::Single ApplyToValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLMAPPING_APPLYTOVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLMAPPING_APPLYTOVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputControlMapping) == 0x48, "InputControlMapping size mismatch");
static_assert(offsetof(InputControlMapping, name) == 0x10, "InputControlMapping.name offset mismatch");
static_assert(offsetof(InputControlMapping, invert) == 0x18, "InputControlMapping.invert offset mismatch");
static_assert(offsetof(InputControlMapping, scale) == 0x1C, "InputControlMapping.scale offset mismatch");
static_assert(offsetof(InputControlMapping, raw) == 0x20, "InputControlMapping.raw offset mismatch");
static_assert(offsetof(InputControlMapping, passive) == 0x21, "InputControlMapping.passive offset mismatch");
static_assert(offsetof(InputControlMapping, ignoreInitialZeroValue) == 0x22, "InputControlMapping.ignoreInitialZeroValue offset mismatch");
static_assert(offsetof(InputControlMapping, sensitivity) == 0x24, "InputControlMapping.sensitivity offset mismatch");
static_assert(offsetof(InputControlMapping, lowerDeadZone) == 0x28, "InputControlMapping.lowerDeadZone offset mismatch");
static_assert(offsetof(InputControlMapping, upperDeadZone) == 0x2C, "InputControlMapping.upperDeadZone offset mismatch");
static_assert(offsetof(InputControlMapping, source) == 0x30, "InputControlMapping.source offset mismatch");
static_assert(offsetof(InputControlMapping, target) == 0x38, "InputControlMapping.target offset mismatch");
static_assert(offsetof(InputControlMapping, sourceRange) == 0x3C, "InputControlMapping.sourceRange offset mismatch");
static_assert(offsetof(InputControlMapping, targetRange) == 0x40, "InputControlMapping.targetRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
