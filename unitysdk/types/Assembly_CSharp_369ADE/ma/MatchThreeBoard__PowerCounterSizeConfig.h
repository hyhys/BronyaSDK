#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEBOARD_POWERCOUNTERSIZECONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9A2F50)

namespace RPG::Client {
namespace offsets {
struct MatchThreeBoard__PowerCounterSizeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69026u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FontSize = 0x0u;
    static constexpr ::std::size_t kField_ShadowOffset = 0x4u;
    static constexpr ::std::size_t kField_Anim = 0x8u;
    static constexpr ::std::uint32_t kStatic_S = 0x557D0u;
    static constexpr ::std::uint32_t kStatic_L = 0x557E0u;
    static constexpr ::std::uint32_t kStatic_M = 0x557F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9A2F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBoard__PowerCounterSizeConfig_TypeDefinitionIndex = 69026u;
#pragma pack(push, 1)
struct MatchThreeBoard__PowerCounterSizeConfig {
    ::System::Int32 FontSize; // 0x0
    ::System::Single ShadowOffset; // 0x4
    ::System::String* Anim; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig* StaticGet_S() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig*>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeBoard__PowerCounterSizeConfig_TypeDefinitionIndex, 0x557D0u));
    }
    [[nodiscard]] static ::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig* StaticGet_L() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig*>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeBoard__PowerCounterSizeConfig_TypeDefinitionIndex, 0x557E0u));
    }
    [[nodiscard]] static ::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig* StaticGet_M() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreeBoard__PowerCounterSizeConfig*>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeBoard__PowerCounterSizeConfig_TypeDefinitionIndex, 0x557F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9A2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_POWERCOUNTERSIZECONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_POWERCOUNTERSIZECONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBoard__PowerCounterSizeConfig) == 0x10, "MatchThreeBoard__PowerCounterSizeConfig size mismatch");
static_assert(offsetof(MatchThreeBoard__PowerCounterSizeConfig, FontSize) == 0x0, "MatchThreeBoard__PowerCounterSizeConfig.FontSize offset mismatch");
static_assert(offsetof(MatchThreeBoard__PowerCounterSizeConfig, ShadowOffset) == 0x4, "MatchThreeBoard__PowerCounterSizeConfig.ShadowOffset offset mismatch");
static_assert(offsetof(MatchThreeBoard__PowerCounterSizeConfig, Anim) == 0x8, "MatchThreeBoard__PowerCounterSizeConfig.Anim offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
