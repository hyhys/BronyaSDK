#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMCONFIG_PS4AUDIO3DCONFIG_VOICEPOOLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0B960)

namespace CriWare {
namespace offsets {
struct CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41800u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memoryVoices = 0x10u;
    static constexpr ::std::size_t kField_streamingVoices = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0B960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig_TypeDefinitionIndex = 41800u;
#pragma pack(push, 1)
class CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig : public ::Il2CppObject {
public:
    ::System::Int32 memoryVoices; // 0x10
    ::System::Int32 streamingVoices; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCONFIG_PS4AUDIO3DCONFIG_VOICEPOOLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCONFIG_PS4AUDIO3DCONFIG_VOICEPOOLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig) == 0x18, "CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig size mismatch");
static_assert(offsetof(CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig, memoryVoices) == 0x10, "CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig.memoryVoices offset mismatch");
static_assert(offsetof(CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig, streamingVoices) == 0x14, "CriAtomConfig__Ps4Audio3dConfig__VoicePoolConfig.streamingVoices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
