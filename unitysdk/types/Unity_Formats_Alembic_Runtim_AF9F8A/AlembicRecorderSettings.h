#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/ExportScope.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21329910)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_OUTPUTPATH_OFFSET UNITYSDK_OFFSET(0x2132E7B0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_OUTPUTPATH_OFFSET UNITYSDK_OFFSET(0x2132E7C0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_EXPORTOPTIONS_OFFSET UNITYSDK_OFFSET(0x2132E7D0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_SCOPE_OFFSET UNITYSDK_OFFSET(0x2132E7E0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_SCOPE_OFFSET UNITYSDK_OFFSET(0x2132E7F0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_TARGETBRANCH_OFFSET UNITYSDK_OFFSET(0x21327F40)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_TARGETBRANCH_OFFSET UNITYSDK_OFFSET(0x21327FA0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_FIXDELTATIME_OFFSET UNITYSDK_OFFSET(0x2132E810)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_FIXDELTATIME_OFFSET UNITYSDK_OFFSET(0x2132E820)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_ASSUMENONSKINNEDMESHESARECONSTANT_OFFSET UNITYSDK_OFFSET(0x2132E830)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_ASSUMENONSKINNEDMESHESARECONSTANT_OFFSET UNITYSDK_OFFSET(0x2132E840)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTUREMESHRENDERER_OFFSET UNITYSDK_OFFSET(0x2132E850)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTUREMESHRENDERER_OFFSET UNITYSDK_OFFSET(0x2132E860)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTURESKINNEDMESHRENDERER_OFFSET UNITYSDK_OFFSET(0x2132E870)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTURESKINNEDMESHRENDERER_OFFSET UNITYSDK_OFFSET(0x2132E880)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTUREPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x2132E890)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTUREPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x2132E8A0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTURECAMERA_OFFSET UNITYSDK_OFFSET(0x2132E8B0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTURECAMERA_OFFSET UNITYSDK_OFFSET(0x2132E8C0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHNORMALS_OFFSET UNITYSDK_OFFSET(0x2132E8D0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHNORMALS_OFFSET UNITYSDK_OFFSET(0x2132E8E0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHUV0_OFFSET UNITYSDK_OFFSET(0x2132E8F0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHUV0_OFFSET UNITYSDK_OFFSET(0x2132E900)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHUV1_OFFSET UNITYSDK_OFFSET(0x2132E910)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHUV1_OFFSET UNITYSDK_OFFSET(0x2132E920)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHCOLORS_OFFSET UNITYSDK_OFFSET(0x2132E930)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHCOLORS_OFFSET UNITYSDK_OFFSET(0x2132E940)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHSUBMESHES_OFFSET UNITYSDK_OFFSET(0x2132E950)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHSUBMESHES_OFFSET UNITYSDK_OFFSET(0x2132E960)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_DETAILEDLOG_OFFSET UNITYSDK_OFFSET(0x2132E970)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_DETAILEDLOG_OFFSET UNITYSDK_OFFSET(0x2132E980)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorderSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47613u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_outputPath = 0x10u;
    static constexpr ::std::size_t kField_conf = 0x18u;
    static constexpr ::std::size_t kField_scope = 0x20u;
    static constexpr ::std::size_t kField_targetBranch = 0x28u;
    static constexpr ::std::size_t kField_setTargetBranch = 0x30u;
    static constexpr ::std::size_t kField_getTargetBranch = 0x38u;
    static constexpr ::std::size_t kField_fixDeltaTime = 0x40u;
    static constexpr ::std::size_t kField_assumeNonSkinnedMeshesAreConstant = 0x41u;
    static constexpr ::std::size_t kField_captureMeshRenderer = 0x42u;
    static constexpr ::std::size_t kField_captureSkinnedMeshRenderer = 0x43u;
    static constexpr ::std::size_t kField_captureParticleSystem = 0x44u;
    static constexpr ::std::size_t kField_captureCamera = 0x45u;
    static constexpr ::std::size_t kField_meshNormals = 0x46u;
    static constexpr ::std::size_t kField_meshUV0 = 0x47u;
    static constexpr ::std::size_t kField_meshUV1 = 0x48u;
    static constexpr ::std::size_t kField_meshColors = 0x49u;
    static constexpr ::std::size_t kField_meshSubmeshes = 0x4Au;
    static constexpr ::std::size_t kField_detailedLog = 0x4Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21329910u;
    static constexpr ::std::uintptr_t kRva_get_OutputPath = 0x2132E7B0u;
    static constexpr ::std::uintptr_t kRva_set_OutputPath = 0x2132E7C0u;
    static constexpr ::std::uintptr_t kRva_get_ExportOptions = 0x2132E7D0u;
    static constexpr ::std::uintptr_t kRva_get_Scope = 0x2132E7E0u;
    static constexpr ::std::uintptr_t kRva_set_Scope = 0x2132E7F0u;
    static constexpr ::std::uintptr_t kRva_get_TargetBranch = 0x21327F40u;
    static constexpr ::std::uintptr_t kRva_set_TargetBranch = 0x21327FA0u;
    static constexpr ::std::uintptr_t kRva_get_FixDeltaTime = 0x2132E810u;
    static constexpr ::std::uintptr_t kRva_set_FixDeltaTime = 0x2132E820u;
    static constexpr ::std::uintptr_t kRva_get_AssumeNonSkinnedMeshesAreConstant = 0x2132E830u;
    static constexpr ::std::uintptr_t kRva_set_AssumeNonSkinnedMeshesAreConstant = 0x2132E840u;
    static constexpr ::std::uintptr_t kRva_get_CaptureMeshRenderer = 0x2132E850u;
    static constexpr ::std::uintptr_t kRva_set_CaptureMeshRenderer = 0x2132E860u;
    static constexpr ::std::uintptr_t kRva_get_CaptureSkinnedMeshRenderer = 0x2132E870u;
    static constexpr ::std::uintptr_t kRva_set_CaptureSkinnedMeshRenderer = 0x2132E880u;
    static constexpr ::std::uintptr_t kRva_get_CaptureParticleSystem = 0x2132E890u;
    static constexpr ::std::uintptr_t kRva_set_CaptureParticleSystem = 0x2132E8A0u;
    static constexpr ::std::uintptr_t kRva_get_CaptureCamera = 0x2132E8B0u;
    static constexpr ::std::uintptr_t kRva_set_CaptureCamera = 0x2132E8C0u;
    static constexpr ::std::uintptr_t kRva_get_MeshNormals = 0x2132E8D0u;
    static constexpr ::std::uintptr_t kRva_set_MeshNormals = 0x2132E8E0u;
    static constexpr ::std::uintptr_t kRva_get_MeshUV0 = 0x2132E8F0u;
    static constexpr ::std::uintptr_t kRva_set_MeshUV0 = 0x2132E900u;
    static constexpr ::std::uintptr_t kRva_get_MeshUV1 = 0x2132E910u;
    static constexpr ::std::uintptr_t kRva_set_MeshUV1 = 0x2132E920u;
    static constexpr ::std::uintptr_t kRva_get_MeshColors = 0x2132E930u;
    static constexpr ::std::uintptr_t kRva_set_MeshColors = 0x2132E940u;
    static constexpr ::std::uintptr_t kRva_get_MeshSubmeshes = 0x2132E950u;
    static constexpr ::std::uintptr_t kRva_set_MeshSubmeshes = 0x2132E960u;
    static constexpr ::std::uintptr_t kRva_get_DetailedLog = 0x2132E970u;
    static constexpr ::std::uintptr_t kRva_set_DetailedLog = 0x2132E980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorderSettings_TypeDefinitionIndex = 47613u;
#pragma pack(push, 1)
class AlembicRecorderSettings : public ::Il2CppObject {
public:
    using SetTargetBranch = ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings__SetTargetBranch;
    using GetTargetBranch = ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings__GetTargetBranch;
    ::System::String* outputPath; // 0x10
    ::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions* conf; // 0x18
    ::UnityEngine::Formats::Alembic::Util::ExportScope scope; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::GameObject* targetBranch; // 0x28
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings__SetTargetBranch* setTargetBranch; // 0x30
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings__GetTargetBranch* getTargetBranch; // 0x38
    ::System::Boolean fixDeltaTime; // 0x40
    ::System::Boolean assumeNonSkinnedMeshesAreConstant; // 0x41
    ::System::Boolean captureMeshRenderer; // 0x42
    ::System::Boolean captureSkinnedMeshRenderer; // 0x43
    ::System::Boolean captureParticleSystem; // 0x44
    ::System::Boolean captureCamera; // 0x45
    ::System::Boolean meshNormals; // 0x46
    ::System::Boolean meshUV0; // 0x47
    ::System::Boolean meshUV1; // 0x48
    ::System::Boolean meshColors; // 0x49
    ::System::Boolean meshSubmeshes; // 0x4A
    ::System::Boolean detailedLog; // 0x4B
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21329910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutputPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputPath { static constexpr ::std::uintptr_t rva = 0x2132E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputPath"; using Fn = Fn_get_OutputPath; };
    ::System::String* get_OutputPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_OUTPUTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_OUTPUTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OutputPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OutputPath { static constexpr ::std::uintptr_t rva = 0x2132E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OutputPath"; using Fn = Fn_set_OutputPath; };
    ::System::Void set_OutputPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_OUTPUTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_OUTPUTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExportOptions = ::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExportOptions { static constexpr ::std::uintptr_t rva = 0x2132E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExportOptions"; using Fn = Fn_get_ExportOptions; };
    ::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions* get_ExportOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_EXPORTOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::AlembicExportOptions* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_EXPORTOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scope = ::UnityEngine::Formats::Alembic::Util::ExportScope (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scope { static constexpr ::std::uintptr_t rva = 0x2132E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scope"; using Fn = Fn_get_Scope; };
    ::UnityEngine::Formats::Alembic::Util::ExportScope get_Scope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_SCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Util::ExportScope (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_SCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scope = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Util::ExportScope, const ::MethodInfo*);
    struct Hook_set_Scope { static constexpr ::std::uintptr_t rva = 0x2132E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scope"; using Fn = Fn_set_Scope; };
    ::System::Void set_Scope(::UnityEngine::Formats::Alembic::Util::ExportScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_SCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Util::ExportScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_SCOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetBranch = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetBranch { static constexpr ::std::uintptr_t rva = 0x21327F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetBranch"; using Fn = Fn_get_TargetBranch; };
    ::UnityEngine::GameObject* get_TargetBranch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_TARGETBRANCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_TARGETBRANCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetBranch = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_TargetBranch { static constexpr ::std::uintptr_t rva = 0x21327FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetBranch"; using Fn = Fn_set_TargetBranch; };
    ::System::Void set_TargetBranch(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_TARGETBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_TARGETBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FixDeltaTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FixDeltaTime { static constexpr ::std::uintptr_t rva = 0x2132E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FixDeltaTime"; using Fn = Fn_get_FixDeltaTime; };
    ::System::Boolean get_FixDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_FIXDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_FIXDELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FixDeltaTime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FixDeltaTime { static constexpr ::std::uintptr_t rva = 0x2132E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FixDeltaTime"; using Fn = Fn_set_FixDeltaTime; };
    ::System::Void set_FixDeltaTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_FIXDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_FIXDELTATIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssumeNonSkinnedMeshesAreConstant = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssumeNonSkinnedMeshesAreConstant { static constexpr ::std::uintptr_t rva = 0x2132E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssumeNonSkinnedMeshesAreConstant"; using Fn = Fn_get_AssumeNonSkinnedMeshesAreConstant; };
    ::System::Boolean get_AssumeNonSkinnedMeshesAreConstant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_ASSUMENONSKINNEDMESHESARECONSTANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_ASSUMENONSKINNEDMESHESARECONSTANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssumeNonSkinnedMeshesAreConstant = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AssumeNonSkinnedMeshesAreConstant { static constexpr ::std::uintptr_t rva = 0x2132E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssumeNonSkinnedMeshesAreConstant"; using Fn = Fn_set_AssumeNonSkinnedMeshesAreConstant; };
    ::System::Void set_AssumeNonSkinnedMeshesAreConstant(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_ASSUMENONSKINNEDMESHESARECONSTANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_ASSUMENONSKINNEDMESHESARECONSTANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CaptureMeshRenderer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaptureMeshRenderer { static constexpr ::std::uintptr_t rva = 0x2132E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptureMeshRenderer"; using Fn = Fn_get_CaptureMeshRenderer; };
    ::System::Boolean get_CaptureMeshRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTUREMESHRENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTUREMESHRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CaptureMeshRenderer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CaptureMeshRenderer { static constexpr ::std::uintptr_t rva = 0x2132E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CaptureMeshRenderer"; using Fn = Fn_set_CaptureMeshRenderer; };
    ::System::Void set_CaptureMeshRenderer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTUREMESHRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTUREMESHRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CaptureSkinnedMeshRenderer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaptureSkinnedMeshRenderer { static constexpr ::std::uintptr_t rva = 0x2132E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptureSkinnedMeshRenderer"; using Fn = Fn_get_CaptureSkinnedMeshRenderer; };
    ::System::Boolean get_CaptureSkinnedMeshRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTURESKINNEDMESHRENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTURESKINNEDMESHRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CaptureSkinnedMeshRenderer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CaptureSkinnedMeshRenderer { static constexpr ::std::uintptr_t rva = 0x2132E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CaptureSkinnedMeshRenderer"; using Fn = Fn_set_CaptureSkinnedMeshRenderer; };
    ::System::Void set_CaptureSkinnedMeshRenderer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTURESKINNEDMESHRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTURESKINNEDMESHRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CaptureParticleSystem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaptureParticleSystem { static constexpr ::std::uintptr_t rva = 0x2132E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptureParticleSystem"; using Fn = Fn_get_CaptureParticleSystem; };
    ::System::Boolean get_CaptureParticleSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTUREPARTICLESYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTUREPARTICLESYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CaptureParticleSystem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CaptureParticleSystem { static constexpr ::std::uintptr_t rva = 0x2132E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CaptureParticleSystem"; using Fn = Fn_set_CaptureParticleSystem; };
    ::System::Void set_CaptureParticleSystem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTUREPARTICLESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTUREPARTICLESYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CaptureCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaptureCamera { static constexpr ::std::uintptr_t rva = 0x2132E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptureCamera"; using Fn = Fn_get_CaptureCamera; };
    ::System::Boolean get_CaptureCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTURECAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_CAPTURECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CaptureCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CaptureCamera { static constexpr ::std::uintptr_t rva = 0x2132E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CaptureCamera"; using Fn = Fn_set_CaptureCamera; };
    ::System::Void set_CaptureCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTURECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_CAPTURECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MeshNormals = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshNormals { static constexpr ::std::uintptr_t rva = 0x2132E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshNormals"; using Fn = Fn_get_MeshNormals; };
    ::System::Boolean get_MeshNormals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHNORMALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHNORMALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeshNormals = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MeshNormals { static constexpr ::std::uintptr_t rva = 0x2132E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeshNormals"; using Fn = Fn_set_MeshNormals; };
    ::System::Void set_MeshNormals(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHNORMALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHNORMALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MeshUV0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshUV0 { static constexpr ::std::uintptr_t rva = 0x2132E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshUV0"; using Fn = Fn_get_MeshUV0; };
    ::System::Boolean get_MeshUV0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHUV0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHUV0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeshUV0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MeshUV0 { static constexpr ::std::uintptr_t rva = 0x2132E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeshUV0"; using Fn = Fn_set_MeshUV0; };
    ::System::Void set_MeshUV0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHUV0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHUV0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MeshUV1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshUV1 { static constexpr ::std::uintptr_t rva = 0x2132E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshUV1"; using Fn = Fn_get_MeshUV1; };
    ::System::Boolean get_MeshUV1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHUV1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHUV1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeshUV1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MeshUV1 { static constexpr ::std::uintptr_t rva = 0x2132E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeshUV1"; using Fn = Fn_set_MeshUV1; };
    ::System::Void set_MeshUV1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHUV1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHUV1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MeshColors = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshColors { static constexpr ::std::uintptr_t rva = 0x2132E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshColors"; using Fn = Fn_get_MeshColors; };
    ::System::Boolean get_MeshColors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHCOLORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHCOLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeshColors = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MeshColors { static constexpr ::std::uintptr_t rva = 0x2132E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeshColors"; using Fn = Fn_set_MeshColors; };
    ::System::Void set_MeshColors(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHCOLORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHCOLORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MeshSubmeshes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MeshSubmeshes { static constexpr ::std::uintptr_t rva = 0x2132E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MeshSubmeshes"; using Fn = Fn_get_MeshSubmeshes; };
    ::System::Boolean get_MeshSubmeshes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHSUBMESHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_MESHSUBMESHES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MeshSubmeshes = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MeshSubmeshes { static constexpr ::std::uintptr_t rva = 0x2132E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MeshSubmeshes"; using Fn = Fn_set_MeshSubmeshes; };
    ::System::Void set_MeshSubmeshes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHSUBMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_MESHSUBMESHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DetailedLog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailedLog { static constexpr ::std::uintptr_t rva = 0x2132E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailedLog"; using Fn = Fn_get_DetailedLog; };
    ::System::Boolean get_DetailedLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_DETAILEDLOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_GET_DETAILEDLOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DetailedLog = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DetailedLog { static constexpr ::std::uintptr_t rva = 0x2132E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DetailedLog"; using Fn = Fn_set_DetailedLog; };
    ::System::Void set_DetailedLog(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_DETAILEDLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDERSETTINGS_SET_DETAILEDLOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorderSettings) == 0x50, "AlembicRecorderSettings size mismatch");
static_assert(offsetof(AlembicRecorderSettings, outputPath) == 0x10, "AlembicRecorderSettings.outputPath offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, conf) == 0x18, "AlembicRecorderSettings.conf offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, scope) == 0x20, "AlembicRecorderSettings.scope offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, targetBranch) == 0x28, "AlembicRecorderSettings.targetBranch offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, setTargetBranch) == 0x30, "AlembicRecorderSettings.setTargetBranch offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, getTargetBranch) == 0x38, "AlembicRecorderSettings.getTargetBranch offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, fixDeltaTime) == 0x40, "AlembicRecorderSettings.fixDeltaTime offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, assumeNonSkinnedMeshesAreConstant) == 0x41, "AlembicRecorderSettings.assumeNonSkinnedMeshesAreConstant offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, captureMeshRenderer) == 0x42, "AlembicRecorderSettings.captureMeshRenderer offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, captureSkinnedMeshRenderer) == 0x43, "AlembicRecorderSettings.captureSkinnedMeshRenderer offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, captureParticleSystem) == 0x44, "AlembicRecorderSettings.captureParticleSystem offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, captureCamera) == 0x45, "AlembicRecorderSettings.captureCamera offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, meshNormals) == 0x46, "AlembicRecorderSettings.meshNormals offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, meshUV0) == 0x47, "AlembicRecorderSettings.meshUV0 offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, meshUV1) == 0x48, "AlembicRecorderSettings.meshUV1 offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, meshColors) == 0x49, "AlembicRecorderSettings.meshColors offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, meshSubmeshes) == 0x4A, "AlembicRecorderSettings.meshSubmeshes offset mismatch");
static_assert(offsetof(AlembicRecorderSettings, detailedLog) == 0x4B, "AlembicRecorderSettings.detailedLog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
