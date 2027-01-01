#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEX3DSOURCE_CONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB010)

namespace CriWare {
namespace offsets {
struct CriAtomEx3dSource__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41645u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableVoicePriorityDecay = 0x0u;
    static constexpr ::std::size_t kField_randomPositionListMaxLength = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx3dSource__Config_TypeDefinitionIndex = 41645u;
#pragma pack(push, 1)
struct CriAtomEx3dSource__Config {
    ::System::Boolean enableVoicePriorityDecay; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 randomPositionListMaxLength; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX3DSOURCE_CONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX3DSOURCE_CONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx3dSource__Config) == 0x8, "CriAtomEx3dSource__Config size mismatch");
static_assert(offsetof(CriAtomEx3dSource__Config, enableVoicePriorityDecay) == 0x0, "CriAtomEx3dSource__Config.enableVoicePriorityDecay offset mismatch");
static_assert(offsetof(CriAtomEx3dSource__Config, randomPositionListMaxLength) == 0x4, "CriAtomEx3dSource__Config.randomPositionListMaxLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
