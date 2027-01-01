#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiContext.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiObject.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiTimeSampling.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3EFD8D0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_UPDATEJOBHANDLE_OFFSET UNITYSDK_OFFSET(0x2A160)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_SET_UPDATEJOBHANDLE_OFFSET UNITYSDK_OFFSET(0x2B400)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xEC30)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x3EFD8E0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_TIMESAMPLINGCOUNT_OFFSET UNITYSDK_OFFSET(0x3EFD960)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GETTIMESAMPLING_OFFSET UNITYSDK_OFFSET(0x3EFD9E0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_ISHDF5_OFFSET UNITYSDK_OFFSET(0x3EFDA70)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GETAPPLICATION_OFFSET UNITYSDK_OFFSET(0x3EFDAF0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GETTIMERANGE_OFFSET UNITYSDK_OFFSET(0x3EFDBA0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_SETCONFIG_OFFSET UNITYSDK_OFFSET(0x3EFDC30)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_LOAD_OFFSET UNITYSDK_OFFSET(0x3EFDCD0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_DESTROY_OFFSET UNITYSDK_OFFSET(0x3EFDDA0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_SCHEDULEUPDATESAMPLES_OFFSET UNITYSDK_OFFSET(0x3EFDE40)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStream__SafeContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47720u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x0u;
    static constexpr ::std::size_t kField__updateJobHandle_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EFD8D0u;
    static constexpr ::std::uintptr_t kRva_get_updateJobHandle = 0x2A160u;
    static constexpr ::std::uintptr_t kRva_set_updateJobHandle = 0x2B400u;
    static constexpr ::std::uintptr_t kRva_get_isValid = 0xEC30u;
    static constexpr ::std::uintptr_t kRva_get_root = 0x3EFD8E0u;
    static constexpr ::std::uintptr_t kRva_get_timeSamplingCount = 0x3EFD960u;
    static constexpr ::std::uintptr_t kRva_GetTimeSampling = 0x3EFD9E0u;
    static constexpr ::std::uintptr_t kRva_IsHDF5 = 0x3EFDA70u;
    static constexpr ::std::uintptr_t kRva_GetApplication = 0x3EFDAF0u;
    static constexpr ::std::uintptr_t kRva_GetTimeRange = 0x3EFDBA0u;
    static constexpr ::std::uintptr_t kRva_SetConfig = 0x3EFDC30u;
    static constexpr ::std::uintptr_t kRva_Load = 0x3EFDCD0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x3EFDDA0u;
    static constexpr ::std::uintptr_t kRva_ScheduleUpdateSamples = 0x3EFDE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStream__SafeContext_TypeDefinitionIndex = 47720u;
#pragma pack(push, 1)
struct AlembicStream__SafeContext {
    using UpdateSamplesJob = ::UnityEngine::Formats::Alembic::Importer::AlembicStream__SafeContext__UpdateSamplesJob;
    ::UnityEngine::Formats::Alembic::Sdk::aiContext context; // 0x0
    ::Unity::Jobs::JobHandle _updateJobHandle_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EFD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Formats::Alembic::Sdk::aiContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_updateJobHandle = ::Unity::Jobs::JobHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_updateJobHandle { static constexpr ::std::uintptr_t rva = 0x2A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_updateJobHandle"; using Fn = Fn_get_updateJobHandle; };
    ::Unity::Jobs::JobHandle get_updateJobHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_UPDATEJOBHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Jobs::JobHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_UPDATEJOBHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_updateJobHandle = ::System::Void (*)(void*, ::Unity::Jobs::JobHandle, const ::MethodInfo*);
    struct Hook_set_updateJobHandle { static constexpr ::std::uintptr_t rva = 0x2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_updateJobHandle"; using Fn = Fn_set_updateJobHandle; };
    ::System::Void set_updateJobHandle(::Unity::Jobs::JobHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_SET_UPDATEJOBHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::Jobs::JobHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_SET_UPDATEJOBHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isValid { static constexpr ::std::uintptr_t rva = 0xEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isValid"; using Fn = Fn_get_isValid; };
    ::System::Boolean get_isValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_root = ::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(void*, const ::MethodInfo*);
    struct Hook_get_root { static constexpr ::std::uintptr_t rva = 0x3EFD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_root"; using Fn = Fn_get_root; };
    ::UnityEngine::Formats::Alembic::Sdk::aiObject get_root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_ROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_timeSamplingCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_timeSamplingCount { static constexpr ::std::uintptr_t rva = 0x3EFD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeSamplingCount"; using Fn = Fn_get_timeSamplingCount; };
    ::System::Int32 get_timeSamplingCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_TIMESAMPLINGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GET_TIMESAMPLINGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeSampling = ::UnityEngine::Formats::Alembic::Sdk::aiTimeSampling (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTimeSampling { static constexpr ::std::uintptr_t rva = 0x3EFD9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeSampling"; using Fn = Fn_GetTimeSampling; };
    ::UnityEngine::Formats::Alembic::Sdk::aiTimeSampling GetTimeSampling(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GETTIMESAMPLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiTimeSampling (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GETTIMESAMPLING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHDF5 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHDF5 { static constexpr ::std::uintptr_t rva = 0x3EFDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHDF5"; using Fn = Fn_IsHDF5; };
    ::System::Boolean IsHDF5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_ISHDF5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_ISHDF5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetApplication = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplication { static constexpr ::std::uintptr_t rva = 0x3EFDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplication"; using Fn = Fn_GetApplication; };
    ::System::String* GetApplication(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GETAPPLICATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GETAPPLICATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeRange = ::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*);
    struct Hook_GetTimeRange { static constexpr ::std::uintptr_t rva = 0x3EFDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeRange"; using Fn = Fn_GetTimeRange; };
    ::System::Void GetTimeRange(::System::Double* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GETTIMERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_GETTIMERANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConfig = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiConfig*, const ::MethodInfo*);
    struct Hook_SetConfig { static constexpr ::std::uintptr_t rva = 0x3EFDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfig"; using Fn = Fn_SetConfig; };
    ::System::Void SetConfig(::UnityEngine::Formats::Alembic::Sdk::aiConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_SETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_SETCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x3EFDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Boolean Load(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_LOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_LOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x3EFDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScheduleUpdateSamples = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_ScheduleUpdateSamples { static constexpr ::std::uintptr_t rva = 0x3EFDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleUpdateSamples"; using Fn = Fn_ScheduleUpdateSamples; };
    ::System::Void ScheduleUpdateSamples(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_SCHEDULEUPDATESAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_SCHEDULEUPDATESAMPLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStream__SafeContext) == 0x18, "AlembicStream__SafeContext size mismatch");
static_assert(offsetof(AlembicStream__SafeContext, context) == 0x0, "AlembicStream__SafeContext.context offset mismatch");
static_assert(offsetof(AlembicStream__SafeContext, _updateJobHandle_k_u_BackingField) == 0x8, "AlembicStream__SafeContext._updateJobHandle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
