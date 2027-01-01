#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_GET_TOPOBJECT_OFFSET UNITYSDK_OFFSET(0x3EFDF60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0x21325990)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_DESTROY_OFFSET UNITYSDK_OFFSET(0x3EFDFE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_SETCONFIG_OFFSET UNITYSDK_OFFSET(0x3EFE070)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_OPENARCHIVE_OFFSET UNITYSDK_OFFSET(0x3EFE140)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_ADDTIMESAMPLING_OFFSET UNITYSDK_OFFSET(0x3EFE1F0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_ADDTIME_OFFSET UNITYSDK_OFFSET(0x3EFE280)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_MARKFRAMEBEGIN_OFFSET UNITYSDK_OFFSET(0x3EFE310)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_MARKFRAMEEND_OFFSET UNITYSDK_OFFSET(0x3EFE390)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aeContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47646u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_topObject = 0x3EFDF60u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21325990u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x3EFDFE0u;
    static constexpr ::std::uintptr_t kRva_SetConfig = 0x3EFE070u;
    static constexpr ::std::uintptr_t kRva_OpenArchive = 0x3EFE140u;
    static constexpr ::std::uintptr_t kRva_AddTimeSampling = 0x3EFE1F0u;
    static constexpr ::std::uintptr_t kRva_AddTime = 0x3EFE280u;
    static constexpr ::std::uintptr_t kRva_MarkFrameBegin = 0x3EFE310u;
    static constexpr ::std::uintptr_t kRva_MarkFrameEnd = 0x3EFE390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aeContext_TypeDefinitionIndex = 47646u;
#pragma pack(push, 1)
struct aeContext {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook_get_topObject { static constexpr ::std::uintptr_t rva = 0x3EFDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_topObject"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aeObject>
    _SdkRet get_topObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_GET_TOPOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_GET_TOPOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Formats::Alembic::Sdk::aeContext (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21325990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Formats::Alembic::Sdk::aeContext Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aeContext (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x3EFDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetConfig = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions*, const ::MethodInfo*);
    struct Hook_SetConfig { static constexpr ::std::uintptr_t rva = 0x3EFE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfig"; using Fn = Fn_SetConfig; };
    ::System::Void SetConfig(::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_SETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_SETCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenArchive = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OpenArchive { static constexpr ::std::uintptr_t rva = 0x3EFE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenArchive"; using Fn = Fn_OpenArchive; };
    ::System::Boolean OpenArchive(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_OPENARCHIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_OPENARCHIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTimeSampling = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddTimeSampling { static constexpr ::std::uintptr_t rva = 0x3EFE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTimeSampling"; using Fn = Fn_AddTimeSampling; };
    ::System::Int32 AddTimeSampling(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_ADDTIMESAMPLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_ADDTIMESAMPLING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddTime { static constexpr ::std::uintptr_t rva = 0x3EFE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTime"; using Fn = Fn_AddTime; };
    ::System::Void AddTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_ADDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_ADDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkFrameBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkFrameBegin { static constexpr ::std::uintptr_t rva = 0x3EFE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkFrameBegin"; using Fn = Fn_MarkFrameBegin; };
    ::System::Void MarkFrameBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_MARKFRAMEBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_MARKFRAMEBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkFrameEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkFrameEnd { static constexpr ::std::uintptr_t rva = 0x3EFE390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkFrameEnd"; using Fn = Fn_MarkFrameEnd; };
    ::System::Void MarkFrameEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_MARKFRAMEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AECONTEXT_MARKFRAMEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aeContext) == 0x8, "aeContext size mismatch");
static_assert(offsetof(aeContext, self) == 0x0, "aeContext.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
