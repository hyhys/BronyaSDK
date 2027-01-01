#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PERFORMANCEBGIMAGEPANELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BAE10)
#define RPG_GAMECORE_PERFORMANCEBGIMAGEPANELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9BACD0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceBgImagePanelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19854u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Comment = 0x18u;
    static constexpr ::std::size_t kField_PrefabLoadMetaIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BAE10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9BACD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceBgImagePanelConfig_TypeDefinitionIndex = 19854u;
#pragma pack(push, 1)
class PerformanceBgImagePanelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::String* Comment; // 0x18
    ::System::UInt32 PrefabLoadMetaIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEBGIMAGEPANELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEBGIMAGEPANELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceBgImagePanelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9BACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceBgImagePanelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEBGIMAGEPANELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceBgImagePanelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEBGIMAGEPANELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceBgImagePanelConfig) == 0x28, "PerformanceBgImagePanelConfig size mismatch");
static_assert(offsetof(PerformanceBgImagePanelConfig, Name) == 0x10, "PerformanceBgImagePanelConfig.Name offset mismatch");
static_assert(offsetof(PerformanceBgImagePanelConfig, Comment) == 0x18, "PerformanceBgImagePanelConfig.Comment offset mismatch");
static_assert(offsetof(PerformanceBgImagePanelConfig, PrefabLoadMetaIndex) == 0x20, "PerformanceBgImagePanelConfig.PrefabLoadMetaIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
