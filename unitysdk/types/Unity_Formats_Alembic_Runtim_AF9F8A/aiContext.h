#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2131E4F0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_TOBOOL_OFFSET UNITYSDK_OFFSET(0x21326DE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0x2131BC40)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_DESTROYBYPATH_OFFSET UNITYSDK_OFFSET(0x21319F80)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_DESTROY_OFFSET UNITYSDK_OFFSET(0x3EFF0A0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_LOAD_OFFSET UNITYSDK_OFFSET(0x3EFF130)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_ISHDF5_OFFSET UNITYSDK_OFFSET(0x3EFDA70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GETAPPLICATION_OFFSET UNITYSDK_OFFSET(0x3EFDAF0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_SETCONFIG_OFFSET UNITYSDK_OFFSET(0x3EFF1E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_UPDATESAMPLES_OFFSET UNITYSDK_OFFSET(0x3EFF260)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GET_TOPOBJECT_OFFSET UNITYSDK_OFFSET(0x3EFD8E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GET_TIMESAMPLINGCOUNT_OFFSET UNITYSDK_OFFSET(0x3EFD960)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GETTIMESAMPLING_OFFSET UNITYSDK_OFFSET(0x3EFD9E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GETTIMERANGE_OFFSET UNITYSDK_OFFSET(0x3EFDBA0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47680u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2131E4F0u;
    static constexpr ::std::uintptr_t kRva_ToBool = 0x21326DE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2131BC40u;
    static constexpr ::std::uintptr_t kRva_DestroyByPath = 0x21319F80u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x3EFF0A0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x3EFF130u;
    static constexpr ::std::uintptr_t kRva_IsHDF5 = 0x3EFDA70u;
    static constexpr ::std::uintptr_t kRva_GetApplication = 0x3EFDAF0u;
    static constexpr ::std::uintptr_t kRva_SetConfig = 0x3EFF1E0u;
    static constexpr ::std::uintptr_t kRva_UpdateSamples = 0x3EFF260u;
    static constexpr ::std::uintptr_t kRva_get_topObject = 0x3EFD8E0u;
    static constexpr ::std::uintptr_t kRva_get_timeSamplingCount = 0x3EFD960u;
    static constexpr ::std::uintptr_t kRva_GetTimeSampling = 0x3EFD9E0u;
    static constexpr ::std::uintptr_t kRva_GetTimeRange = 0x3EFDBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiContext_TypeDefinitionIndex = 47680u;
#pragma pack(push, 1)
struct aiContext {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiContext, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2131E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::Formats::Alembic::Sdk::aiContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToBool = ::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiContext, const ::MethodInfo*);
    struct Hook_ToBool { static constexpr ::std::uintptr_t rva = 0x21326DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBool"; using Fn = Fn_ToBool; };
    static ::System::Boolean ToBool(::UnityEngine::Formats::Alembic::Sdk::aiContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_TOBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_TOBOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Formats::Alembic::Sdk::aiContext (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2131BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiContext Create(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiContext (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyByPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DestroyByPath { static constexpr ::std::uintptr_t rva = 0x21319F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyByPath"; using Fn = Fn_DestroyByPath; };
    static ::System::Void DestroyByPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_DESTROYBYPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_DESTROYBYPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x3EFF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x3EFF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Boolean Load(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_LOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_LOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHDF5 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHDF5 { static constexpr ::std::uintptr_t rva = 0x3EFDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHDF5"; using Fn = Fn_IsHDF5; };
    ::System::Boolean IsHDF5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_ISHDF5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_ISHDF5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetApplication = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplication { static constexpr ::std::uintptr_t rva = 0x3EFDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplication"; using Fn = Fn_GetApplication; };
    ::System::String* GetApplication(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GETAPPLICATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GETAPPLICATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetConfig = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiConfig*, const ::MethodInfo*);
    struct Hook_SetConfig { static constexpr ::std::uintptr_t rva = 0x3EFF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfig"; using Fn = Fn_SetConfig; };
    ::System::Void SetConfig(::UnityEngine::Formats::Alembic::Sdk::aiConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_SETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_SETCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSamples = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_UpdateSamples { static constexpr ::std::uintptr_t rva = 0x3EFF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSamples"; using Fn = Fn_UpdateSamples; };
    ::System::Void UpdateSamples(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_UPDATESAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_UPDATESAMPLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_topObject { static constexpr ::std::uintptr_t rva = 0x3EFD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_topObject"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiObject>
    _SdkRet get_topObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GET_TOPOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GET_TOPOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_timeSamplingCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_timeSamplingCount { static constexpr ::std::uintptr_t rva = 0x3EFD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeSamplingCount"; using Fn = Fn_get_timeSamplingCount; };
    ::System::Int32 get_timeSamplingCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GET_TIMESAMPLINGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GET_TIMESAMPLINGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_GetTimeSampling { static constexpr ::std::uintptr_t rva = 0x3EFD9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeSampling"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiTimeSampling>
    _SdkRet GetTimeSampling(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GETTIMESAMPLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GETTIMESAMPLING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTimeRange = ::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*);
    struct Hook_GetTimeRange { static constexpr ::std::uintptr_t rva = 0x3EFDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeRange"; using Fn = Fn_GetTimeRange; };
    ::System::Void GetTimeRange(::System::Double* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GETTIMERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICONTEXT_GETTIMERANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiContext) == 0x8, "aiContext size mismatch");
static_assert(offsetof(aiContext, self) == 0x0, "aiContext.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
