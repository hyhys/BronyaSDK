#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputControlSourceType.h"

#define INCONTROL_INPUTCONTROLSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define INCONTROL_INPUTCONTROLSOURCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EA7F80)
#define INCONTROL_INPUTCONTROLSOURCE_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define INCONTROL_INPUTCONTROLSOURCE_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xB540)
#define INCONTROL_INPUTCONTROLSOURCE_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define INCONTROL_INPUTCONTROLSOURCE_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xFF70)
#define INCONTROL_INPUTCONTROLSOURCE_GETVALUE_OFFSET UNITYSDK_OFFSET(0x3EA7F90)
#define INCONTROL_INPUTCONTROLSOURCE_GETSTATE_OFFSET UNITYSDK_OFFSET(0x3EA7FA0)
#define INCONTROL_INPUTCONTROLSOURCE_TOCODE_OFFSET UNITYSDK_OFFSET(0x3EA7FB0)

namespace InControl {
namespace offsets {
struct InputControlSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42456u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sourceType = 0x0u;
    static constexpr ::std::size_t kField_index = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EA7F80u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x3EA7F90u;
    static constexpr ::std::uintptr_t kRva_GetState = 0x3EA7FA0u;
    static constexpr ::std::uintptr_t kRva_ToCode = 0x3EA7FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputControlSource_TypeDefinitionIndex = 42456u;
#pragma pack(push, 1)
struct InputControlSource {
    ::InControl::InputControlSourceType sourceType; // 0x0
    ::System::Int32 index; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::InControl::InputControlSourceType, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::InControl::InputControlSourceType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlSourceType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSOURCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EA7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSOURCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSOURCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceType = ::InControl::InputControlSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::InControl::InputControlSourceType get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSOURCE_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSOURCE_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::InControl::InputControlSourceType, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::InControl::InputControlSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSOURCE_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSOURCE_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSOURCE_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSOURCE_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSOURCE_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSOURCE_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetValue = ::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x3EA7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Single GetValue(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSOURCE_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSOURCE_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetState = ::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x3EA7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::System::Boolean GetState(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSOURCE_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSOURCE_GETSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToCode { static constexpr ::std::uintptr_t rva = 0x3EA7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCode"; using Fn = Fn_ToCode; };
    ::System::String* ToCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTCONTROLSOURCE_TOCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTCONTROLSOURCE_TOCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputControlSource) == 0x8, "InputControlSource size mismatch");
static_assert(offsetof(InputControlSource, sourceType) == 0x0, "InputControlSource.sourceType offset mismatch");
static_assert(offsetof(InputControlSource, index) == 0x4, "InputControlSource.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
