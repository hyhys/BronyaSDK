#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2131DA80)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x21321910)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x2130E5A0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x21312A20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x21321560)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x21316450)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_6 UNITYSDK_OFFSET(0x2130F1B0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_GET_ISDATAUPDATED_OFFSET UNITYSDK_OFFSET(0x3F003E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_UPDATESAMPLE_OFFSET UNITYSDK_OFFSET(0x3F004D0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiSchema_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47683u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2131DA80u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x21321910u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_2 = 0x2130E5A0u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_3 = 0x21312A20u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_4 = 0x21321560u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_5 = 0x21316450u;
    static constexpr ::std::uintptr_t kRva_op_Explicit_6 = 0x2130F1B0u;
    static constexpr ::std::uintptr_t kRva_get_isDataUpdated = 0x3F003E0u;
    static constexpr ::std::uintptr_t kRva_UpdateSample = 0x3F004D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiSchema_TypeDefinitionIndex = 47683u;
#pragma pack(push, 1)
struct aiSchema {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2131DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::Formats::Alembic::Sdk::aiSchema a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x21321910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiXform>
    static _SdkRet op_Explicit(::UnityEngine::Formats::Alembic::Sdk::aiSchema a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_2 { static constexpr ::std::uintptr_t rva = 0x2130E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiCamera>
    static _SdkRet op_Explicit_2(::UnityEngine::Formats::Alembic::Sdk::aiSchema a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_3 { static constexpr ::std::uintptr_t rva = 0x21312A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiPolyMesh>
    static _SdkRet op_Explicit_3(::UnityEngine::Formats::Alembic::Sdk::aiSchema a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_4 { static constexpr ::std::uintptr_t rva = 0x21321560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiSubD>
    static _SdkRet op_Explicit_4(::UnityEngine::Formats::Alembic::Sdk::aiSchema a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_5 { static constexpr ::std::uintptr_t rva = 0x21316450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiPoints>
    static _SdkRet op_Explicit_5(::UnityEngine::Formats::Alembic::Sdk::aiSchema a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Explicit_6 { static constexpr ::std::uintptr_t rva = 0x2130F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiCurves>
    static _SdkRet op_Explicit_6(::UnityEngine::Formats::Alembic::Sdk::aiSchema a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_OP_EXPLICIT_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_isDataUpdated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDataUpdated { static constexpr ::std::uintptr_t rva = 0x3F003E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDataUpdated"; using Fn = Fn_get_isDataUpdated; };
    ::System::Boolean get_isDataUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_GET_ISDATAUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_GET_ISDATAUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSample = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector*, const ::MethodInfo*);
    struct Hook_UpdateSample { static constexpr ::std::uintptr_t rva = 0x3F004D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSample"; using Fn = Fn_UpdateSample; };
    ::System::Void UpdateSample(::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_UPDATESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISCHEMA_UPDATESAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiSchema) == 0x8, "aiSchema size mismatch");
static_assert(offsetof(aiSchema, self) == 0x0, "aiSchema.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
