#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AVATARHEIGHTRTPCCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D2AB0)
#define RPG_GAMECORE_AVATARHEIGHTRTPCCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4D2910)

namespace RPG::GameCore {
namespace offsets {
struct AvatarHeightRTPCConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16997u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RTPCName = 0x10u;
    static constexpr ::std::size_t kField_UpdateInterval = 0x18u;
    static constexpr ::std::size_t kField_UpdateThreshold = 0x1Cu;
    static constexpr ::std::size_t kField_AbsValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D2AB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4D2910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarHeightRTPCConfig_TypeDefinitionIndex = 16997u;
#pragma pack(push, 1)
class AvatarHeightRTPCConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* RTPCName; // 0x10
    ::System::Single UpdateInterval; // 0x18
    ::System::Single UpdateThreshold; // 0x1C
    ::System::Single AbsValue; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARHEIGHTRTPCCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARHEIGHTRTPCCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarHeightRTPCConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4D2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarHeightRTPCConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARHEIGHTRTPCCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarHeightRTPCConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARHEIGHTRTPCCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarHeightRTPCConfig) == 0x28, "AvatarHeightRTPCConfig size mismatch");
static_assert(offsetof(AvatarHeightRTPCConfig, RTPCName) == 0x10, "AvatarHeightRTPCConfig.RTPCName offset mismatch");
static_assert(offsetof(AvatarHeightRTPCConfig, UpdateInterval) == 0x18, "AvatarHeightRTPCConfig.UpdateInterval offset mismatch");
static_assert(offsetof(AvatarHeightRTPCConfig, UpdateThreshold) == 0x1C, "AvatarHeightRTPCConfig.UpdateThreshold offset mismatch");
static_assert(offsetof(AvatarHeightRTPCConfig, AbsValue) == 0x20, "AvatarHeightRTPCConfig.AbsValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
