#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMCONFIG_HCAMXVOICEPOOLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0B880)

namespace CriWare {
namespace offsets {
struct CriAtomConfig__HcaMxVoicePoolConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41787u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memoryVoices = 0x10u;
    static constexpr ::std::size_t kField_streamingVoices = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0B880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomConfig__HcaMxVoicePoolConfig_TypeDefinitionIndex = 41787u;
#pragma pack(push, 1)
class CriAtomConfig__HcaMxVoicePoolConfig : public ::Il2CppObject {
public:
    ::System::Int32 memoryVoices; // 0x10
    ::System::Int32 streamingVoices; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCONFIG_HCAMXVOICEPOOLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCONFIG_HCAMXVOICEPOOLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomConfig__HcaMxVoicePoolConfig) == 0x18, "CriAtomConfig__HcaMxVoicePoolConfig size mismatch");
static_assert(offsetof(CriAtomConfig__HcaMxVoicePoolConfig, memoryVoices) == 0x10, "CriAtomConfig__HcaMxVoicePoolConfig.memoryVoices offset mismatch");
static_assert(offsetof(CriAtomConfig__HcaMxVoicePoolConfig, streamingVoices) == 0x14, "CriAtomConfig__HcaMxVoicePoolConfig.streamingVoices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
