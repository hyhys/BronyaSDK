#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMChannelClientTransformMode.h"

#define RPG_CLIENT_FMCHANNELCLIENTTRANSFORMMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE1BDC80)

namespace RPG::Client {
namespace offsets {
struct FMChannelClientTransformMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73466u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_Delay = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1BDC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMChannelClientTransformMonoPlugin_TypeDefinitionIndex = 73466u;
#pragma pack(push, 1)
class FMChannelClientTransformMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::FMChannelClientTransformMode Mode; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* Name; // 0x38
    ::System::Single Delay; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1BDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMCHANNELCLIENTTRANSFORMMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMCHANNELCLIENTTRANSFORMMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMChannelClientTransformMonoPlugin) == 0x48, "FMChannelClientTransformMonoPlugin size mismatch");
static_assert(offsetof(FMChannelClientTransformMonoPlugin, Mode) == 0x30, "FMChannelClientTransformMonoPlugin.Mode offset mismatch");
static_assert(offsetof(FMChannelClientTransformMonoPlugin, Name) == 0x38, "FMChannelClientTransformMonoPlugin.Name offset mismatch");
static_assert(offsetof(FMChannelClientTransformMonoPlugin, Delay) == 0x40, "FMChannelClientTransformMonoPlugin.Delay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
