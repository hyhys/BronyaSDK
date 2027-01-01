#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOOPGENERATOR_GENERATECONFIG_GFJEPOCNAPC_OFFSET UNITYSDK_OFFSET(0xFC530)
#define RPG_CLIENT_LOOPGENERATOR_GENERATECONFIG_DJPEJOPFANL_OFFSET UNITYSDK_OFFSET(0xFC540)
#define RPG_CLIENT_LOOPGENERATOR_GENERATECONFIG_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0xFC550)

namespace RPG::Client {
namespace offsets {
struct LoopGenerator__GenerateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76315u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Speed = 0x0u;
    static constexpr ::std::size_t kField_GroupWeightPairs = 0x8u;
    static constexpr ::std::size_t kField_SliderTemplates = 0x10u;
    static constexpr ::std::uintptr_t kRva_GFJEPOCNAPC = 0xFC530u;
    static constexpr ::std::uintptr_t kRva_DJPEJOPFANL = 0xFC540u;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0xFC550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerator__GenerateConfig_TypeDefinitionIndex = 76315u;
#pragma pack(push, 1)
struct LoopGenerator__GenerateConfig {
    ::System::Single Speed; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppList<::RPG::Client::LoopGenerator__GroupWeightPair>* GroupWeightPairs; // 0x8
    ::Il2CppList<::RPG::Client::LoopGenerator__SliderTemplate>* SliderTemplates; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GFJEPOCNAPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFJEPOCNAPC { static constexpr ::std::uintptr_t rva = 0xFC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFJEPOCNAPC"; using Fn = Fn_GFJEPOCNAPC; };
    ::System::Void GFJEPOCNAPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_GENERATECONFIG_GFJEPOCNAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_GENERATECONFIG_GFJEPOCNAPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJPEJOPFANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJPEJOPFANL { static constexpr ::std::uintptr_t rva = 0xFC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJPEJOPFANL"; using Fn = Fn_DJPEJOPFANL; };
    ::System::Void DJPEJOPFANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_GENERATECONFIG_DJPEJOPFANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_GENERATECONFIG_DJPEJOPFANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0xFC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATOR_GENERATECONFIG_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATOR_GENERATECONFIG_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerator__GenerateConfig) == 0x18, "LoopGenerator__GenerateConfig size mismatch");
static_assert(offsetof(LoopGenerator__GenerateConfig, Speed) == 0x0, "LoopGenerator__GenerateConfig.Speed offset mismatch");
static_assert(offsetof(LoopGenerator__GenerateConfig, GroupWeightPairs) == 0x8, "LoopGenerator__GenerateConfig.GroupWeightPairs offset mismatch");
static_assert(offsetof(LoopGenerator__GenerateConfig, SliderTemplates) == 0x10, "LoopGenerator__GenerateConfig.SliderTemplates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
