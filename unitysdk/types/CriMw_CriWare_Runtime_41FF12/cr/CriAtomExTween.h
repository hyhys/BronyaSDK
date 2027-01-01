#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET UNITYSDK_OFFSET(0x17E3DDF0)
#define CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E3DE00)
#define CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x17E3DFF0)
#define CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x17E3DE10)
#define CRIWARE_CRIATOMEXTWEEN_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E3DDE0)
#define CRIWARE_CRIATOMEXTWEEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E3E090)
#define CRIWARE_CRIATOMEXTWEEN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x17E3E110)
#define CRIWARE_CRIATOMEXTWEEN_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17E3E210)
#define CRIWARE_CRIATOMEXTWEEN_MOVETO_OFFSET UNITYSDK_OFFSET(0x17E3E310)
#define CRIWARE_CRIATOMEXTWEEN_MOVEFROM_OFFSET UNITYSDK_OFFSET(0x17E3E430)
#define CRIWARE_CRIATOMEXTWEEN_STOP_OFFSET UNITYSDK_OFFSET(0x17E3E550)
#define CRIWARE_CRIATOMEXTWEEN_RESET_OFFSET UNITYSDK_OFFSET(0x17E3E650)
#define CRIWARE_CRIATOMEXTWEEN_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E3E750)
#define CRIWARE_CRIATOMEXTWEEN_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E3E820)
#define CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_CREATE_OFFSET UNITYSDK_OFFSET(0x17E3E000)
#define CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E3E930)
#define CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_GETVALUE_OFFSET UNITYSDK_OFFSET(0x17E3E190)
#define CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_MOVETO_OFFSET UNITYSDK_OFFSET(0x17E3E3A0)
#define CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_MOVEFROM_OFFSET UNITYSDK_OFFSET(0x17E3E4C0)
#define CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_STOP_OFFSET UNITYSDK_OFFSET(0x17E3E5D0)
#define CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_RESET_OFFSET UNITYSDK_OFFSET(0x17E3E6D0)
#define CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17E3E290)

namespace CriWare {
namespace offsets {
struct CriAtomExTween_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41699u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E3DDF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E3DE00u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x17E3DFF0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x17E3DE10u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E3DDE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E3E090u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x17E3E110u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x17E3E210u;
    static constexpr ::std::uintptr_t kRva_MoveTo = 0x17E3E310u;
    static constexpr ::std::uintptr_t kRva_MoveFrom = 0x17E3E430u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E3E550u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17E3E650u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E3E750u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E3E820u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_criAtomExTween_Create = 0x17E3E000u;
    static constexpr ::std::uintptr_t kRva_criAtomExTween_Destroy = 0x17E3E930u;
    static constexpr ::std::uintptr_t kRva_criAtomExTween_GetValue = 0x17E3E190u;
    static constexpr ::std::uintptr_t kRva_criAtomExTween_MoveTo = 0x17E3E3A0u;
    static constexpr ::std::uintptr_t kRva_criAtomExTween_MoveFrom = 0x17E3E4C0u;
    static constexpr ::std::uintptr_t kRva_criAtomExTween_Stop = 0x17E3E5D0u;
    static constexpr ::std::uintptr_t kRva_criAtomExTween_Reset = 0x17E3E6D0u;
    static constexpr ::std::uintptr_t kRva_criAtomExTween_IsActive = 0x17E3E290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExTween_TypeDefinitionIndex = 41699u;
#pragma pack(push, 1)
class CriAtomExTween : public ::CriWare::CriDisposable {
public:
    using ParameterType = ::CriWare::CriAtomExTween__ParameterType;
    using Config = ::CriWare::CriAtomExTween__Config;
    ::System::IntPtr handle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E3DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CriWare::CriAtomEx__Parameter, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E3DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CriWare::CriAtomEx__Parameter a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx__Parameter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x17E3DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::CriWare::CriAtomExTween__ParameterType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x17E3DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::CriWare::CriAtomExTween__ParameterType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExTween__ParameterType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E3DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E3E090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x17E3E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Single get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x17E3E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveTo = ::System::Void (*)(void*, ::System::UInt16, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveTo { static constexpr ::std::uintptr_t rva = 0x17E3E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveTo"; using Fn = Fn_MoveTo; };
    ::System::Void MoveTo(::System::UInt16 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_MOVETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_MOVETO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveFrom = ::System::Void (*)(void*, ::System::UInt16, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveFrom { static constexpr ::std::uintptr_t rva = 0x17E3E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveFrom"; using Fn = Fn_MoveFrom; };
    ::System::Void MoveFrom(::System::UInt16 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_MOVEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_MOVEFROM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E3E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17E3E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E3E750u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E3E820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_criAtomExTween_Create = ::System::IntPtr (*)(::CriWare::CriAtomExTween__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExTween_Create { static constexpr ::std::uintptr_t rva = 0x17E3E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExTween_Create"; using Fn = Fn_criAtomExTween_Create; };
    static ::System::IntPtr criAtomExTween_Create(::CriWare::CriAtomExTween__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExTween__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExTween_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExTween_Destroy { static constexpr ::std::uintptr_t rva = 0x17E3E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExTween_Destroy"; using Fn = Fn_criAtomExTween_Destroy; };
    static ::System::Void criAtomExTween_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExTween_GetValue = ::System::Single (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExTween_GetValue { static constexpr ::std::uintptr_t rva = 0x17E3E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExTween_GetValue"; using Fn = Fn_criAtomExTween_GetValue; };
    static ::System::Single criAtomExTween_GetValue(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_GETVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExTween_MoveTo = ::System::Void (*)(::System::IntPtr, ::System::UInt16, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExTween_MoveTo { static constexpr ::std::uintptr_t rva = 0x17E3E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExTween_MoveTo"; using Fn = Fn_criAtomExTween_MoveTo; };
    static ::System::Void criAtomExTween_MoveTo(::System::IntPtr a1, ::System::UInt16 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_MOVETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_MOVETO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExTween_MoveFrom = ::System::Void (*)(::System::IntPtr, ::System::UInt16, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExTween_MoveFrom { static constexpr ::std::uintptr_t rva = 0x17E3E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExTween_MoveFrom"; using Fn = Fn_criAtomExTween_MoveFrom; };
    static ::System::Void criAtomExTween_MoveFrom(::System::IntPtr a1, ::System::UInt16 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_MOVEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt16, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_MOVEFROM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExTween_Stop = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExTween_Stop { static constexpr ::std::uintptr_t rva = 0x17E3E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExTween_Stop"; using Fn = Fn_criAtomExTween_Stop; };
    static ::System::Void criAtomExTween_Stop(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_STOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExTween_Reset = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExTween_Reset { static constexpr ::std::uintptr_t rva = 0x17E3E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExTween_Reset"; using Fn = Fn_criAtomExTween_Reset; };
    static ::System::Void criAtomExTween_Reset(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_RESET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExTween_IsActive = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExTween_IsActive { static constexpr ::std::uintptr_t rva = 0x17E3E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExTween_IsActive"; using Fn = Fn_criAtomExTween_IsActive; };
    static ::System::Boolean criAtomExTween_IsActive(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXTWEEN_CRIATOMEXTWEEN_ISACTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExTween) == 0x28, "CriAtomExTween size mismatch");
static_assert(offsetof(CriAtomExTween, handle) == 0x20, "CriAtomExTween.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
