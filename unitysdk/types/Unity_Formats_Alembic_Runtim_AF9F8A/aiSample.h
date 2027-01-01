#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x213276B0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x213276C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x213276D0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x213276E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x213276F0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiSample_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47690u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x213276B0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x213276C0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_2 = 0x213276D0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_3 = 0x213276E0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_4 = 0x213276F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiSample_TypeDefinitionIndex = 47690u;
#pragma pack(push, 1)
struct aiSample {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiSample, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x213276B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::Formats::Alembic::Sdk::aiSample a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiSample, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x213276C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiXformSample>
    static _SdkRet op_Explicit(::UnityEngine::Formats::Alembic::Sdk::aiSample a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSample, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_2 { static constexpr ::std::uintptr_t rva = 0x213276D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiCameraSample>
    static _SdkRet op_Explicit_2(::UnityEngine::Formats::Alembic::Sdk::aiSample a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSample, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_3 { static constexpr ::std::uintptr_t rva = 0x213276E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiPolyMeshSample>
    static _SdkRet op_Explicit_3(::UnityEngine::Formats::Alembic::Sdk::aiSample a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSample, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_4 { static constexpr ::std::uintptr_t rva = 0x213276F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiPointsSample>
    static _SdkRet op_Explicit_4(::UnityEngine::Formats::Alembic::Sdk::aiSample a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSample, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLE_OP_EXPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiSample) == 0x8, "aiSample size mismatch");
static_assert(offsetof(aiSample, self) == 0x0, "aiSample.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
