#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_RESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC3CC0)
#define R3_RESULT_GET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x1E3E9980)
#define R3_RESULT_FAILURE_OFFSET UNITYSDK_OFFSET(0x1E3E99E0)
#define R3_RESULT_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x1D30)
#define R3_RESULT_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x30F87D0)
#define R3_RESULT_GET_ISFAILURE_OFFSET UNITYSDK_OFFSET(0xEC30)
#define R3_RESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC3D30)

namespace R3 {
namespace offsets {
struct Result_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10454u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Exception_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC3CC0u;
    static constexpr ::std::uintptr_t kRva_get_Success = 0x1E3E9980u;
    static constexpr ::std::uintptr_t kRva_Failure = 0x1E3E99E0u;
    static constexpr ::std::uintptr_t kRva_get_Exception = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_IsSuccess = 0x30F87D0u;
    static constexpr ::std::uintptr_t kRva_get_IsFailure = 0xEC30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC3D30u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Result_TypeDefinitionIndex = 10454u;
#pragma pack(push, 1)
struct Result {
    ::System::Exception* m_Exception_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RESULT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Success = ::R3::Result (*)(const ::MethodInfo*);
    struct Hook_get_Success { static constexpr ::std::uintptr_t rva = 0x1E3E9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Success"; using Fn = Fn_get_Success; };
    static ::R3::Result get_Success(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RESULT_GET_SUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::Result (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RESULT_GET_SUCCESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Failure = ::R3::Result (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_Failure { static constexpr ::std::uintptr_t rva = 0x1E3E99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Failure"; using Fn = Fn_Failure; };
    static ::R3::Result Failure(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RESULT_FAILURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::R3::Result (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RESULT_FAILURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Exception = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exception { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exception"; using Fn = Fn_get_Exception; };
    ::System::Exception* get_Exception(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RESULT_GET_EXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RESULT_GET_EXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSuccess { static constexpr ::std::uintptr_t rva = 0x30F87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSuccess"; using Fn = Fn_get_IsSuccess; };
    ::System::Boolean get_IsSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RESULT_GET_ISSUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RESULT_GET_ISSUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFailure = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFailure { static constexpr ::std::uintptr_t rva = 0xEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFailure"; using Fn = Fn_get_IsFailure; };
    ::System::Boolean get_IsFailure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RESULT_GET_ISFAILURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RESULT_GET_ISFAILURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC3D30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_RESULT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_RESULT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Result) == 0x8, "Result size mismatch");
static_assert(offsetof(Result, m_Exception_k_u_BackingField) == 0x0, "Result.m_Exception_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
