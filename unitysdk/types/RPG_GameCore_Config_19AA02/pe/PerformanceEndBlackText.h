#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PERFORMANCEENDBLACKTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BF830)
#define RPG_GAMECORE_PERFORMANCEENDBLACKTEXT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9BF7F0)
#define RPG_GAMECORE_PERFORMANCEENDBLACKTEXT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9BF840)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceEndBlackText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22960u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextEnabled = 0x18u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BF830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9BF7F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9BF840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceEndBlackText_TypeDefinitionIndex = 22960u;
#pragma pack(push, 1)
class PerformanceEndBlackText : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean TextEnabled; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 TalkSentenceID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEENDBLACKTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEENDBLACKTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceEndBlackText**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9BF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceEndBlackText** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEENDBLACKTEXT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceEndBlackText**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEENDBLACKTEXT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceEndBlackText*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9BF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceEndBlackText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEENDBLACKTEXT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceEndBlackText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEENDBLACKTEXT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceEndBlackText) == 0x20, "PerformanceEndBlackText size mismatch");
static_assert(offsetof(PerformanceEndBlackText, TextEnabled) == 0x18, "PerformanceEndBlackText.TextEnabled offset mismatch");
static_assert(offsetof(PerformanceEndBlackText, TalkSentenceID) == 0x1C, "PerformanceEndBlackText.TalkSentenceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
