#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDC5F990)

namespace RPG::Client {
namespace offsets {
struct CharMatCameraPropOverrideMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73575u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRenderers = 0x30u;
    static constexpr ::std::size_t kField_CameraFieldOfView = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC5F990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharMatCameraPropOverrideMonoPlugin_TypeDefinitionIndex = 73575u;
#pragma pack(push, 1)
class CharMatCameraPropOverrideMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppArray<::UnityEngine::Renderer*>* TargetRenderers; // 0x30
    ::System::Single CameraFieldOfView; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC5F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARMATCAMERAPROPOVERRIDEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharMatCameraPropOverrideMonoPlugin) == 0x40, "CharMatCameraPropOverrideMonoPlugin size mismatch");
static_assert(offsetof(CharMatCameraPropOverrideMonoPlugin, TargetRenderers) == 0x30, "CharMatCameraPropOverrideMonoPlugin.TargetRenderers offset mismatch");
static_assert(offsetof(CharMatCameraPropOverrideMonoPlugin, CameraFieldOfView) == 0x38, "CharMatCameraPropOverrideMonoPlugin.CameraFieldOfView offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
