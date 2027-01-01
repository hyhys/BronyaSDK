#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExOutputPort__Config.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIATOMEXOUTPUTPORT_CTOR_OFFSET UNITYSDK_OFFSET(0x17E2FCC0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E2FE20)
#define CRIWARE_CRIATOMEXOUTPUTPORT_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0x17E2FB40)
#define CRIWARE_CRIATOMEXOUTPUTPORT_CALCULATEWORKSIZE_OFFSET UNITYSDK_OFFSET(0x17E2FB50)
#define CRIWARE_CRIATOMEXOUTPUTPORT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E2FE70)
#define CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E2FF40)
#define CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E2FFC0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_SETASRRACKID_OFFSET UNITYSDK_OFFSET(0x17E30160)
#define CRIWARE_CRIATOMEXOUTPUTPORT_SETVIBRATIONCHANNELLEVEL_OFFSET UNITYSDK_OFFSET(0x17E30260)
#define CRIWARE_CRIATOMEXOUTPUTPORT_SETMONAURALMIX_OFFSET UNITYSDK_OFFSET(0x17E30380)
#define CRIWARE_CRIATOMEXOUTPUTPORT_ISDESTROYABLE_OFFSET UNITYSDK_OFFSET(0x17E30480)
#define CRIWARE_CRIATOMEXOUTPUTPORT_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E30580)
#define CRIWARE_CRIATOMEXOUTPUTPORT_SET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E30590)

namespace CriWare {
namespace offsets {
struct CriAtomExOutputPort_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41682u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hasExistingNativeHandle = 0x20u;
    static constexpr ::std::size_t kField_m_NativeHandle_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E2FCC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E2FE20u;
    static constexpr ::std::uintptr_t kRva_get_isAvailable = 0x17E2FB40u;
    static constexpr ::std::uintptr_t kRva_CalculateWorkSize = 0x17E2FB50u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E2FE70u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E2FF40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E2FFC0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_SetAsrRackId = 0x17E30160u;
    static constexpr ::std::uintptr_t kRva_SetVibrationChannelLevel = 0x17E30260u;
    static constexpr ::std::uintptr_t kRva_SetMonauralMix = 0x17E30380u;
    static constexpr ::std::uintptr_t kRva_IsDestroyable = 0x17E30480u;
    static constexpr ::std::uintptr_t kRva_get_NativeHandle = 0x17E30580u;
    static constexpr ::std::uintptr_t kRva_set_NativeHandle = 0x17E30590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExOutputPort_TypeDefinitionIndex = 41682u;
#pragma pack(push, 1)
class CriAtomExOutputPort : public ::CriWare::CriDisposable {
public:
    using Type = ::CriWare::CriAtomExOutputPort__Type;
    using Config = ::CriWare::CriAtomExOutputPort__Config;
    using NativeMethods = ::CriWare::CriAtomExOutputPort__NativeMethods;
    ::System::Boolean hasExistingNativeHandle; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::IntPtr m_NativeHandle_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CriWare::CriAtomExOutputPort__Config, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E2FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CriWare::CriAtomExOutputPort__Config a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExOutputPort__Config, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E2FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isAvailable { static constexpr ::std::uintptr_t rva = 0x17E2FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isAvailable"; using Fn = Fn_get_isAvailable; };
    ::System::Boolean get_isAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateWorkSize = ::System::Int32 (*)(void*, ::CriWare::CriAtomExOutputPort__Config, const ::MethodInfo*);
    struct Hook_CalculateWorkSize { static constexpr ::std::uintptr_t rva = 0x17E2FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateWorkSize"; using Fn = Fn_CalculateWorkSize; };
    ::System::Int32 CalculateWorkSize(::CriWare::CriAtomExOutputPort__Config a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_CALCULATEWORKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CriWare::CriAtomExOutputPort__Config, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_CALCULATEWORKSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E2FE70u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E2FF40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E2FFC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SetAsrRackId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAsrRackId { static constexpr ::std::uintptr_t rva = 0x17E30160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAsrRackId"; using Fn = Fn_SetAsrRackId; };
    ::System::Void SetAsrRackId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_SETASRRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_SETASRRACKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVibrationChannelLevel = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVibrationChannelLevel { static constexpr ::std::uintptr_t rva = 0x17E30260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVibrationChannelLevel"; using Fn = Fn_SetVibrationChannelLevel; };
    ::System::Void SetVibrationChannelLevel(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_SETVIBRATIONCHANNELLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_SETVIBRATIONCHANNELLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMonauralMix = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMonauralMix { static constexpr ::std::uintptr_t rva = 0x17E30380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMonauralMix"; using Fn = Fn_SetMonauralMix; };
    ::System::Void SetMonauralMix(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_SETMONAURALMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_SETMONAURALMIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDestroyable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDestroyable { static constexpr ::std::uintptr_t rva = 0x17E30480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDestroyable"; using Fn = Fn_IsDestroyable; };
    ::System::Boolean IsDestroyable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_ISDESTROYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_ISDESTROYABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_NativeHandle { static constexpr ::std::uintptr_t rva = 0x17E30580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NativeHandle"; using Fn = Fn_get_NativeHandle; };
    ::System::IntPtr get_NativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NativeHandle = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_NativeHandle { static constexpr ::std::uintptr_t rva = 0x17E30590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NativeHandle"; using Fn = Fn_set_NativeHandle; };
    ::System::Void set_NativeHandle(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_SET_NATIVEHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_SET_NATIVEHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExOutputPort) == 0x30, "CriAtomExOutputPort size mismatch");
static_assert(offsetof(CriAtomExOutputPort, hasExistingNativeHandle) == 0x20, "CriAtomExOutputPort.hasExistingNativeHandle offset mismatch");
static_assert(offsetof(CriAtomExOutputPort, m_NativeHandle_k_u_BackingField) == 0x28, "CriAtomExOutputPort.m_NativeHandle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
