#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RollingSubtitlesPageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C66A0)
#define RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONTENT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9C64C0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceRollingSubtitlesContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25519u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pageType = 0x10u;
    static constexpr ::std::size_t kField_pageText = 0x18u;
    static constexpr ::std::size_t kField_pageTextList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C66A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9C64C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRollingSubtitlesContent_TypeDefinitionIndex = 25519u;
#pragma pack(push, 1)
class PerformanceRollingSubtitlesContent : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RollingSubtitlesPageType pageType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID pageText; // 0x18
    ::Il2CppArray<::RPG::Client::TextID>* pageTextList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRollingSubtitlesContent**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9C64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceRollingSubtitlesContent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONTENT_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRollingSubtitlesContent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEROLLINGSUBTITLESCONTENT_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRollingSubtitlesContent) == 0x30, "PerformanceRollingSubtitlesContent size mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesContent, pageType) == 0x10, "PerformanceRollingSubtitlesContent.pageType offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesContent, pageText) == 0x18, "PerformanceRollingSubtitlesContent.pageText offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesContent, pageTextList) == 0x28, "PerformanceRollingSubtitlesContent.pageTextList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
