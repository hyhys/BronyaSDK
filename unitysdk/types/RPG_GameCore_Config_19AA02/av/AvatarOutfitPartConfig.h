#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AVATAROUTFITPARTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D3960)
#define RPG_GAMECORE_AVATAROUTFITPARTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4D37E0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarOutfitPartConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17190u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MeshConfigPath = 0x10u;
    static constexpr ::std::size_t kField_MaterialKey = 0x18u;
    static constexpr ::std::size_t kField_IsStatic = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D3960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4D37E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarOutfitPartConfig_TypeDefinitionIndex = 17190u;
#pragma pack(push, 1)
class AvatarOutfitPartConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* MeshConfigPath; // 0x10
    ::System::String* MaterialKey; // 0x18
    ::System::Boolean IsStatic; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATAROUTFITPARTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATAROUTFITPARTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarOutfitPartConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4D37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarOutfitPartConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATAROUTFITPARTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarOutfitPartConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATAROUTFITPARTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarOutfitPartConfig) == 0x28, "AvatarOutfitPartConfig size mismatch");
static_assert(offsetof(AvatarOutfitPartConfig, MeshConfigPath) == 0x10, "AvatarOutfitPartConfig.MeshConfigPath offset mismatch");
static_assert(offsetof(AvatarOutfitPartConfig, MaterialKey) == 0x18, "AvatarOutfitPartConfig.MaterialKey offset mismatch");
static_assert(offsetof(AvatarOutfitPartConfig, IsStatic) == 0x20, "AvatarOutfitPartConfig.IsStatic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
