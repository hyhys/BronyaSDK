#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputControlType.h"
#include "unitysdk/types/InControl_BED55D/in/InputRangeType.h"

#define INCONTROL_UNKNOWNDEVICECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA9510)
#define INCONTROL_UNKNOWNDEVICECONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB00010)
#define INCONTROL_UNKNOWNDEVICECONTROL_GETVALUE_OFFSET UNITYSDK_OFFSET(0x3EA9540)
#define INCONTROL_UNKNOWNDEVICECONTROL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x3EA9550)
#define INCONTROL_UNKNOWNDEVICECONTROL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1DAFF150)
#define INCONTROL_UNKNOWNDEVICECONTROL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1DAFFD20)
#define INCONTROL_UNKNOWNDEVICECONTROL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EA9570)
#define INCONTROL_UNKNOWNDEVICECONTROL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EA9590)
#define INCONTROL_UNKNOWNDEVICECONTROL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EA9650)
#define INCONTROL_UNKNOWNDEVICECONTROL_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1DAFFAD0)
#define INCONTROL_UNKNOWNDEVICECONTROL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EA9660)
#define INCONTROL_UNKNOWNDEVICECONTROL_SAVE_OFFSET UNITYSDK_OFFSET(0x3EA9670)
#define INCONTROL_UNKNOWNDEVICECONTROL_LOAD_OFFSET UNITYSDK_OFFSET(0x3EA9680)

namespace InControl {
namespace offsets {
struct UnknownDeviceControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42446u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Control = 0x0u;
    static constexpr ::std::size_t kField_SourceRange = 0x4u;
    static constexpr ::std::size_t kField_IsButton = 0x8u;
    static constexpr ::std::size_t kField_IsAnalog = 0x9u;
    static constexpr ::std::uint32_t kStatic_None = 0xDDC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA9510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB00010u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x3EA9540u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x3EA9550u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1DAFF150u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1DAFFD20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EA9570u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EA9590u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EA9650u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1DAFFAD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EA9660u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Save = 0x3EA9670u;
    static constexpr ::std::uintptr_t kRva_Load = 0x3EA9680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnknownDeviceControl_TypeDefinitionIndex = 42446u;
#pragma pack(push, 1)
struct UnknownDeviceControl {
    ::InControl::InputControlType Control; // 0x0
    ::InControl::InputRangeType SourceRange; // 0x4
    ::System::Boolean IsButton; // 0x8
    ::System::Boolean IsAnalog; // 0x9
    ::std::uint8_t _tail_pad_0xA[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::InControl::UnknownDeviceControl* StaticGet_None() noexcept {
        return reinterpret_cast<::InControl::UnknownDeviceControl*>(::Il2CppClass::GetStaticFieldFromIndex(UnknownDeviceControl_TypeDefinitionIndex, 0xDDC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::InControl::InputControlType, ::InControl::InputRangeType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::InControl::InputControlType a1, ::InControl::InputRangeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, ::InControl::InputRangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB00010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetValue = ::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x3EA9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Single GetValue(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x3EA9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::InControl::UnknownDeviceControl, ::InControl::UnknownDeviceControl, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1DAFF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::InControl::UnknownDeviceControl a1, ::InControl::UnknownDeviceControl a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::UnknownDeviceControl, ::InControl::UnknownDeviceControl, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::InControl::UnknownDeviceControl, ::InControl::UnknownDeviceControl, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1DAFFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::InControl::UnknownDeviceControl a1, ::InControl::UnknownDeviceControl a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::UnknownDeviceControl, ::InControl::UnknownDeviceControl, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::InControl::UnknownDeviceControl, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EA9570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::InControl::UnknownDeviceControl a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::UnknownDeviceControl, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::InControl::UnknownDeviceControl a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EA9590u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EA9650u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::InControl::UnknownDeviceControl, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1DAFFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::InControl::UnknownDeviceControl a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::UnknownDeviceControl, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EA9660u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Save = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x3EA9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    ::System::Void Save(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_SAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x3EA9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICECONTROL_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICECONTROL_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnknownDeviceControl) == 0xC, "UnknownDeviceControl size mismatch");
static_assert(offsetof(UnknownDeviceControl, Control) == 0x0, "UnknownDeviceControl.Control offset mismatch");
static_assert(offsetof(UnknownDeviceControl, SourceRange) == 0x4, "UnknownDeviceControl.SourceRange offset mismatch");
static_assert(offsetof(UnknownDeviceControl, IsButton) == 0x8, "UnknownDeviceControl.IsButton offset mismatch");
static_assert(offsetof(UnknownDeviceControl, IsAnalog) == 0x9, "UnknownDeviceControl.IsAnalog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
