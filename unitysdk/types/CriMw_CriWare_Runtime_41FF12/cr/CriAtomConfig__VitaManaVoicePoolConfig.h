#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMCONFIG_VITAMANAVOICEPOOLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0B8D0)

namespace CriWare {
namespace offsets {
struct CriAtomConfig__VitaManaVoicePoolConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41793u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numberOfManaDecoders = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0B8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomConfig__VitaManaVoicePoolConfig_TypeDefinitionIndex = 41793u;
#pragma pack(push, 1)
class CriAtomConfig__VitaManaVoicePoolConfig : public ::Il2CppObject {
public:
    ::System::Int32 numberOfManaDecoders; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCONFIG_VITAMANAVOICEPOOLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCONFIG_VITAMANAVOICEPOOLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomConfig__VitaManaVoicePoolConfig) == 0x18, "CriAtomConfig__VitaManaVoicePoolConfig size mismatch");
static_assert(offsetof(CriAtomConfig__VitaManaVoicePoolConfig, numberOfManaDecoders) == 0x10, "CriAtomConfig__VitaManaVoicePoolConfig.numberOfManaDecoders offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
