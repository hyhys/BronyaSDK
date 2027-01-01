#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMCONFIG_SWITCHOPUSVOICEPOOLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0B910)

namespace CriWare {
namespace offsets {
struct CriAtomConfig__SwitchOpusVoicePoolConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41797u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memoryVoices = 0x10u;
    static constexpr ::std::size_t kField_streamingVoices = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0B910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomConfig__SwitchOpusVoicePoolConfig_TypeDefinitionIndex = 41797u;
#pragma pack(push, 1)
class CriAtomConfig__SwitchOpusVoicePoolConfig : public ::Il2CppObject {
public:
    ::System::Int32 memoryVoices; // 0x10
    ::System::Int32 streamingVoices; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCONFIG_SWITCHOPUSVOICEPOOLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCONFIG_SWITCHOPUSVOICEPOOLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomConfig__SwitchOpusVoicePoolConfig) == 0x18, "CriAtomConfig__SwitchOpusVoicePoolConfig size mismatch");
static_assert(offsetof(CriAtomConfig__SwitchOpusVoicePoolConfig, memoryVoices) == 0x10, "CriAtomConfig__SwitchOpusVoicePoolConfig.memoryVoices offset mismatch");
static_assert(offsetof(CriAtomConfig__SwitchOpusVoicePoolConfig, streamingVoices) == 0x14, "CriAtomConfig__SwitchOpusVoicePoolConfig.streamingVoices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
