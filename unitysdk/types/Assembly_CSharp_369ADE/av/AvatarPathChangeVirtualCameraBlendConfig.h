#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARPATHCHANGEVIRTUALCAMERABLENDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD959450)

namespace RPG::Client {
namespace offsets {
struct AvatarPathChangeVirtualCameraBlendConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74525u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromAvatarID = 0x10u;
    static constexpr ::std::size_t kField_ToAvatarID = 0x14u;
    static constexpr ::std::size_t kField_BlendID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD959450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathChangeVirtualCameraBlendConfig_TypeDefinitionIndex = 74525u;
#pragma pack(push, 1)
class AvatarPathChangeVirtualCameraBlendConfig : public ::Il2CppObject {
public:
    ::System::UInt32 FromAvatarID; // 0x10
    ::System::UInt32 ToAvatarID; // 0x14
    ::System::Int32 BlendID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD959450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGEVIRTUALCAMERABLENDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGEVIRTUALCAMERABLENDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathChangeVirtualCameraBlendConfig) == 0x20, "AvatarPathChangeVirtualCameraBlendConfig size mismatch");
static_assert(offsetof(AvatarPathChangeVirtualCameraBlendConfig, FromAvatarID) == 0x10, "AvatarPathChangeVirtualCameraBlendConfig.FromAvatarID offset mismatch");
static_assert(offsetof(AvatarPathChangeVirtualCameraBlendConfig, ToAvatarID) == 0x14, "AvatarPathChangeVirtualCameraBlendConfig.ToAvatarID offset mismatch");
static_assert(offsetof(AvatarPathChangeVirtualCameraBlendConfig, BlendID) == 0x18, "AvatarPathChangeVirtualCameraBlendConfig.BlendID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
