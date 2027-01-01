#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CallingConventions.h"
#include "unitysdk/types/mscorlib_137265/me/MethodAttributes.h"
#include "unitysdk/types/mscorlib_137265/me/MethodImplAttributes.h"

#define SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_INFO_OFFSET UNITYSDK_OFFSET(0x1E270980)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E2709F0)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODINFO_OFFSET UNITYSDK_OFFSET(0x1E270080)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETDECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E270A00)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNTYPE_OFFSET UNITYSDK_OFFSET(0x1E270A60)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E270AC0)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETCALLINGCONVENTION_OFFSET UNITYSDK_OFFSET(0x1E270AD0)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODIMPLEMENTATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x1E270B30)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GET_PARAMETER_INFO_OFFSET UNITYSDK_OFFSET(0x1E270B90)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETPARAMETERSINFO_OFFSET UNITYSDK_OFFSET(0x1E270BC0)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GET_RETVAL_MARSHAL_OFFSET UNITYSDK_OFFSET(0x1E270BF0)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNPARAMETERINFO_OFFSET UNITYSDK_OFFSET(0x1E270C00)

namespace System::Reflection {
namespace offsets {
struct MonoMethodInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 620u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x0u;
    static constexpr ::std::size_t kField_ret = 0x8u;
    static constexpr ::std::size_t kField_attrs = 0x10u;
    static constexpr ::std::size_t kField_iattrs = 0x14u;
    static constexpr ::std::size_t kField_callconv = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_method_info = 0x1E270980u;
    static constexpr ::std::uintptr_t kRva_get_method_attributes = 0x1E2709F0u;
    static constexpr ::std::uintptr_t kRva_GetMethodInfo = 0x1E270080u;
    static constexpr ::std::uintptr_t kRva_GetDeclaringType = 0x1E270A00u;
    static constexpr ::std::uintptr_t kRva_GetReturnType = 0x1E270A60u;
    static constexpr ::std::uintptr_t kRva_GetAttributes = 0x1E270AC0u;
    static constexpr ::std::uintptr_t kRva_GetCallingConvention = 0x1E270AD0u;
    static constexpr ::std::uintptr_t kRva_GetMethodImplementationFlags = 0x1E270B30u;
    static constexpr ::std::uintptr_t kRva_get_parameter_info = 0x1E270B90u;
    static constexpr ::std::uintptr_t kRva_GetParametersInfo = 0x1E270BC0u;
    static constexpr ::std::uintptr_t kRva_get_retval_marshal = 0x1E270BF0u;
    static constexpr ::std::uintptr_t kRva_GetReturnParameterInfo = 0x1E270C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMethodInfo_TypeDefinitionIndex = 620u;
#pragma pack(push, 1)
struct MonoMethodInfo {
    ::System::Type* parent; // 0x0
    ::System::Type* ret; // 0x8
    ::System::Reflection::MethodAttributes attrs; // 0x10
    ::System::Reflection::MethodImplAttributes iattrs; // 0x14
    ::System::Reflection::CallingConventions callconv; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_method_info = ::System::Void (*)(::System::IntPtr, ::System::Reflection::MonoMethodInfo*, const ::MethodInfo*);
    struct Hook_get_method_info { static constexpr ::std::uintptr_t rva = 0x1E270980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_method_info"; using Fn = Fn_get_method_info; };
    static ::System::Void get_method_info(::System::IntPtr a1, ::System::Reflection::MonoMethodInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Reflection::MonoMethodInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_INFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_method_attributes = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_get_method_attributes { static constexpr ::std::uintptr_t rva = 0x1E2709F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_method_attributes"; using Fn = Fn_get_method_attributes; };
    static ::System::Int32 get_method_attributes(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_ATTRIBUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMethodInfo = ::System::Reflection::MonoMethodInfo (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetMethodInfo { static constexpr ::std::uintptr_t rva = 0x1E270080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodInfo"; using Fn = Fn_GetMethodInfo; };
    static ::System::Reflection::MonoMethodInfo GetMethodInfo(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MonoMethodInfo (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDeclaringType = ::System::Type* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetDeclaringType { static constexpr ::std::uintptr_t rva = 0x1E270A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeclaringType"; using Fn = Fn_GetDeclaringType; };
    static ::System::Type* GetDeclaringType(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GETDECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GETDECLARINGTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReturnType = ::System::Type* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetReturnType { static constexpr ::std::uintptr_t rva = 0x1E270A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReturnType"; using Fn = Fn_GetReturnType; };
    static ::System::Type* GetReturnType(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttributes = ::System::Reflection::MethodAttributes (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetAttributes { static constexpr ::std::uintptr_t rva = 0x1E270AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes; };
    static ::System::Reflection::MethodAttributes GetAttributes(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GETATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodAttributes (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GETATTRIBUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCallingConvention = ::System::Reflection::CallingConventions (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetCallingConvention { static constexpr ::std::uintptr_t rva = 0x1E270AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCallingConvention"; using Fn = Fn_GetCallingConvention; };
    static ::System::Reflection::CallingConventions GetCallingConvention(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GETCALLINGCONVENTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::CallingConventions (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GETCALLINGCONVENTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMethodImplementationFlags = ::System::Reflection::MethodImplAttributes (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetMethodImplementationFlags { static constexpr ::std::uintptr_t rva = 0x1E270B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodImplementationFlags"; using Fn = Fn_GetMethodImplementationFlags; };
    static ::System::Reflection::MethodImplAttributes GetMethodImplementationFlags(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODIMPLEMENTATIONFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodImplAttributes (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODIMPLEMENTATIONFLAGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_parameter_info = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(::System::IntPtr, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_get_parameter_info { static constexpr ::std::uintptr_t rva = 0x1E270B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parameter_info"; using Fn = Fn_get_parameter_info; };
    static ::Il2CppArray<::System::Reflection::ParameterInfo*>* get_parameter_info(::System::IntPtr a1, ::System::Reflection::MemberInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GET_PARAMETER_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(::System::IntPtr, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GET_PARAMETER_INFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetParametersInfo = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(::System::IntPtr, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_GetParametersInfo { static constexpr ::std::uintptr_t rva = 0x1E270BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParametersInfo"; using Fn = Fn_GetParametersInfo; };
    static ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersInfo(::System::IntPtr a1, ::System::Reflection::MemberInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GETPARAMETERSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(::System::IntPtr, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GETPARAMETERSINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_retval_marshal = ::System::Runtime::InteropServices::MarshalAsAttribute* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_get_retval_marshal { static constexpr ::std::uintptr_t rva = 0x1E270BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_retval_marshal"; using Fn = Fn_get_retval_marshal; };
    static ::System::Runtime::InteropServices::MarshalAsAttribute* get_retval_marshal(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GET_RETVAL_MARSHAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::MarshalAsAttribute* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GET_RETVAL_MARSHAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetReturnParameterInfo = ::System::Reflection::ParameterInfo* (*)(::System::Reflection::MonoMethod*, const ::MethodInfo*);
    struct Hook_GetReturnParameterInfo { static constexpr ::std::uintptr_t rva = 0x1E270C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReturnParameterInfo"; using Fn = Fn_GetReturnParameterInfo; };
    static ::System::Reflection::ParameterInfo* GetReturnParameterInfo(::System::Reflection::MonoMethod* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNPARAMETERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ParameterInfo* (*)(::System::Reflection::MonoMethod*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNPARAMETERINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMethodInfo) == 0x20, "MonoMethodInfo size mismatch");
static_assert(offsetof(MonoMethodInfo, parent) == 0x0, "MonoMethodInfo.parent offset mismatch");
static_assert(offsetof(MonoMethodInfo, ret) == 0x8, "MonoMethodInfo.ret offset mismatch");
static_assert(offsetof(MonoMethodInfo, attrs) == 0x10, "MonoMethodInfo.attrs offset mismatch");
static_assert(offsetof(MonoMethodInfo, iattrs) == 0x14, "MonoMethodInfo.iattrs offset mismatch");
static_assert(offsetof(MonoMethodInfo, callconv) == 0x18, "MonoMethodInfo.callconv offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
