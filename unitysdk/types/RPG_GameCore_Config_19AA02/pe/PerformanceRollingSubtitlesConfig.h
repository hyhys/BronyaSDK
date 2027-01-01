#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C64B0)
#define RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9C6310)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceRollingSubtitlesConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25523u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActThePartTextmap = 0x10u;
    static constexpr ::std::size_t kField_pageList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C64B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9C6310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRollingSubtitlesConfig_TypeDefinitionIndex = 25523u;
#pragma pack(push, 1)
class PerformanceRollingSubtitlesConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID ActThePartTextmap; // 0x10
    ::Il2CppArray<::RPG::GameCore::PerformanceRollingSubtitlesPage*>* pageList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRollingSubtitlesConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9C6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceRollingSubtitlesConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRollingSubtitlesConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRollingSubtitlesConfig) == 0x28, "PerformanceRollingSubtitlesConfig size mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesConfig, ActThePartTextmap) == 0x10, "PerformanceRollingSubtitlesConfig.ActThePartTextmap offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesConfig, pageList) == 0x20, "PerformanceRollingSubtitlesConfig.pageList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
