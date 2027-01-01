#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKMCJGPMHKA_LEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define JKMCJGPMHKA_LEVELCONFIG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xC135F10)

namespace offsets {
struct JKMCJGPMHKA__LevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54007u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_level1TriggerInterval = 0x0u;
    static constexpr ::std::size_t kField_level2TriggerInterval = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0xC135F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKMCJGPMHKA__LevelConfig_TypeDefinitionIndex = 54007u;
#pragma pack(push, 1)
struct JKMCJGPMHKA__LevelConfig {
    ::System::Int32 level1TriggerInterval; // 0x0
    ::System::Int32 level2TriggerInterval; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMCJGPMHKA_LEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMCJGPMHKA_LEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Default = ::JKMCJGPMHKA__LevelConfig (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0xC135F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::JKMCJGPMHKA__LevelConfig get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKMCJGPMHKA_LEVELCONFIG_GET_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JKMCJGPMHKA__LevelConfig (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKMCJGPMHKA_LEVELCONFIG_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKMCJGPMHKA__LevelConfig) == 0x8, "JKMCJGPMHKA__LevelConfig size mismatch");
static_assert(offsetof(JKMCJGPMHKA__LevelConfig, level1TriggerInterval) == 0x0, "JKMCJGPMHKA__LevelConfig.level1TriggerInterval offset mismatch");
static_assert(offsetof(JKMCJGPMHKA__LevelConfig, level2TriggerInterval) == 0x4, "JKMCJGPMHKA__LevelConfig.level2TriggerInterval offset mismatch");
UNITYSDK_DIAG_POP
