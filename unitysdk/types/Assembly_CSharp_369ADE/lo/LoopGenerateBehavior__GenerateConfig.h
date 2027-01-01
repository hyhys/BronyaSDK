#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerateBehavior__SegmentType.h"

#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_GFJEPOCNAPC_OFFSET UNITYSDK_OFFSET(0xFC4B0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_CNNLJJFFJPE_OFFSET UNITYSDK_OFFSET(0xE8F50E0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_DJPEJOPFANL_OFFSET UNITYSDK_OFFSET(0xFC4C0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0xFC4D0)

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__GenerateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74099u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SegmentType = 0x0u;
    static constexpr ::std::size_t kField_EndpointOffset = 0x4u;
    static constexpr ::std::size_t kField_Speed = 0x8u;
    static constexpr ::std::size_t kField_GroupWeightPairs = 0x10u;
    static constexpr ::std::size_t kField_SliderTemplates = 0x18u;
    static constexpr ::std::uintptr_t kRva_GFJEPOCNAPC = 0xFC4B0u;
    static constexpr ::std::uintptr_t kRva_CNNLJJFFJPE = 0xE8F50E0u;
    static constexpr ::std::uintptr_t kRva_DJPEJOPFANL = 0xFC4C0u;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0xFC4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerateBehavior__GenerateConfig_TypeDefinitionIndex = 74099u;
#pragma pack(push, 1)
struct LoopGenerateBehavior__GenerateConfig {
    ::RPG::Client::LoopGenerateBehavior__SegmentType SegmentType; // 0x0
    ::System::Single EndpointOffset; // 0x4
    ::System::Single Speed; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__GroupWeightPair>* GroupWeightPairs; // 0x10
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__SliderTemplate>* SliderTemplates; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GFJEPOCNAPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFJEPOCNAPC { static constexpr ::std::uintptr_t rva = 0xFC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFJEPOCNAPC"; using Fn = Fn_GFJEPOCNAPC; };
    ::System::Void GFJEPOCNAPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_GFJEPOCNAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_GFJEPOCNAPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    struct Hook_CNNLJJFFJPE { static constexpr ::std::uintptr_t rva = 0xE8F50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNNLJJFFJPE"; };
    template <typename _SdkRet = ::UnityEngine::Bounds>
    static _SdkRet CNNLJJFFJPE(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_CNNLJJFFJPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_CNNLJJFFJPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJPEJOPFANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJPEJOPFANL { static constexpr ::std::uintptr_t rva = 0xFC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJPEJOPFANL"; using Fn = Fn_DJPEJOPFANL; };
    ::System::Void DJPEJOPFANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_DJPEJOPFANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_DJPEJOPFANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0xFC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_GENERATECONFIG_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerateBehavior__GenerateConfig) == 0x20, "LoopGenerateBehavior__GenerateConfig size mismatch");
static_assert(offsetof(LoopGenerateBehavior__GenerateConfig, SegmentType) == 0x0, "LoopGenerateBehavior__GenerateConfig.SegmentType offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__GenerateConfig, EndpointOffset) == 0x4, "LoopGenerateBehavior__GenerateConfig.EndpointOffset offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__GenerateConfig, Speed) == 0x8, "LoopGenerateBehavior__GenerateConfig.Speed offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__GenerateConfig, GroupWeightPairs) == 0x10, "LoopGenerateBehavior__GenerateConfig.GroupWeightPairs offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__GenerateConfig, SliderTemplates) == 0x18, "LoopGenerateBehavior__GenerateConfig.SliderTemplates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
