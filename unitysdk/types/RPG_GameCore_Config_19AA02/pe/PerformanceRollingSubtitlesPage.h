#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RollingSubtitlesDisplayType.h"

#define RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C6A20)
#define RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESPAGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9C6880)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceRollingSubtitlesPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25522u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayMode = 0x10u;
    static constexpr ::std::size_t kField_fullScreenEffectParam = 0x18u;
    static constexpr ::std::size_t kField_scrollEffectParam = 0x20u;
    static constexpr ::std::size_t kField_pageContent = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C6A20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9C6880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRollingSubtitlesPage_TypeDefinitionIndex = 25522u;
#pragma pack(push, 1)
class PerformanceRollingSubtitlesPage : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RollingSubtitlesDisplayType displayMode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::PerformanceRollingSubtitlesFullScreenEffectParam* fullScreenEffectParam; // 0x18
    ::RPG::GameCore::PerformanceRollingSubtitlesScrollEffectParam* scrollEffectParam; // 0x20
    ::Il2CppArray<::RPG::GameCore::PerformanceRollingSubtitlesContent*>* pageContent; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRollingSubtitlesPage**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9C6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceRollingSubtitlesPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESPAGE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRollingSubtitlesPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESPAGE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRollingSubtitlesPage) == 0x30, "PerformanceRollingSubtitlesPage size mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesPage, displayMode) == 0x10, "PerformanceRollingSubtitlesPage.displayMode offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesPage, fullScreenEffectParam) == 0x18, "PerformanceRollingSubtitlesPage.fullScreenEffectParam offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesPage, scrollEffectParam) == 0x20, "PerformanceRollingSubtitlesPage.scrollEffectParam offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesPage, pageContent) == 0x28, "PerformanceRollingSubtitlesPage.pageContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
