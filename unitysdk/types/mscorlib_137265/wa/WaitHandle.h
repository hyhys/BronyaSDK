#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_THREADING_WAITHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E12B7E0)
#define SYSTEM_THREADING_WAITHANDLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E12CED0)
#define SYSTEM_THREADING_WAITHANDLE_INIT_OFFSET UNITYSDK_OFFSET(0x1E12B800)
#define SYSTEM_THREADING_WAITHANDLE_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0x1E12B820)
#define SYSTEM_THREADING_WAITHANDLE_GET_SAFEWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x1E12B910)
#define SYSTEM_THREADING_WAITHANDLE_SET_SAFEWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x1E12B9D0)
#define SYSTEM_THREADING_WAITHANDLE_SETHANDLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E12BA10)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET UNITYSDK_OFFSET(0x1E12BA40)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_2 UNITYSDK_OFFSET(0x1E12BAC0)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_3 UNITYSDK_OFFSET(0x1E12BB90)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_4 UNITYSDK_OFFSET(0x1E12B450)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_5 UNITYSDK_OFFSET(0x1E12BC20)
#define SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_6 UNITYSDK_OFFSET(0x1E12BAA0)
#define SYSTEM_THREADING_WAITHANDLE_INTERNALWAITONE_OFFSET UNITYSDK_OFFSET(0x1E12BCB0)
#define SYSTEM_THREADING_WAITHANDLE_WAITALL_OFFSET UNITYSDK_OFFSET(0x1E12BF40)
#define SYSTEM_THREADING_WAITHANDLE_WAITALL_OFFSET_2 UNITYSDK_OFFSET(0x1E12C820)
#define SYSTEM_THREADING_WAITHANDLE_WAITANY_OFFSET UNITYSDK_OFFSET(0x1E12C830)
#define SYSTEM_THREADING_WAITHANDLE_WAITANY_OFFSET_2 UNITYSDK_OFFSET(0x1E12CBA0)
#define SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E12BEF0)
#define SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x1E12CB40)
#define SYSTEM_THREADING_WAITHANDLE_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E12CC60)
#define SYSTEM_THREADING_WAITHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E12CD40)
#define SYSTEM_THREADING_WAITHANDLE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E12CDE0)
#define SYSTEM_THREADING_WAITHANDLE_WAITMULTIPLE_OFFSET UNITYSDK_OFFSET(0x1E12C200)
#define SYSTEM_THREADING_WAITHANDLE_WAITONENATIVE_OFFSET UNITYSDK_OFFSET(0x1E12BE10)
#define SYSTEM_THREADING_WAITHANDLE_WAIT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E12CEC0)

namespace System::Threading {
namespace offsets {
struct WaitHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 871u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waitHandle = 0x18u;
    static constexpr ::std::size_t kField_safeWaitHandle = 0x20u;
    static constexpr ::std::size_t kField_hasThreadAffinity = 0x28u;
    static constexpr ::std::uint32_t kStatic_InvalidHandle = 0x8D50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E12B7E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E12CED0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E12B800u;
    static constexpr ::std::uintptr_t kRva_set_Handle = 0x1E12B820u;
    static constexpr int kSlot_set_Handle = 7;
    static constexpr ::std::uintptr_t kRva_get_SafeWaitHandle = 0x1E12B910u;
    static constexpr ::std::uintptr_t kRva_set_SafeWaitHandle = 0x1E12B9D0u;
    static constexpr ::std::uintptr_t kRva_SetHandleInternal = 0x1E12BA10u;
    static constexpr ::std::uintptr_t kRva_WaitOne = 0x1E12BA40u;
    static constexpr int kSlot_WaitOne = 8;
    static constexpr ::std::uintptr_t kRva_WaitOne_2 = 0x1E12BAC0u;
    static constexpr int kSlot_WaitOne_2 = 9;
    static constexpr ::std::uintptr_t kRva_WaitOne_3 = 0x1E12BB90u;
    static constexpr int kSlot_WaitOne_3 = 10;
    static constexpr ::std::uintptr_t kRva_WaitOne_4 = 0x1E12B450u;
    static constexpr int kSlot_WaitOne_4 = 11;
    static constexpr ::std::uintptr_t kRva_WaitOne_5 = 0x1E12BC20u;
    static constexpr int kSlot_WaitOne_5 = 12;
    static constexpr ::std::uintptr_t kRva_WaitOne_6 = 0x1E12BAA0u;
    static constexpr ::std::uintptr_t kRva_InternalWaitOne = 0x1E12BCB0u;
    static constexpr ::std::uintptr_t kRva_WaitAll = 0x1E12BF40u;
    static constexpr ::std::uintptr_t kRva_WaitAll_2 = 0x1E12C820u;
    static constexpr ::std::uintptr_t kRva_WaitAny = 0x1E12C830u;
    static constexpr ::std::uintptr_t kRva_WaitAny_2 = 0x1E12CBA0u;
    static constexpr ::std::uintptr_t kRva_ThrowAbandonedMutexException = 0x1E12BEF0u;
    static constexpr ::std::uintptr_t kRva_ThrowAbandonedMutexException_2 = 0x1E12CB40u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E12CC60u;
    static constexpr int kSlot_Close = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E12CD40u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E12CDE0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_WaitMultiple = 0x1E12C200u;
    static constexpr ::std::uintptr_t kRva_WaitOneNative = 0x1E12BE10u;
    static constexpr ::std::uintptr_t kRva_Wait_internal = 0x1E12CEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitHandle_TypeDefinitionIndex = 871u;
#pragma pack(push, 1)
class WaitHandle : public ::System::MarshalByRefObject {
public:
    ::System::IntPtr waitHandle; // 0x18
    ::Microsoft::Win32::SafeHandles::SafeWaitHandle* safeWaitHandle; // 0x20
    ::System::Boolean hasThreadAffinity; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IntPtr* StaticGet_InvalidHandle() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(WaitHandle_TypeDefinitionIndex, 0x8D50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E12B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E12CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E12B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Handle = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_Handle { static constexpr ::std::uintptr_t rva = 0x1E12B820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Handle"; using Fn = Fn_set_Handle; };
    ::System::Void set_Handle(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_SET_HANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_SET_HANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Handle(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_SafeWaitHandle = ::Microsoft::Win32::SafeHandles::SafeWaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SafeWaitHandle { static constexpr ::std::uintptr_t rva = 0x1E12B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SafeWaitHandle"; using Fn = Fn_get_SafeWaitHandle; };
    ::Microsoft::Win32::SafeHandles::SafeWaitHandle* get_SafeWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_GET_SAFEWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::SafeHandles::SafeWaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_GET_SAFEWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SafeWaitHandle = ::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeWaitHandle*, const ::MethodInfo*);
    struct Hook_set_SafeWaitHandle { static constexpr ::std::uintptr_t rva = 0x1E12B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SafeWaitHandle"; using Fn = Fn_set_SafeWaitHandle; };
    ::System::Void set_SafeWaitHandle(::Microsoft::Win32::SafeHandles::SafeWaitHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_SET_SAFEWAITHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeWaitHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_SET_SAFEWAITHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHandleInternal = ::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeWaitHandle*, const ::MethodInfo*);
    struct Hook_SetHandleInternal { static constexpr ::std::uintptr_t rva = 0x1E12BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandleInternal"; using Fn = Fn_SetHandleInternal; };
    ::System::Void SetHandleInternal(::Microsoft::Win32::SafeHandles::SafeWaitHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_SETHANDLEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeWaitHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_SETHANDLEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WaitOne = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitOne { static constexpr ::std::uintptr_t rva = 0x1E12BA40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WaitOne"; using Fn = Fn_WaitOne; };
    ::System::Boolean WaitOne(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_WaitOne(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_WaitOne_2 = ::System::Boolean (*)(void*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitOne_2 { static constexpr ::std::uintptr_t rva = 0x1E12BAC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WaitOne"; using Fn = Fn_WaitOne_2; };
    ::System::Boolean WaitOne_2(::System::TimeSpan a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_WaitOne_2(::System::TimeSpan a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_WaitOne_3 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_WaitOne_3 { static constexpr ::std::uintptr_t rva = 0x1E12BB90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "WaitOne"; using Fn = Fn_WaitOne_3; };
    ::System::Boolean WaitOne_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_3);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_WaitOne_3() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_WaitOne_4 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WaitOne_4 { static constexpr ::std::uintptr_t rva = 0x1E12B450u; static constexpr int slot = 11; static constexpr ::std::string_view name = "WaitOne"; using Fn = Fn_WaitOne_4; };
    ::System::Boolean WaitOne_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_WaitOne_4(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_WaitOne_5 = ::System::Boolean (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_WaitOne_5 { static constexpr ::std::uintptr_t rva = 0x1E12BC20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WaitOne"; using Fn = Fn_WaitOne_5; };
    ::System::Boolean WaitOne_5(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_WaitOne_5(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_WaitOne_6 = ::System::Boolean (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitOne_6 { static constexpr ::std::uintptr_t rva = 0x1E12BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitOne"; using Fn = Fn_WaitOne_6; };
    ::System::Boolean WaitOne_6(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITONE_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalWaitOne = ::System::Boolean (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::Int64, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalWaitOne { static constexpr ::std::uintptr_t rva = 0x1E12BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWaitOne"; using Fn = Fn_InternalWaitOne; };
    static ::System::Boolean InternalWaitOne(::System::Runtime::InteropServices::SafeHandle* a1, ::System::Int64 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_INTERNALWAITONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::Int64, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_INTERNALWAITONE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WaitAll = ::System::Boolean (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitAll { static constexpr ::std::uintptr_t rva = 0x1E12BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAll"; using Fn = Fn_WaitAll; };
    static ::System::Boolean WaitAll(::Il2CppArray<::System::Threading::WaitHandle*>* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITALL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitAll_2 = ::System::Boolean (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, const ::MethodInfo*);
    struct Hook_WaitAll_2 { static constexpr ::std::uintptr_t rva = 0x1E12C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAll"; using Fn = Fn_WaitAll_2; };
    static ::System::Boolean WaitAll_2(::Il2CppArray<::System::Threading::WaitHandle*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITALL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITALL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WaitAny = ::System::Int32 (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitAny { static constexpr ::std::uintptr_t rva = 0x1E12C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAny"; using Fn = Fn_WaitAny; };
    static ::System::Int32 WaitAny(::Il2CppArray<::System::Threading::WaitHandle*>* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITANY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitAny_2 = ::System::Int32 (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitAny_2 { static constexpr ::std::uintptr_t rva = 0x1E12CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAny"; using Fn = Fn_WaitAny_2; };
    static ::System::Int32 WaitAny_2(::Il2CppArray<::System::Threading::WaitHandle*>* a1, ::System::TimeSpan a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITANY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITANY_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowAbandonedMutexException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowAbandonedMutexException { static constexpr ::std::uintptr_t rva = 0x1E12BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowAbandonedMutexException"; using Fn = Fn_ThrowAbandonedMutexException; };
    static ::System::Void ThrowAbandonedMutexException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowAbandonedMutexException_2 = ::System::Void (*)(::System::Int32, ::System::Threading::WaitHandle*, const ::MethodInfo*);
    struct Hook_ThrowAbandonedMutexException_2 { static constexpr ::std::uintptr_t rva = 0x1E12CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowAbandonedMutexException"; using Fn = Fn_ThrowAbandonedMutexException_2; };
    static ::System::Void ThrowAbandonedMutexException_2(::System::Int32 a1, ::System::Threading::WaitHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Threading::WaitHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_THROWABANDONEDMUTEXEXCEPTION_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E12CC60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E12CD40u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E12CDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_WaitMultiple = ::System::Int32 (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitMultiple { static constexpr ::std::uintptr_t rva = 0x1E12C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitMultiple"; using Fn = Fn_WaitMultiple; };
    static ::System::Int32 WaitMultiple(::Il2CppArray<::System::Threading::WaitHandle*>* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITMULTIPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Threading::WaitHandle*>*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITMULTIPLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WaitOneNative = ::System::Int32 (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitOneNative { static constexpr ::std::uintptr_t rva = 0x1E12BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitOneNative"; using Fn = Fn_WaitOneNative; };
    static ::System::Int32 WaitOneNative(::System::Runtime::InteropServices::SafeHandle* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAITONENATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Runtime::InteropServices::SafeHandle*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAITONENATIVE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Wait_internal = ::System::Int32 (*)(::System::IntPtr*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_Wait_internal { static constexpr ::std::uintptr_t rva = 0x1E12CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait_internal"; using Fn = Fn_Wait_internal; };
    static ::System::Int32 Wait_internal(::System::IntPtr* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_WAITHANDLE_WAIT_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr*, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_WAITHANDLE_WAIT_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitHandle) == 0x30, "WaitHandle size mismatch");
static_assert(offsetof(WaitHandle, waitHandle) == 0x18, "WaitHandle.waitHandle offset mismatch");
static_assert(offsetof(WaitHandle, safeWaitHandle) == 0x20, "WaitHandle.safeWaitHandle offset mismatch");
static_assert(offsetof(WaitHandle, hasThreadAffinity) == 0x28, "WaitHandle.hasThreadAffinity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
