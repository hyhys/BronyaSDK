#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_CANCELLATIONTOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E107D70)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_GET_NONE_OFFSET UNITYSDK_OFFSET(0x1E106D60)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_GET_ISCANCELLATIONREQUESTED_OFFSET UNITYSDK_OFFSET(0x3EB38B0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_GET_CANBECANCELED_OFFSET UNITYSDK_OFFSET(0x3EB38D0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_ACTIONTOACTIONOBJSHUNT_OFFSET UNITYSDK_OFFSET(0x1E106DE0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET UNITYSDK_OFFSET(0x3EB38F0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_2 UNITYSDK_OFFSET(0x3EB3910)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_3 UNITYSDK_OFFSET(0x3EB3930)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_4 UNITYSDK_OFFSET(0x3EB39A0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_INTERNALREGISTERWITHOUTEC_OFFSET UNITYSDK_OFFSET(0x3EB39F0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_5 UNITYSDK_OFFSET(0x3EB3A30)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB3A60)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EB3A70)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EB3AA0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E107A40)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E107AF0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_THROWIFCANCELLATIONREQUESTED_OFFSET UNITYSDK_OFFSET(0x3EB3B00)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_THROWIFSOURCEDISPOSED_OFFSET UNITYSDK_OFFSET(0x3EB3B80)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_THROWOPERATIONCANCELEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EB3C10)
#define SYSTEM_THREADING_CANCELLATIONTOKEN_THROWOBJECTDISPOSEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E107D10)

namespace System::Threading {
namespace offsets {
struct CancellationToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 798u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_source = 0x0u;
    static constexpr ::std::uint32_t kStatic_s_ActionToActionObjShunt = 0x29240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E107D70u;
    static constexpr ::std::uintptr_t kRva_get_None = 0x1E106D60u;
    static constexpr ::std::uintptr_t kRva_get_IsCancellationRequested = 0x3EB38B0u;
    static constexpr ::std::uintptr_t kRva_get_CanBeCanceled = 0x3EB38D0u;
    static constexpr ::std::uintptr_t kRva_ActionToActionObjShunt = 0x1E106DE0u;
    static constexpr ::std::uintptr_t kRva_Register = 0x3EB38F0u;
    static constexpr ::std::uintptr_t kRva_Register_2 = 0x3EB3910u;
    static constexpr ::std::uintptr_t kRva_Register_3 = 0x3EB3930u;
    static constexpr ::std::uintptr_t kRva_Register_4 = 0x3EB39A0u;
    static constexpr ::std::uintptr_t kRva_InternalRegisterWithoutEC = 0x3EB39F0u;
    static constexpr ::std::uintptr_t kRva_Register_5 = 0x3EB3A30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB3A60u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EB3A70u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EB3AA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E107A40u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E107AF0u;
    static constexpr ::std::uintptr_t kRva_ThrowIfCancellationRequested = 0x3EB3B00u;
    static constexpr ::std::uintptr_t kRva_ThrowIfSourceDisposed = 0x3EB3B80u;
    static constexpr ::std::uintptr_t kRva_ThrowOperationCanceledException = 0x3EB3C10u;
    static constexpr ::std::uintptr_t kRva_ThrowObjectDisposedException = 0x1E107D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationToken_TypeDefinitionIndex = 798u;
#pragma pack(push, 1)
struct CancellationToken {
    ::System::Threading::CancellationTokenSource* m_source; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_ActionToActionObjShunt() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CancellationToken_TypeDefinitionIndex, 0x29240u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::CancellationTokenSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E107D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_None = ::System::Threading::CancellationToken (*)(const ::MethodInfo*);
    struct Hook_get_None { static constexpr ::std::uintptr_t rva = 0x1E106D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_None"; using Fn = Fn_get_None; };
    static ::System::Threading::CancellationToken get_None(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_GET_NONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_GET_NONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsCancellationRequested = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCancellationRequested { static constexpr ::std::uintptr_t rva = 0x3EB38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCancellationRequested"; using Fn = Fn_get_IsCancellationRequested; };
    ::System::Boolean get_IsCancellationRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_GET_ISCANCELLATIONREQUESTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_GET_ISCANCELLATIONREQUESTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanBeCanceled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeCanceled { static constexpr ::std::uintptr_t rva = 0x3EB38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBeCanceled"; using Fn = Fn_get_CanBeCanceled; };
    ::System::Boolean get_CanBeCanceled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_GET_CANBECANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_GET_CANBECANCELED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ActionToActionObjShunt = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ActionToActionObjShunt { static constexpr ::std::uintptr_t rva = 0x1E106DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActionToActionObjShunt"; using Fn = Fn_ActionToActionObjShunt; };
    static ::System::Void ActionToActionObjShunt(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_ACTIONTOACTIONOBJSHUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_ACTIONTOACTIONOBJSHUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x3EB38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; };
    template <typename _SdkRet = ::System::Threading::CancellationTokenRegistration>
    _SdkRet Register(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_Register_2 { static constexpr ::std::uintptr_t rva = 0x3EB3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; };
    template <typename _SdkRet = ::System::Threading::CancellationTokenRegistration>
    _SdkRet Register_2(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_Register_3 { static constexpr ::std::uintptr_t rva = 0x3EB3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; };
    template <typename _SdkRet = ::System::Threading::CancellationTokenRegistration>
    _SdkRet Register_3(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_Register_4 { static constexpr ::std::uintptr_t rva = 0x3EB39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; };
    template <typename _SdkRet = ::System::Threading::CancellationTokenRegistration>
    _SdkRet Register_4(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    struct Hook_InternalRegisterWithoutEC { static constexpr ::std::uintptr_t rva = 0x3EB39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegisterWithoutEC"; };
    template <typename _SdkRet = ::System::Threading::CancellationTokenRegistration>
    _SdkRet InternalRegisterWithoutEC(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_INTERNALREGISTERWITHOUTEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_INTERNALREGISTERWITHOUTEC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_Register_5 { static constexpr ::std::uintptr_t rva = 0x3EB3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; };
    template <typename _SdkRet = ::System::Threading::CancellationTokenRegistration>
    _SdkRet Register_5(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_REGISTER_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EB3A70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EB3AA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E107A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Threading::CancellationToken a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E107AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Threading::CancellationToken a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowIfCancellationRequested = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowIfCancellationRequested { static constexpr ::std::uintptr_t rva = 0x3EB3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfCancellationRequested"; using Fn = Fn_ThrowIfCancellationRequested; };
    ::System::Void ThrowIfCancellationRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_THROWIFCANCELLATIONREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_THROWIFCANCELLATIONREQUESTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowIfSourceDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowIfSourceDisposed { static constexpr ::std::uintptr_t rva = 0x3EB3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfSourceDisposed"; using Fn = Fn_ThrowIfSourceDisposed; };
    ::System::Void ThrowIfSourceDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_THROWIFSOURCEDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_THROWIFSOURCEDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowOperationCanceledException = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowOperationCanceledException { static constexpr ::std::uintptr_t rva = 0x3EB3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowOperationCanceledException"; using Fn = Fn_ThrowOperationCanceledException; };
    ::System::Void ThrowOperationCanceledException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_THROWOPERATIONCANCELEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_THROWOPERATIONCANCELEDEXCEPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowObjectDisposedException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowObjectDisposedException { static constexpr ::std::uintptr_t rva = 0x1E107D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowObjectDisposedException"; using Fn = Fn_ThrowObjectDisposedException; };
    static ::System::Void ThrowObjectDisposedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKEN_THROWOBJECTDISPOSEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKEN_THROWOBJECTDISPOSEDEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationToken) == 0x8, "CancellationToken size mismatch");
static_assert(offsetof(CancellationToken, m_source) == 0x0, "CancellationToken.m_source offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
