#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMCONFIG_PS4AUDIO3DCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0B930)

namespace CriWare {
namespace offsets {
struct CriAtomConfig__Ps4Audio3dConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41799u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useAudio3D = 0x10u;
    static constexpr ::std::size_t kField_voicePoolConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0B930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomConfig__Ps4Audio3dConfig_TypeDefinitionIndex = 41799u;
#pragma pack(push, 1)
class CriAtomConfig__Ps4Audio3dConfig : public ::Il2CppObject {
public:
    using VoicePoolConfig = ::CriWare::CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig;
    ::System::Boolean useAudio3D; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::CriWare::CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig* voicePoolConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCONFIG_PS4AUDIO3DCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCONFIG_PS4AUDIO3DCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomConfig__Ps4Audio3dConfig) == 0x20, "CriAtomConfig__Ps4Audio3dConfig size mismatch");
static_assert(offsetof(CriAtomConfig__Ps4Audio3dConfig, useAudio3D) == 0x10, "CriAtomConfig__Ps4Audio3dConfig.useAudio3D offset mismatch");
static_assert(offsetof(CriAtomConfig__Ps4Audio3dConfig, voicePoolConfig) == 0x18, "CriAtomConfig__Ps4Audio3dConfig.voicePoolConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
