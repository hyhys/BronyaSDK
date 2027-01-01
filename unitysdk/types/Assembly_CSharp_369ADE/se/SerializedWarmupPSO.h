#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SerializedBlendState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SerializedDepthState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SerializedRasterState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SerializedStencilState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wa/WarmupQualitySet.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/wa/WarmupQualityCategory.h"

#define SERIALIZEDWARMUPPSO_CTOR_OFFSET UNITYSDK_OFFSET(0xFE5BA90)
#define SERIALIZEDWARMUPPSO_GET_SUMMARY_OFFSET UNITYSDK_OFFSET(0xFE5AFD0)
#define SERIALIZEDWARMUPPSO_GET_USERENDERPASS_OFFSET UNITYSDK_OFFSET(0xFE5B260)
#define SERIALIZEDWARMUPPSO_GBJNINBBMLE_OFFSET UNITYSDK_OFFSET(0xFE5B270)
#define SERIALIZEDWARMUPPSO_HABLOKJHCNF_OFFSET UNITYSDK_OFFSET(0xFE5B2C0)
#define SERIALIZEDWARMUPPSO_GET_QUALITYSET_OFFSET UNITYSDK_OFFSET(0xFE5B400)
#define SERIALIZEDWARMUPPSO_ICGKFDEILKA_OFFSET UNITYSDK_OFFSET(0xFE5B440)
#define SERIALIZEDWARMUPPSO_OLCHHDKKPLI_OFFSET UNITYSDK_OFFSET(0xFE5B690)
#define SERIALIZEDWARMUPPSO_FOOHCLMNPJH_OFFSET UNITYSDK_OFFSET(0xFE5B8D0)
#define SERIALIZEDWARMUPPSO_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xFE5B930)

namespace offsets {
struct SerializedWarmupPSO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49294u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qualityCategory = 0x10u;
    static constexpr ::std::size_t kField_qualityLevel = 0x14u;
    static constexpr ::std::size_t kField_shaderName = 0x18u;
    static constexpr ::std::size_t kField_subshaderIndex = 0x20u;
    static constexpr ::std::size_t kField_passIndex = 0x24u;
    static constexpr ::std::size_t kField_keywordStr = 0x28u;
    static constexpr ::std::size_t kField_colorRTFormats = 0x30u;
    static constexpr ::std::size_t kField_depthRTFormat = 0x38u;
    static constexpr ::std::size_t kField_inputAttachmentIndex = 0x3Cu;
    static constexpr ::std::size_t kField_colorLoadAction = 0x40u;
    static constexpr ::std::size_t kField_colorStoreAction = 0x48u;
    static constexpr ::std::size_t kField_depthLoadAction = 0x50u;
    static constexpr ::std::size_t kField_depthStoreAction = 0x51u;
    static constexpr ::std::size_t kField_stencilLoadAction = 0x52u;
    static constexpr ::std::size_t kField_stencilStoreAction = 0x53u;
    static constexpr ::std::size_t kField_subpassIndex = 0x54u;
    static constexpr ::std::size_t kField_subPasses = 0x58u;
    static constexpr ::std::size_t kField_rpDepthStencilAttachment = 0x60u;
    static constexpr ::std::size_t kField_blendState = 0x64u;
    static constexpr ::std::size_t kField_rasterState = 0x148u;
    static constexpr ::std::size_t kField_depthState = 0x15Cu;
    static constexpr ::std::size_t kField_stencilState = 0x164u;
    static constexpr ::std::size_t kField_globalDepthBias = 0x188u;
    static constexpr ::std::size_t kField_globalSlopeBias = 0x18Cu;
    static constexpr ::std::size_t kField_depthBoundNear = 0x190u;
    static constexpr ::std::size_t kField_depthBoundFar = 0x194u;
    static constexpr ::std::size_t kField_vertexChannels = 0x198u;
    static constexpr ::std::size_t kField_vertexStreamStrides = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE5BA90u;
    static constexpr ::std::uintptr_t kRva_get_Summary = 0xFE5AFD0u;
    static constexpr ::std::uintptr_t kRva_get_UseRenderPass = 0xFE5B260u;
    static constexpr ::std::uintptr_t kRva_GBJNINBBMLE = 0xFE5B270u;
    static constexpr ::std::uintptr_t kRva_HABLOKJHCNF = 0xFE5B2C0u;
    static constexpr ::std::uintptr_t kRva_get_QualitySet = 0xFE5B400u;
    static constexpr ::std::uintptr_t kRva_ICGKFDEILKA = 0xFE5B440u;
    static constexpr ::std::uintptr_t kRva_OLCHHDKKPLI = 0xFE5B690u;
    static constexpr ::std::uintptr_t kRva_FOOHCLMNPJH = 0xFE5B8D0u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xFE5B930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializedWarmupPSO_TypeDefinitionIndex = 49294u;
#pragma pack(push, 1)
class SerializedWarmupPSO : public ::Il2CppObject {
public:
    ::UnityEngine::WarmupQualityCategory qualityCategory; // 0x10
    ::RPG::CustomRP::Quality qualityLevel; // 0x14
    ::System::String* shaderName; // 0x18
    ::System::Int32 subshaderIndex; // 0x20
    ::System::Int32 passIndex; // 0x24
    ::System::String* keywordStr; // 0x28
    ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>* colorRTFormats; // 0x30
    ::UnityEngine::Experimental::Rendering::GraphicsFormat depthRTFormat; // 0x38
    ::System::Int32 inputAttachmentIndex; // 0x3C
    ::Il2CppArray<::System::Byte>* colorLoadAction; // 0x40
    ::Il2CppArray<::System::Byte>* colorStoreAction; // 0x48
    ::System::Byte depthLoadAction; // 0x50
    ::System::Byte depthStoreAction; // 0x51
    ::System::Byte stencilLoadAction; // 0x52
    ::System::Byte stencilStoreAction; // 0x53
    ::System::Int32 subpassIndex; // 0x54
    ::Il2CppArray<::UnityEngine::WarmupSubpass>* subPasses; // 0x58
    ::System::Int32 rpDepthStencilAttachment; // 0x60
    ::SerializedBlendState blendState; // 0x64
    ::SerializedRasterState rasterState; // 0x148
    ::SerializedDepthState depthState; // 0x15C
    ::SerializedStencilState stencilState; // 0x164
    ::System::Int32 globalDepthBias; // 0x188
    ::System::Int32 globalSlopeBias; // 0x18C
    ::System::Int32 depthBoundNear; // 0x190
    ::System::Int32 depthBoundFar; // 0x194
    ::Il2CppArray<::System::UInt32>* vertexChannels; // 0x198
    ::Il2CppArray<::System::UInt16>* vertexStreamStrides; // 0x1A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE5BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Summary = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Summary { static constexpr ::std::uintptr_t rva = 0xFE5AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Summary"; using Fn = Fn_get_Summary; };
    ::System::String* get_Summary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_GET_SUMMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_GET_SUMMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseRenderPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseRenderPass { static constexpr ::std::uintptr_t rva = 0xFE5B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseRenderPass"; using Fn = Fn_get_UseRenderPass; };
    ::System::Boolean get_UseRenderPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_GET_USERENDERPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_GET_USERENDERPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBJNINBBMLE = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_GBJNINBBMLE { static constexpr ::std::uintptr_t rva = 0xFE5B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJNINBBMLE"; using Fn = Fn_GBJNINBBMLE; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GBJNINBBMLE(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_GBJNINBBMLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_GBJNINBBMLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HABLOKJHCNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABLOKJHCNF { static constexpr ::std::uintptr_t rva = 0xFE5B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABLOKJHCNF"; using Fn = Fn_HABLOKJHCNF; };
    ::System::Void HABLOKJHCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_HABLOKJHCNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_HABLOKJHCNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QualitySet = ::WarmupQualitySet (*)(void*, const ::MethodInfo*);
    struct Hook_get_QualitySet { static constexpr ::std::uintptr_t rva = 0xFE5B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QualitySet"; using Fn = Fn_get_QualitySet; };
    ::WarmupQualitySet get_QualitySet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_GET_QUALITYSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::WarmupQualitySet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_GET_QUALITYSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICGKFDEILKA = ::System::Void (*)(void*, ::UnityEngine::WarmupPipelineState*, const ::MethodInfo*);
    struct Hook_ICGKFDEILKA { static constexpr ::std::uintptr_t rva = 0xFE5B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGKFDEILKA"; using Fn = Fn_ICGKFDEILKA; };
    ::System::Void ICGKFDEILKA(::UnityEngine::WarmupPipelineState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_ICGKFDEILKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::WarmupPipelineState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_ICGKFDEILKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLCHHDKKPLI = ::System::Void (*)(void*, ::UnityEngine::WarmupPipelineState*, const ::MethodInfo*);
    struct Hook_OLCHHDKKPLI { static constexpr ::std::uintptr_t rva = 0xFE5B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCHHDKKPLI"; using Fn = Fn_OLCHHDKKPLI; };
    ::System::Void OLCHHDKKPLI(::UnityEngine::WarmupPipelineState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_OLCHHDKKPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::WarmupPipelineState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_OLCHHDKKPLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOOHCLMNPJH = ::SerializedWarmupPSO* (*)(void*, const ::MethodInfo*);
    struct Hook_FOOHCLMNPJH { static constexpr ::std::uintptr_t rva = 0xFE5B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOOHCLMNPJH"; using Fn = Fn_FOOHCLMNPJH; };
    ::SerializedWarmupPSO* FOOHCLMNPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_FOOHCLMNPJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SerializedWarmupPSO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_FOOHCLMNPJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::SerializedWarmupPSO* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xFE5B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::SerializedWarmupPSO* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDWARMUPPSO_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SerializedWarmupPSO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDWARMUPPSO_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializedWarmupPSO) == 0x1A8, "SerializedWarmupPSO size mismatch");
static_assert(offsetof(SerializedWarmupPSO, qualityCategory) == 0x10, "SerializedWarmupPSO.qualityCategory offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, qualityLevel) == 0x14, "SerializedWarmupPSO.qualityLevel offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, shaderName) == 0x18, "SerializedWarmupPSO.shaderName offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, subshaderIndex) == 0x20, "SerializedWarmupPSO.subshaderIndex offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, passIndex) == 0x24, "SerializedWarmupPSO.passIndex offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, keywordStr) == 0x28, "SerializedWarmupPSO.keywordStr offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, colorRTFormats) == 0x30, "SerializedWarmupPSO.colorRTFormats offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, depthRTFormat) == 0x38, "SerializedWarmupPSO.depthRTFormat offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, inputAttachmentIndex) == 0x3C, "SerializedWarmupPSO.inputAttachmentIndex offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, colorLoadAction) == 0x40, "SerializedWarmupPSO.colorLoadAction offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, colorStoreAction) == 0x48, "SerializedWarmupPSO.colorStoreAction offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, depthLoadAction) == 0x50, "SerializedWarmupPSO.depthLoadAction offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, depthStoreAction) == 0x51, "SerializedWarmupPSO.depthStoreAction offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, stencilLoadAction) == 0x52, "SerializedWarmupPSO.stencilLoadAction offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, stencilStoreAction) == 0x53, "SerializedWarmupPSO.stencilStoreAction offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, subpassIndex) == 0x54, "SerializedWarmupPSO.subpassIndex offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, subPasses) == 0x58, "SerializedWarmupPSO.subPasses offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, rpDepthStencilAttachment) == 0x60, "SerializedWarmupPSO.rpDepthStencilAttachment offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, blendState) == 0x64, "SerializedWarmupPSO.blendState offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, rasterState) == 0x148, "SerializedWarmupPSO.rasterState offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, depthState) == 0x15C, "SerializedWarmupPSO.depthState offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, stencilState) == 0x164, "SerializedWarmupPSO.stencilState offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, globalDepthBias) == 0x188, "SerializedWarmupPSO.globalDepthBias offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, globalSlopeBias) == 0x18C, "SerializedWarmupPSO.globalSlopeBias offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, depthBoundNear) == 0x190, "SerializedWarmupPSO.depthBoundNear offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, depthBoundFar) == 0x194, "SerializedWarmupPSO.depthBoundFar offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, vertexChannels) == 0x198, "SerializedWarmupPSO.vertexChannels offset mismatch");
static_assert(offsetof(SerializedWarmupPSO, vertexStreamStrides) == 0x1A0, "SerializedWarmupPSO.vertexStreamStrides offset mismatch");
UNITYSDK_DIAG_POP
