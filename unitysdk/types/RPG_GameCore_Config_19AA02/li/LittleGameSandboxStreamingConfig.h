#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxStreamingAnchorMode.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXSTREAMINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D3290)
#define RPG_GAMECORE_LITTLEGAMESANDBOXSTREAMINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D3040)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxStreamingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19719u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitForStreaming = 0x10u;
    static constexpr ::std::size_t kField_LockMainStreamingSource = 0x11u;
    static constexpr ::std::size_t kField_AnchorMode = 0x14u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D3290u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D3040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxStreamingConfig_TypeDefinitionIndex = 19719u;
#pragma pack(push, 1)
class LittleGameSandboxStreamingConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean WaitForStreaming; // 0x10
    ::System::Boolean LockMainStreamingSource; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::GameCore::LittleGameSandboxStreamingAnchorMode AnchorMode; // 0x14
    ::System::String* AnchorName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXSTREAMINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXSTREAMINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxStreamingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxStreamingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXSTREAMINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxStreamingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXSTREAMINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxStreamingConfig) == 0x20, "LittleGameSandboxStreamingConfig size mismatch");
static_assert(offsetof(LittleGameSandboxStreamingConfig, WaitForStreaming) == 0x10, "LittleGameSandboxStreamingConfig.WaitForStreaming offset mismatch");
static_assert(offsetof(LittleGameSandboxStreamingConfig, LockMainStreamingSource) == 0x11, "LittleGameSandboxStreamingConfig.LockMainStreamingSource offset mismatch");
static_assert(offsetof(LittleGameSandboxStreamingConfig, AnchorMode) == 0x14, "LittleGameSandboxStreamingConfig.AnchorMode offset mismatch");
static_assert(offsetof(LittleGameSandboxStreamingConfig, AnchorName) == 0x18, "LittleGameSandboxStreamingConfig.AnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
